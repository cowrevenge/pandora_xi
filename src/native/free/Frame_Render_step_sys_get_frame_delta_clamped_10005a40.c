/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10005a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Frame_Render_step_sys_get_frame_delta_clamped_10005a40.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkMouse_OnTrgButtons_101245d0.h"
#include "Cell_ClearByte_10124000.h"
#include "Cell_ClearFlag01And08_10124010.h"
#include "Cell_SetFlagBit10_10123fe0.h"
#include "Cell_SetFlagBit2_10123f40.h"
#include "Cell_SetFlagBit4Dirty_10123fc0.h"
#include "Cell_SetFlagBit8_10123f60.h"
#include "DirectInput_ApplyRumble_10007ae0.h"
#include "DirectInput_InstallJoystick_100083d0.h"
#include "DirectInput_InstallKeyboard_10007e20.h"
#include "DirectInput_PollMouse_100089d0.h"
#include "Frame_Render_step_sys_get_frame_delta_clamped_inner_step_10008f00.h"
#include "Frame_Render_step_sys_get_frame_delta_clamped_inner_step_a_10008ea0.h"
#include "FsKeyboard_isCtrlDown_10124130.h"
#include "FsKeyboard_just_10124070.h"
#include "FsTextInput_fn_101b29f0_101b29f0.h"
#include "GetEmuKeydata_10123700.h"
#include "InputDevices_FindMapValue_10007830.h"
#include "Input_MapAxisHigh_10005a00.h"
#include "Input_MapAxisLow_100059c0.h"
#include "NetCellFont_SetByteFlag1_10123f80.h"
#include "free_allshl_10312a60_10312a60.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t Frame_Render_step_sys_get_frame_delta_clamped(uint32_t pnx_entry, unsigned char *self, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1b4u;
uint32_t cf;
    double d191;
    double d192;
    double d196;
    double d342;
    double d344;
    double d346;
    double d347;
    double d353;
    double d4;
    double d61;
    double d68;
    double d8;
    uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_138;
    uint32_t loc_13c;
    uint32_t loc_150;
    uint32_t loc_154;
    uint32_t loc_158;
    uint32_t loc_160;
    double loc_160_f;
    uint32_t loc_164;
    uint32_t loc_168;
    uint32_t loc_170;
    uint32_t loc_174;
    uint32_t loc_178;
    uint32_t loc_17c;
    uint32_t loc_180;
    uint32_t loc_184;
    uint32_t loc_188;
    uint32_t loc_18c;
    uint32_t loc_1a4;
    uint32_t loc_1a8;
    uint32_t loc_1ac;
    uint32_t of;
    uint32_t pf;
    int64_t q115;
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
    uint32_t t193;
    uint32_t t194;
    uint32_t t195;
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
    uint32_t t343;
    uint32_t t345;
    uint32_t t348;
    uint32_t t349;
    uint32_t t35;
    uint32_t t350;
    uint32_t t351;
    uint32_t t352;
    uint32_t t354;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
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
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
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
    double x0;
    double x1;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10005a55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-416)); in_esi = xi_ld32(pnx_sp0 + (-412)); in_ebp = xi_ld32(pnx_sp0 + (-408)); in_ebx = xi_ld32(pnx_sp0 + (-404)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-408)); *out_ebx = xi_ld32(pnx_sp0 + (-404)); *out_edi = xi_ld32(pnx_sp0 + (-416)); *out_esi = xi_ld32(pnx_sp0 + (-412)); goto E_10005a55;
    case 0x10005a5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10005a5a;
    case 0x10005a77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160_f = xi_ldf32(pnx_sp0 + (-352)); goto E_10005a77;
    case 0x10005a89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_10005a89;
    case 0x10005a90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_10005a90;
    case 0x10005a92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_10005a92;
    case 0x10005a99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_10005a99;
    case 0x10005aa0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_10005aa0;
    case 0x10005aa9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_10005aa9;
    case 0x10005abcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10005abc;
    case 0x10005ac3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10005ac3;
    case 0x10005aceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_10005ace;
    case 0x10005adau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10005ada;
    case 0x10005ae5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_10005ae5;
    case 0x10005ae9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_10005ae9;
    case 0x10005af4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_10005af4;
    case 0x10005afbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_10005afb;
    case 0x10005b20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005b20;
    case 0x10005b27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005b27;
    case 0x10005b29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005b29;
    case 0x10005b30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005b30;
    case 0x10005b37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005b37;
    case 0x10005b40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005b40;
    case 0x10005b53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10005b53;
    case 0x10005b5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_ebx - 0x79cu); goto E_10005b5a;
    case 0x10005b5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005b5c;
    case 0x10005b68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_ebx - 0x79cu); goto E_10005b68;
    case 0x10005b7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); self = XI_CAST(unsigned char *, machine_ebx - 0x79cu); goto E_10005b7c;
    case 0x10005b80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); self = XI_CAST(unsigned char *, machine_ebx - 0x79cu); goto E_10005b80;
    case 0x10005b89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); self = XI_CAST(unsigned char *, machine_ebx - 0x79cu); goto E_10005b89;
    case 0x10005b90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); self = XI_CAST(unsigned char *, machine_ebx - 0x79cu); goto E_10005b90;
    case 0x10005ba9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); self = XI_CAST(unsigned char *, machine_ebx - 0x79cu); goto E_10005ba9;
    case 0x10005babu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); self = XI_CAST(unsigned char *, machine_ebx - 0x79cu); goto E_10005bab;
    case 0x10005bb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); self = XI_CAST(unsigned char *, machine_ebx - 0x79cu); goto E_10005bb4;
    case 0x10005bbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); self = XI_CAST(unsigned char *, machine_ebx - 0x79cu); goto E_10005bbb;
    case 0x10005bc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); self = XI_CAST(unsigned char *, machine_ebx - 0x79cu); goto E_10005bc5;
    case 0x10005bcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); self = XI_CAST(unsigned char *, machine_ebx - 0x79cu); goto E_10005bcd;
    case 0x10005bd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); self = XI_CAST(unsigned char *, machine_ebx - 0x79cu); goto E_10005bd0;
    case 0x10005bd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); self = XI_CAST(unsigned char *, machine_ebx - 0x79cu); goto E_10005bd9;
    case 0x10005be0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1ac = xi_ld32(pnx_sp0 + (-428)); loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_1a4 = xi_ld32(pnx_sp0 + (-420)); self = XI_CAST(unsigned char *, machine_ebx - 0x79cu); goto E_10005be0;
    case 0x10005be5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_ebx - 0x79cu); goto E_10005be5;
    case 0x10005befu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); self = XI_CAST(unsigned char *, machine_ebx - 0x79cu); goto E_10005bef;
    case 0x10005bfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); self = XI_CAST(unsigned char *, machine_ebx - 0x79cu); goto E_10005bfa;
    case 0x10005bfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); self = XI_CAST(unsigned char *, machine_ebx - 0x79cu); goto E_10005bfc;
    case 0x10005c08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); self = XI_CAST(unsigned char *, machine_ebx - 0x79cu); goto E_10005c08;
    case 0x10005c10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); self = XI_CAST(unsigned char *, machine_ebx - 0x79cu); goto E_10005c10;
    case 0x10005c13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); self = XI_CAST(unsigned char *, machine_ebx - 0x79cu); goto E_10005c13;
    case 0x10005c1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); self = XI_CAST(unsigned char *, machine_ebx - 0x79cu); goto E_10005c1c;
    case 0x10005c23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1ac = xi_ld32(pnx_sp0 + (-428)); loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_1a4 = xi_ld32(pnx_sp0 + (-420)); self = XI_CAST(unsigned char *, machine_ebx - 0x79cu); goto E_10005c23;
    case 0x10005c28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_ebx - 0x79cu); goto E_10005c28;
    case 0x10005c30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); self = XI_CAST(unsigned char *, machine_ebx - 0x79cu); goto E_10005c30;
    case 0x10005c42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); self = XI_CAST(unsigned char *, machine_ebx - 0x79cu); goto E_10005c42;
    case 0x10005c4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); self = XI_CAST(unsigned char *, machine_ebx - 0x79cu); goto E_10005c4b;
    case 0x10005c52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); self = XI_CAST(unsigned char *, machine_ebx - 0x79cu); goto E_10005c52;
    case 0x10005c56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005c56;
    case 0x10005c60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005c60;
    case 0x10005c67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005c67;
    case 0x10005c6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005c6f;
    case 0x10005c75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005c75;
    case 0x10005c90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_164 = xi_ld32(pnx_sp0 + (-356)); goto E_10005c90;
    case 0x10005c9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_164 = xi_ld32(pnx_sp0 + (-356)); goto E_10005c9d;
    case 0x10005ca2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_164 = xi_ld32(pnx_sp0 + (-356)); goto E_10005ca2;
    case 0x10005cadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10005cad;
    case 0x10005cb7u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005cb7;
    case 0x10005cbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10005cbc;
    case 0x10005cc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10005cc7;
    case 0x10005cd2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005cd2;
    case 0x10005cd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10005cd7;
    case 0x10005ce2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_164 = xi_ld32(pnx_sp0 + (-356)); goto E_10005ce2;
    case 0x10005cedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10005ced;
    case 0x10005cf7u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005cf7;
    case 0x10005cfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10005cfc;
    case 0x10005d07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10005d07;
    case 0x10005d12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10005d12;
    case 0x10005d22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10005d22;
    case 0x10005d2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005d2e;
    case 0x10005d38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005d38;
    case 0x10005d44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005d44;
    case 0x10005d46u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005d46;
    case 0x10005d4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10005d4b;
    case 0x10005d66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_174 = xi_ld32(pnx_sp0 + (-372)); goto E_10005d66;
    case 0x10005d74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_174 = xi_ld32(pnx_sp0 + (-372)); goto E_10005d74;
    case 0x10005d7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10005d7f;
    case 0x10005da4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); goto E_10005da4;
    case 0x10005da6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_164 = xi_ld32(pnx_sp0 + (-356)); goto E_10005da6;
    case 0x10005db6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_164 = xi_ld32(pnx_sp0 + (-356)); goto E_10005db6;
    case 0x10005dc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005dc2;
    case 0x10005dc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005dc6;
    case 0x10005dd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005dd5;
    case 0x10005dd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005dd9;
    case 0x10005de5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005de5;
    case 0x10005de9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005de9;
    case 0x10005df8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005df8;
    case 0x10005dfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005dfc;
    case 0x10005e00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005e00;
    case 0x10005e0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005e0f;
    case 0x10005e13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005e13;
    case 0x10005e1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005e1f;
    case 0x10005e24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005e24;
    case 0x10005e2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005e2e;
    case 0x10005e3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10005e3f;
    case 0x10005e48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10005e48;
    case 0x10005e54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005e54;
    case 0x10005e5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005e5d;
    case 0x10005e69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005e69;
    case 0x10005e72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005e72;
    case 0x10005e81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005e81;
    case 0x10005e8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005e8a;
    case 0x10005e96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005e96;
    case 0x10005e9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005e9f;
    case 0x10005eabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005eab;
    case 0x10005eb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005eb4;
    case 0x10005ec0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005ec0;
    case 0x10005ec9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005ec9;
    case 0x10005ed8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_160_f = xi_ldf32(pnx_sp0 + (-352)); goto E_10005ed8;
    case 0x10005eecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_160_f = xi_ldf32(pnx_sp0 + (-352)); goto E_10005eec;
    case 0x10005efau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_160_f = xi_ldf32(pnx_sp0 + (-352)); goto E_10005efa;
    case 0x10005f07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_10005f07;
    case 0x10005f0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_10005f0f;
    case 0x10005f2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_10005f2a;
    case 0x10005f32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_10005f32;
    case 0x10005f3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_10005f3a;
    case 0x10005f7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10005f7d;
    case 0x10005fa5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1ac = xi_ld32(pnx_sp0 + (-428)); loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10005fa5;
    case 0x10005facu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_160_f = xi_ldf32(pnx_sp0 + (-352)); goto E_10005fac;
    case 0x10006055u: eax = (*out_eax); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_168 = xi_ld32(pnx_sp0 + (-360)); loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160_f = xi_ldf32(pnx_sp0 + (-352)); goto E_10006055;
    case 0x100060ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_168 = xi_ld32(pnx_sp0 + (-360)); loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160_f = xi_ldf32(pnx_sp0 + (-352)); goto E_100060eb;
    case 0x100060fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_168 = xi_ld32(pnx_sp0 + (-360)); loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160_f = xi_ldf32(pnx_sp0 + (-352)); goto E_100060fa;
    case 0x100060feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_168 = xi_ld32(pnx_sp0 + (-360)); loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160_f = xi_ldf32(pnx_sp0 + (-352)); goto E_100060fe;
    case 0x10006104u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10006104;
    case 0x1000610du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1000610d;
    case 0x10006113u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10006113;
    case 0x1000611eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1000611e;
    case 0x10006124u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10006124;
    case 0x10006130u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10006130;
    case 0x10006136u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_168 = xi_ld32(pnx_sp0 + (-360)); loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160_f = xi_ldf32(pnx_sp0 + (-352)); goto E_10006136;
    case 0x10006150u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_168 = xi_ld32(pnx_sp0 + (-360)); loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160_f = xi_ldf32(pnx_sp0 + (-352)); goto E_10006150;
    case 0x10006157u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_168 = xi_ld32(pnx_sp0 + (-360)); loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160_f = xi_ldf32(pnx_sp0 + (-352)); goto E_10006157;
    case 0x10006163u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_168 = xi_ld32(pnx_sp0 + (-360)); loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160_f = xi_ldf32(pnx_sp0 + (-352)); goto E_10006163;
    case 0x1000616bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_168 = xi_ld32(pnx_sp0 + (-360)); loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160_f = xi_ldf32(pnx_sp0 + (-352)); goto E_1000616b;
    case 0x10006175u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_168 = xi_ld32(pnx_sp0 + (-360)); loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160_f = xi_ldf32(pnx_sp0 + (-352)); goto E_10006175;
    case 0x1000617bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_168 = xi_ld32(pnx_sp0 + (-360)); loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160_f = xi_ldf32(pnx_sp0 + (-352)); goto E_1000617b;
    case 0x10006182u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10006182;
    case 0x1000619au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_1000619a;
    case 0x100061a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_100061a5;
    case 0x100061a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_100061a7;
    case 0x100061aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_100061ae;
    case 0x100061b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_100061b9;
    case 0x100061c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_100061c2;
    case 0x100061c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100061c8;
    case 0x100061d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100061d3;
    case 0x100061d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_100061d9;
    case 0x100061e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100061e5;
    case 0x100061e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_100061e7;
    case 0x100061f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_100061f0;
    case 0x100061f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100061f6;
    case 0x10006201u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10006201;
    case 0x10006207u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_10006207;
    case 0x10006213u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10006213;
    case 0x10006244u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_10006244;
    case 0x1000624cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_1000624c;
    case 0x10006265u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_10006265;
    case 0x1000626au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_1000626a;
    case 0x1000626eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_1000626e;
    case 0x10006274u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_10006274;
    case 0x1000627fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_1000627f;
    case 0x10006281u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_10006281;
    case 0x10006286u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); goto E_10006286;
    case 0x1000628fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_1000628f;
    case 0x10006299u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006299;
    case 0x100062adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100062ad;
    case 0x100062b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100062b1;
    case 0x100062b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100062b6;
    case 0x100062c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100062c2;
    case 0x100062cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100062cb;
    case 0x100062e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100062e0;
    case 0x100062e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100062e8;
    case 0x100062eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100062ea;
    case 0x100062f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100062f3;
    case 0x100062fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100062fb;
    case 0x100062fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100062fd;
    case 0x10006308u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006308;
    case 0x1000630fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_1000630f;
    case 0x10006311u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006311;
    case 0x10006318u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006318;
    case 0x1000631au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_1000631a;
    case 0x1000631fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_1000631f;
    case 0x10006324u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006324;
    case 0x1000632du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_1000632d;
    case 0x10006336u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006336;
    case 0x1000633fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_1000633f;
    case 0x10006349u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006349;
    case 0x10006353u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006353;
    case 0x1000635au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_1000635a;
    case 0x10006361u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006361;
    case 0x10006367u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006367;
    case 0x10006371u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006371;
    case 0x10006377u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006377;
    case 0x1000637eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_1000637e;
    case 0x10006380u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006380;
    case 0x10006387u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006387;
    case 0x1000638eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_1000638e;
    case 0x10006398u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006398;
    case 0x100063a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100063a2;
    case 0x100063a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100063a8;
    case 0x100063afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100063af;
    case 0x100063b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100063b6;
    case 0x100063c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100063c0;
    case 0x100063c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100063c4;
    case 0x100063d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100063d4;
    case 0x100063dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100063df;
    case 0x100063f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100063f1;
    case 0x100063f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100063f3;
    case 0x100063fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100063fc;
    case 0x10006404u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006404;
    case 0x10006406u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006406;
    case 0x1000640fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_1000640f;
    case 0x10006419u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006419;
    case 0x1000642au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_1000642a;
    case 0x1000643eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_1000643e;
    case 0x1000644fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_1000644f;
    case 0x10006463u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006463;
    case 0x10006474u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006474;
    case 0x10006488u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006488;
    case 0x10006499u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006499;
    case 0x100064adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100064ad;
    case 0x100064beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100064be;
    case 0x100064d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100064d2;
    case 0x100064e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100064e3;
    case 0x100064f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100064f7;
    case 0x10006506u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006506;
    case 0x10006515u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006515;
    case 0x1000651eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_1000651e;
    case 0x10006532u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006532;
    case 0x10006541u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006541;
    case 0x10006550u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006550;
    case 0x10006559u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006559;
    case 0x1000656du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_1000656d;
    case 0x10006577u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006577;
    case 0x10006580u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006580;
    case 0x1000658cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1000658c;
    case 0x10006596u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006596;
    case 0x1000659fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_1000659f;
    case 0x100065abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100065ab;
    case 0x100065b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100065b7;
    case 0x100065c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100065c0;
    case 0x100065ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100065cc;
    case 0x100065d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100065d6;
    case 0x100065dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100065df;
    case 0x100065ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100065eb;
    case 0x100065f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100065f7;
    case 0x100065f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100065f9;
    case 0x100065fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100065fc;
    case 0x1000660eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_1000660e;
    case 0x10006617u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006617;
    case 0x1000661fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_1000661f;
    case 0x10006628u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006628;
    case 0x10006630u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006630;
    case 0x10006653u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006653;
    case 0x1000665fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_1000665f;
    case 0x1000667bu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_1000667b;
    case 0x10006687u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006687;
    case 0x100066a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100066a3;
    case 0x100066a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100066a9;
    case 0x100066c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100066c5;
    case 0x100066c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100066c9;
    case 0x100066d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100066d8;
    case 0x100066dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100066dc;
    case 0x100066e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100066e9;
    case 0x100066efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100066ef;
    case 0x100066feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_100066fe;
    case 0x10006702u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006702;
    case 0x10006711u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006711;
    case 0x10006715u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006715;
    case 0x10006724u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006724;
    case 0x10006728u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006728;
    case 0x10006737u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_10006737;
    case 0x1000673bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); goto E_1000673b;
    case 0x1000676bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_1000676b;
    case 0x10006781u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10006781;
    case 0x10006787u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10006787;
    case 0x1000678bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1000678b;
    case 0x10006798u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10006798;
    case 0x100067a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100067a7;
    case 0x100067afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100067af;
    case 0x100067c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100067c0;
    case 0x100067ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100067ce;
    case 0x100067ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100067dd;
    case 0x100067ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100067eb;
    case 0x1000683cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_1000683c;
    case 0x10006847u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006847;
    case 0x10006875u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006875;
    case 0x10006886u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006886;
    case 0x1000688cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_1000688c;
    case 0x10006897u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006897;
    case 0x100068c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100068c5;
    case 0x100068d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100068d4;
    case 0x100068dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100068dc;
    case 0x100068e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100068e6;
    case 0x100068f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100068f3;
    case 0x1000692du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_1000692d;
    case 0x10006944u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006944;
    case 0x1000694au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_1000694a;
    case 0x10006955u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006955;
    case 0x1000698fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_1000698f;
    case 0x100069a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100069a4;
    case 0x100069acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100069ac;
    case 0x100069c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100069c6;
    case 0x100069d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100069d4;
    case 0x100069e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_100069e6;
    case 0x100069eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_100069ea;
    case 0x100069ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_100069ff;
    case 0x10006a1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10006a1f;
    case 0x10006a24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10006a24;
    case 0x10006a38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10006a38;
    case 0x10006a46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10006a46;
    case 0x10006a4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10006a4a;
    case 0x10006a51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10006a51;
    case 0x10006a59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10006a59;
    case 0x10006a5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10006a5e;
    case 0x10006a6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10006a6a;
    case 0x10006a85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10006a85;
    case 0x10006af5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10006af5;
    case 0x10006b10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10006b10;
    case 0x10006b80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10006b80;
    case 0x10006b88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10006b88;
    case 0x10006b8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10006b8a;
    case 0x10006b91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10006b91;
    case 0x10006b99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10006b99;
    case 0x10006b9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10006b9e;
    case 0x10006ba6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10006ba6;
    case 0x10006bc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10006bc1;
    case 0x10006c01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10006c01;
    case 0x10006c18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10006c18;
    case 0x10006c56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10006c56;
    case 0x10006c5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10006c5b;
    case 0x10006c5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10006c5e;
    case 0x10006c6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); goto E_10006c6d;
    case 0x10006c72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006c72;
    case 0x10006c7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_168 = xi_ld32(pnx_sp0 + (-360)); loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160_f = xi_ldf32(pnx_sp0 + (-352)); goto E_10006c7e;
    case 0x10006c8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_168 = xi_ld32(pnx_sp0 + (-360)); loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160_f = xi_ldf32(pnx_sp0 + (-352)); goto E_10006c8c;
    case 0x10006ca3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_168 = xi_ld32(pnx_sp0 + (-360)); loc_164 = xi_ld32(pnx_sp0 + (-356)); goto E_10006ca3;
    case 0x10006ca7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_168 = xi_ld32(pnx_sp0 + (-360)); loc_164 = xi_ld32(pnx_sp0 + (-356)); goto E_10006ca7;
    case 0x10006cb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_168 = xi_ld32(pnx_sp0 + (-360)); loc_164 = xi_ld32(pnx_sp0 + (-356)); goto E_10006cb9;
    case 0x10006ccfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10006ccf;
    case 0x10006cfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10006cfc;
    case 0x10006d04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10006d04;
    case 0x10006d21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006d21;
    case 0x10006d2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006d2e;
    case 0x10006d35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006d35;
    case 0x10006d43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006d43;
    case 0x10006d49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006d49;
    case 0x10006d4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006d4d;
    case 0x10006d4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006d4f;
    case 0x10006d55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006d55;
    case 0x10006d5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006d5d;
    case 0x10006d6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006d6c;
    case 0x10006d7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006d7b;
    case 0x10006d92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006d92;
    case 0x10006da1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006da1;
    case 0x10006da8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006da8;
    case 0x10006db2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006db2;
    case 0x10006dbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006dbc;
    case 0x10006dc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006dc6;
    case 0x10006dd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006dd0;
    case 0x10006ddau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006dda;
    case 0x10006de4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006de4;
    case 0x10006deeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006dee;
    case 0x10006df8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006df8;
    case 0x10006dffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006dff;
    case 0x10006e03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006e03;
    case 0x10006e08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006e08;
    case 0x10006e12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006e12;
    case 0x10006e16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006e16;
    case 0x10006e29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006e29;
    case 0x10006e2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006e2f;
    case 0x10006e3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006e3c;
    case 0x10006e43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006e43;
    case 0x10006e51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006e51;
    case 0x10006e57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006e57;
    case 0x10006e5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006e5b;
    case 0x10006e5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006e5d;
    case 0x10006e63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006e63;
    case 0x10006e6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006e6b;
    case 0x10006e7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006e7a;
    case 0x10006e82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006e82;
    case 0x10006e88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006e88;
    case 0x10006e8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006e8d;
    case 0x10006e98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006e98;
    case 0x10006eadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006ead;
    case 0x10006eb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006eb9;
    case 0x10006ebeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006ebe;
    case 0x10006ec4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006ec4;
    case 0x10006ec6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006ec6;
    case 0x10006ecbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006ecb;
    case 0x10006ed7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006ed7;
    case 0x10006eeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006eee;
    case 0x10006ef5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006ef5;
    case 0x10006efdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006efd;
    case 0x10006f01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006f01;
    case 0x10006f0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006f0a;
    case 0x10006f0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006f0c;
    case 0x10006f11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006f11;
    case 0x10006f2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006f2e;
    case 0x10006f45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006f45;
    case 0x10006fc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006fc8;
    case 0x10006fdau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006fda;
    case 0x10006fdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006fdc;
    case 0x10006fe5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006fe5;
    case 0x10006fedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006fed;
    case 0x10006fefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006fef;
    case 0x10006ff4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006ff4;
    case 0x10006ffeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10006ffe;
    case 0x1000700cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_1000700c;
    case 0x10007015u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007015;
    case 0x10007023u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007023;
    case 0x1000702cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_1000702c;
    case 0x10007033u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007033;
    case 0x1000703au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_1000703a;
    case 0x10007048u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007048;
    case 0x10007051u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007051;
    case 0x1000705fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_1000705f;
    case 0x10007066u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007066;
    case 0x1000706eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_1000706e;
    case 0x10007080u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007080;
    case 0x10007088u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007088;
    case 0x1000708eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_1000708e;
    case 0x10007092u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007092;
    case 0x1000709au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_1000709a;
    case 0x100070a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100070a0;
    case 0x100070a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100070a4;
    case 0x100070acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100070ac;
    case 0x100070b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100070b0;
    case 0x100070b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100070b8;
    case 0x100070bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100070bc;
    case 0x100070c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100070c5;
    case 0x100070cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100070cd;
    case 0x100070d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100070d6;
    case 0x100070deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100070de;
    case 0x100070efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100070ef;
    case 0x1000710bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_1000710b;
    case 0x10007118u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007118;
    case 0x10007122u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007122;
    case 0x1000712eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_1000712e;
    case 0x10007138u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007138;
    case 0x1000713eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_1000713e;
    case 0x10007146u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007146;
    case 0x1000714au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_1000714a;
    case 0x10007152u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007152;
    case 0x1000715fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_1000715f;
    case 0x10007165u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007165;
    case 0x10007172u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007172;
    case 0x10007176u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007176;
    case 0x10007185u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007185;
    case 0x10007189u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007189;
    case 0x10007198u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007198;
    case 0x1000719cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_1000719c;
    case 0x1000720bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_1000720b;
    case 0x10007216u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007216;
    case 0x1000724au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_1000724a;
    case 0x10007261u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007261;
    case 0x10007267u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007267;
    case 0x10007272u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007272;
    case 0x100072acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100072ac;
    case 0x100072c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100072c1;
    case 0x100072c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100072c9;
    case 0x100072d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100072d3;
    case 0x100072e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100072e0;
    case 0x1000731au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_1000731a;
    case 0x10007331u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007331;
    case 0x10007337u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007337;
    case 0x10007342u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007342;
    case 0x1000737cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_1000737c;
    case 0x10007391u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007391;
    case 0x10007399u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007399;
    case 0x100073a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100073a1;
    case 0x100073abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_100073ab;
    case 0x10007428u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007428;
    case 0x1000743cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_168 = xi_ld32(pnx_sp0 + (-360)); loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160_f = xi_ldf32(pnx_sp0 + (-352)); goto E_1000743c;
    case 0x10007445u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_168 = xi_ld32(pnx_sp0 + (-360)); loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160_f = xi_ldf32(pnx_sp0 + (-352)); goto E_10007445;
    case 0x10007459u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_168 = xi_ld32(pnx_sp0 + (-360)); loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160_f = xi_ldf32(pnx_sp0 + (-352)); goto E_10007459;
    case 0x1000746au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_168 = xi_ld32(pnx_sp0 + (-360)); loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_1000746a;
    case 0x10007477u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_168 = xi_ld32(pnx_sp0 + (-360)); loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); goto E_10007477;
    case 0x1000747cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1000747c;
    case 0x100074b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); goto E_100074b0;
    case 0x100074b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100074b8;
    case 0x100074c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100074c0;
    case 0x100074ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100074cc;
    case 0x100074dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100074dc;
    case 0x100074f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100074f0;
    case 0x10007524u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10007524;
    case 0x10007528u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10007528;
    case 0x1000752cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_1000752c;
    case 0x1000754au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_1000754a;
    case 0x10007555u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10007555;
    case 0x1000755bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_1000755b;
    case 0x1000756du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_1000756d;
    case 0x1000756fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); goto E_1000756f;
    case 0x10007575u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); goto E_10007575;
    case 0x10007583u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10007583;
    case 0x10007591u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10007591;
    case 0x100075a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100075a5;
    case 0x100075c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100075c3;
    case 0x100075c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100075c9;
    case 0x100075e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100075e5;
    case 0x100075eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100075ee;
    case 0x100075fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_100075fc;
    case 0x10007616u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10007616;
    case 0x1000761fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_1000761f;
    case 0x1000762du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_1000762d;
    case 0x10007641u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10007641;
    case 0x10007655u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10007655;
    case 0x10007669u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10007669;
    case 0x10007674u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10007674;
    case 0x10007686u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10007686;
    case 0x100076abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); goto E_100076ab;
    case 0x100076fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100076fb;
    case 0x10007704u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10007704;
    case 0x10007715u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10007715;
    case 0x1000771bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_1000771b;
    case 0x1000772du: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_1000772d;
    case 0x1000773fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_1000773f;
    case 0x10007747u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10007747;
    case 0x1000774du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_1000774d;
    case 0x1000774fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_1000774f;
    case 0x10007751u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10007751;
    case 0x10007757u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1a8 = xi_ld32(pnx_sp0 + (-424)); loc_1a4 = xi_ld32(pnx_sp0 + (-420)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_17c = xi_ld32(pnx_sp0 + (-380)); loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_170 = xi_ld32(pnx_sp0 + (-368)); loc_168 = xi_ld32(pnx_sp0 + (-360)); loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_154 = xi_ld32(pnx_sp0 + (-340)); loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_13c = xi_ld32(pnx_sp0 + (-316)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10007757;
    case 0x10007764u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_10007764;
    case 0x1000776au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_1000776a;
    case 0x1000776eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_178 = xi_ld32(pnx_sp0 + (-376)); loc_174 = xi_ld32(pnx_sp0 + (-372)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_1000776e;
    default: break;
    }
E_10005a40:
    xi_st32(pnx_sp0 + (-404), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-408), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-412), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-416), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(uintptr_t)(self));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, pnx_st, pnx_top, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    eax = t1;
    ecx = t2;
    edx = t3;
    x0 = d4;
E_10005a55:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
    t5 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_10005a5a:
    xi_st32(pnx_sp0 + (-352), (uint32_t)((uint32_t)(int16_t)eax));
    d8 = (double)(float)(double)(int32_t)(uint32_t)(int16_t)eax;
    xi_stf32(pnx_sp0 + (-352), (float)((float)d8));
    if (xi_ld32(self + (136)) == 0u)
    {
        loc_160_f = d8;
    }
    else
    {
        eax = xi_ld32(self + (136));
        loc_160_f = d8;
E_10005a77:
        xi_st32(pnx_sp0 + (-420), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x98u));
        xi_st32(pnx_sp0 + (-424), (uint32_t)(0x100u));
        xi_st32(pnx_sp0 + (-428), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
    t10 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(eax), 0x100u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x98u))));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
E_10005a89:
        if ((int32_t)eax > -2147024726) goto L_10005ae5;
        zf = eax + 0x7ff8ff56u == 0u;
E_10005a90:
        if (zf) goto L_10005aa0;
E_10005a92:
        if (eax == 0x8007000cu) goto L_10005aa0;
E_10005a99:
        if (eax != 0x8007001eu) goto L_10005ae9;
L_10005aa0: ;
E_10005aa0:
        if ((XI_GLOBAL(uint8_t, 0x10456548u)) != 0u)
        {
E_10005ace:
            t17 = xi_ld32(self + (136));
            xi_st32(pnx_sp0 + (-420), (uint32_t)(t17));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t17) + (0))) + (28))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (0))), (uint32_t)(uintptr_t)(t17));
E_10005ada:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x98u);
            eax = 0u;
            ecx = 0x40u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        }
        else
        {
E_10005aa9:
            XI_GLOBAL(uint8_t, 0x10456548u) = (uint8_t)(1u);
;
            t13 = xi_ld32(self + (136));
            xi_st32(pnx_sp0 + (-420), (uint32_t)(t13));
            *out_eax = t13;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t13) + (0));
            t14 = xi_ld32(XI_PTR(unsigned char *, t13) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
            t15 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t13));
            t16 = (*out_edx);
            eax = t15;
            edx = t16;
E_10005abc:
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
            *out_eax = (uint32_t)(uintptr_t)(DirectInput_InstallKeyboard((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
E_10005ac3:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x98u);
            eax = 0u;
            ecx = 0x40u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        }
L_10005afb: ;
E_10005afb:
        xi_st32(pnx_sp0 + (-420), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-424), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8dcu));
        t18 = xi_ld32(self + (136));
        xi_st32(self + (2268), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-428), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x79cu));
        xi_st32(pnx_sp0 + (-432), (uint32_t)(0x14u));
        xi_st32(pnx_sp0 + (-436), (uint32_t)(t18));
        *out_eax = t18;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t18) + (0));
        t19 = xi_ld32(XI_PTR(unsigned char *, t18) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
    t20 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (40))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t18), 0x14u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x79cu)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8dcu)), 0u));
        t21 = (*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
E_10005b20:
        if ((int32_t)eax > -2147024726) goto L_10005b7c;
        zf = eax + 0x7ff8ff56u == 0u;
E_10005b27:
        if (zf) goto L_10005b37;
E_10005b29:
        if (eax == 0x8007000cu) goto L_10005b37;
E_10005b30:
        if (eax != 0x8007001eu) goto L_10005b80;
L_10005b37: ;
E_10005b37:
        if ((XI_GLOBAL(uint8_t, 0x10456548u)) != 0u)
        {
E_10005b5c:
            t27 = xi_ld32(self + (136));
            xi_st32(pnx_sp0 + (-420), (uint32_t)(t27));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t27) + (0));
            t28 = xi_ld32(XI_PTR(unsigned char *, t27) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (28))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t27));
            t29 = (*out_edx);
            edx = t29;
        }
        else
        {
E_10005b40:
            XI_GLOBAL(uint8_t, 0x10456548u) = (uint8_t)(1u);
;
            t23 = xi_ld32(self + (136));
            xi_st32(pnx_sp0 + (-420), (uint32_t)(t23));
            *out_eax = t23;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
            t24 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t23) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (0))), (uint32_t)(uintptr_t)(t23));
            t25 = (*out_edx);
            eax = t24;
            edx = t25;
E_10005b53:
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
            *out_eax = (uint32_t)(uintptr_t)(DirectInput_InstallKeyboard((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
            t26 = (*out_edx);
            edx = t26;
E_10005b5a: ;
        }
E_10005b68:
        xi_st32(self + (2268), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x79cu);
        eax = 0u;
        ecx = 0x50u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
L_10005b90: ;
E_10005b90:
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
        eax = 0u;
        ecx = 0x40u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        if ((int32_t)xi_ld32(self + (2268)) > 0)
        {
E_10005ba9:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x79cu);
            edi = 0u;
L_10005bab: ;
E_10005bab:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) < 0x100u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_10005bb4:
                if ((int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (4)) >= 0)
                {
                    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (4));
                }
                else
                {
E_10005bbb:
                    if ((XI_GLOBAL(uint32_t, 0x10456a28u)) == 0u)
                    {
                        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
                    }
                    else
                    {
                        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
E_10005bc5:
                        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) == 2u)
                        {
                            ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) - 2u;
                            goto L_10005bd9;
                        }
                        ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) - 2u;
E_10005bcd:
                        if (ecx != 1u)
                        {
                            ecx = ecx - 1u;
                            goto L_10005bef;
                        }
                        ecx = ecx - 1u;
E_10005bd0:
                        xi_st32(pnx_sp0 + (-420), (uint32_t)(eax));
                        xi_st32(pnx_sp0 + (-424), (uint32_t)(eax));
                        xi_st32(pnx_sp0 + (-428), (uint32_t)(0x1034f9b4u));
                        loc_1a4 = eax;
                        loc_1a8 = eax;
                        loc_1ac = 0x1034f9b4u;
L_10005be0: ;
E_10005be0:
                        *out_ecx = ecx;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
                        t30 = InputDevices_FindMapValue(loc_1ac, loc_1a8, loc_1a4, eax);
                        t31 = (*out_ecx);
                        t32 = (*out_edx);
                        eax = t30;
                        ecx = t31;
                        edx = t32;
E_10005be5:
                        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)((uint16_t)eax));
                    }
                }
            }
L_10005bef: ;
E_10005bef:
            if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(self + (2268)))
            {
                esi = esi + 0x14u;
                edi = edi + 1u;
                goto L_10005bab;
            }
        }
E_10005bfa:
        esi = 0u;
L_10005bfc: ;
E_10005bfc:
        if ((XI_GLOBAL(uint32_t, 0x10456a28u)) != 0u)
        {
            eax = esi;
            ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
E_10005c08:
            if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) == 2u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) - 2u;
                goto L_10005c1c;
            }
            ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) - 2u;
E_10005c10:
            if (ecx != 1u)
            {
                ecx = ecx - 1u;
                goto L_10005c30;
            }
            ecx = ecx - 1u;
E_10005c13:
            xi_st32(pnx_sp0 + (-420), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-424), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-428), (uint32_t)(0x1034f9b4u));
            loc_1a4 = esi;
            loc_1a8 = esi;
            loc_1ac = 0x1034f9b4u;
L_10005c23: ;
E_10005c23:
            *out_ecx = ecx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
            t33 = InputDevices_FindMapValue(loc_1ac, loc_1a8, loc_1a4, eax);
            t34 = (*out_ecx);
            t35 = (*out_edx);
            eax = t33;
            ecx = t34;
            edx = t35;
E_10005c28:
            eax = (uint16_t)eax;
L_10005c30: ;
E_10005c30:
            xi_st8(XI_PTR(unsigned char *, eax + xi_ld32(pnx_sp0 + (-364)) + 0x198u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-364)) + 0x98u))));
        }
E_10005c42:
        if ((int32_t)(esi + 1u) < 256)
        {
            esi = esi + 1u;
            goto L_10005bfc;
        }
E_10005c4b:
        if ((int32_t)xi_ld32(self + (2268)) <= 0)
        {
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x79cu);
        }
        else
        {
            ecx = xi_ld32(self + (2268));
E_10005c52:
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x79cu);
            edx = ecx;
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x79cu);
L_10005c56: ;
E_10005c56:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) < 0x100u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_10005c60:
                if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (4)) >= 0)
                {
                    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (4));
                }
                else
                {
                    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (4));
E_10005c67:
                    xi_st8(XI_PTR(unsigned char *, ecx + (uint32_t)(pnx_sp0_src + (uint32_t)(-256))), (uint8_t)(1u));
                }
            }
E_10005c6f:
            if (edx != 1u)
            {
                eax = eax + 0x14u;
                edx = edx - 1u;
                goto L_10005c56;
            }
        }
E_10005c75:
        edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
        ebp = xi_ld32(pnx_sp0 + (-364)) - ((uint32_t)(pnx_sp0_src + (uint32_t)(-256))) + 0x198u;
        esi = 0u;
        edi = xi_ld32(pnx_sp0 + (-364)) + 0x398u;
L_10005c90: ;
E_10005c90:
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, ebp + esi + (uint32_t)(pnx_sp0_src + (uint32_t)(-256)))) < 0)
        {
            eax = esi + (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
            goto L_10005ce2;
        }
        eax = esi + (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
E_10005c9d:
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0u) goto L_10005ce2;
E_10005ca2:
        xi_st32(pnx_sp0 + (-420), (uint32_t)(esi));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
        t36 = (FsKeyboard_isCtrlDown(0x104e1c40u, esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t37 = (*out_edx);
        eax = t36;
        edx = t37;
E_10005cad:
        xi_st32(pnx_sp0 + (-420), (uint32_t)(esi));
        if ((uint8_t)eax == 0u)
        {
            loc_1a4 = esi;
E_10005cd2:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
            t42 = (Cell_ClearByte(0x104e1c40u, loc_1a4, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t43 = (*out_edx);
            eax = t42;
            edx = t43;
E_10005cd7:
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
        }
        else
        {
            loc_1a4 = esi;
E_10005cb7:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
            t38 = (Cell_ClearByte(0x104e1c40u, loc_1a4, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t39 = (*out_edx);
            eax = t38;
            edx = t39;
E_10005cbc:
            xi_st32(pnx_sp0 + (-420), (uint32_t)(esi));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
            t40 = (Cell_SetFlagBit8(0x104e1c40u, esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t41 = (*out_edx);
            eax = t40;
            edx = t41;
E_10005cc7:
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
        }
L_10005da6: ;
E_10005da6:
        if ((int32_t)(esi + 1u) < 256)
        {
            esi = esi + 1u;
            edi = edi + 4u;
            goto L_10005c90;
        }
E_10005db6:
        xi_st32(pnx_sp0 + (-420), (uint32_t)(0x1cu));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
        t71 = (FsKeyboard_just(0x104e1c40u, 0x1cu, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t72 = (*out_edx);
        eax = t71;
        edx = t72;
E_10005dc2:
        if ((uint8_t)eax != 0u) goto L_10005e00;
E_10005dc6:
        xi_st32(pnx_sp0 + (-420), (uint32_t)(0x9cu));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
        t73 = (FsKeyboard_just(0x104e1c40u, 0x9cu, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t74 = (*out_edx);
        eax = t73;
        edx = t74;
E_10005dd5:
        if ((uint8_t)eax != 0u) goto L_10005e00;
E_10005dd9:
        xi_st32(pnx_sp0 + (-420), (uint32_t)(1u));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
        t75 = (FsKeyboard_just(0x104e1c40u, 1u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t76 = (*out_edx);
        eax = t75;
        edx = t76;
E_10005de5:
        if ((uint8_t)eax == 0u) goto L_10005e2e;
E_10005de9:
        xi_st32(pnx_sp0 + (-420), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-424), (uint32_t)(0x1bu));
        *out_ebx = ebx;
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
        t77 = FsTextInput_fn_101b29f0((XI_GLOBAL(uint32_t, 0x10662d40u)), XI_CAST(struct FsTextInput *, 0x1bu), 0u, cf, in_df, eax, ebp, ebx, edi, esi, of, pf, sf, zf, ebp, ebx, edi, esi, (pnx_esp - 0xcu), 0x1bu, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t78 = (*out_edx);
        eax = t77;
        edx = t78;
E_10005df8:
        if (eax == 0u) goto L_10005e2e;
E_10005dfc:
        xi_st32(pnx_sp0 + (-420), (uint32_t)(1u));
        loc_1a4 = 1u;
L_10005e24: ;
E_10005e24:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
        t83 = (Cell_ClearFlag01And08(0x104e1c40u, loc_1a4), 0u);
        t84 = (*out_edx);
        eax = t83;
        edx = t84;
L_10005e2e: ;
E_10005e2e:
        t85 = xi_ld32(pnx_sp0 + (-364)) + 0x298u;
        xi_st32(pnx_sp0 + (-420), (uint32_t)(t85));
        *out_eax = eax;
        *out_ecx = t85;
        *out_edx = edx;
        t86 = xi_ld32(pnx_sp0 + (-364));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
        t87 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329388u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t85));   /* user32.dll!GetKeyboardState */
        t88 = (*out_ecx);
        t89 = (*out_edx);
        eax = t87;
        ecx = t88;
        edx = t89;
        esi = t86;
E_10005e3f:
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (808)) & 1u)
        {
E_10005e48:
            xi_st32(pnx_sp0 + (-420), (uint32_t)(0x45u));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
            t90 = (Cell_SetFlagBit10(0x104e1c40u, 0x45u), 0u);
            t91 = (*out_ecx);
            t92 = (*out_edx);
            eax = t90;
            ecx = t91;
            edx = t92;
        }
E_10005e54:
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (828)) & 1u)
        {
E_10005e5d:
            xi_st32(pnx_sp0 + (-420), (uint32_t)(0x38u));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
            t93 = (Cell_SetFlagBit10(0x104e1c40u, 0x38u), 0u);
            t94 = (*out_ecx);
            t95 = (*out_edx);
            eax = t93;
            ecx = t94;
            edx = t95;
        }
E_10005e69:
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (829)) & 1u)
        {
E_10005e72:
            xi_st32(pnx_sp0 + (-420), (uint32_t)(0xb8u));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
            t96 = (Cell_SetFlagBit10(0x104e1c40u, 0xb8u), 0u);
            t97 = (*out_ecx);
            t98 = (*out_edx);
            eax = t96;
            ecx = t97;
            edx = t98;
        }
E_10005e81:
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (824)) & 1u)
        {
E_10005e8a:
            xi_st32(pnx_sp0 + (-420), (uint32_t)(0x2au));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
            t99 = (Cell_SetFlagBit10(0x104e1c40u, 0x2au), 0u);
            t100 = (*out_ecx);
            t101 = (*out_edx);
            eax = t99;
            ecx = t100;
            edx = t101;
        }
E_10005e96:
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (825)) & 1u)
        {
E_10005e9f:
            xi_st32(pnx_sp0 + (-420), (uint32_t)(0x36u));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
            t102 = (Cell_SetFlagBit10(0x104e1c40u, 0x36u), 0u);
            t103 = (*out_ecx);
            t104 = (*out_edx);
            eax = t102;
            ecx = t103;
            edx = t104;
        }
E_10005eab:
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (826)) & 1u)
        {
E_10005eb4:
            xi_st32(pnx_sp0 + (-420), (uint32_t)(0x1du));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
            t105 = (Cell_SetFlagBit10(0x104e1c40u, 0x1du), 0u);
            t106 = (*out_ecx);
            t107 = (*out_edx);
            eax = t105;
            ecx = t106;
            edx = t107;
        }
E_10005ec0:
        if (!(xi_ld8(XI_PTR(unsigned char *, esi) + (827)) & 1u))
        {
            loc_160_f = (double)xi_ldf32(pnx_sp0 + (-352));
        }
        else
        {
E_10005ec9:
            xi_st32(pnx_sp0 + (-420), (uint32_t)(0x9du));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
            *out_eax = (Cell_SetFlagBit10(0x104e1c40u, 0x9du), 0u);
            t108 = (*out_ecx);
            ecx = t108;
            loc_160_f = (double)xi_ldf32(pnx_sp0 + (-352));
        }
    }
E_10005ed8:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-364))) + (140)) == 0u)
    {
        ebx = xi_ld32(pnx_sp0 + (-364));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-364))) + (140));
        ebx = xi_ld32(pnx_sp0 + (-364));
E_10005eec:
        if ((XI_GLOBAL(uint8_t, 0x1034f92cu)) != 0u)
        {
E_10005efa:
            xi_st32(pnx_sp0 + (-420), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-332))));
            xi_st32(pnx_sp0 + (-424), (uint32_t)(0x10u));
            xi_st32(pnx_sp0 + (-428), (uint32_t)(eax));
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            t109 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
            t110 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t109) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-332))), (uint32_t)(uintptr_t)(eax), 0x10u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-332))));
            t111 = (*out_edx);
            eax = t110;
            edx = t111;
E_10005f07:
            if (eax == 0u)
            {
E_10005f0f:
                t112 = xi_ld32(pnx_sp0 + (-324));
                t113 = xi_ld32(pnx_sp0 + (-328));
                XI_GLOBAL(uint8_t, 0x10456549u) = (uint8_t)((uint8_t)eax);
;
                if (xi_ld32(pnx_sp0 + (-332)) != xi_ld32(XI_PTR(unsigned char *, ebx) + (2612)))
                {
                    eax = xi_ld32(pnx_sp0 + (-332));
                    ecx = t112;
                    edx = t113;
                    esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (2612));
                    goto L_10005f3a;
                }
                eax = xi_ld32(pnx_sp0 + (-332));
                ecx = t112;
                edx = t113;
                esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (2612));
E_10005f2a:
                if (edx != xi_ld32(XI_PTR(unsigned char *, ebx) + (2616))) goto L_10005f3a;
E_10005f32:
                if (ecx == xi_ld32(XI_PTR(unsigned char *, ebx) + (2620))) goto L_10005fa5;
L_10005f3a: ;
E_10005f3a:
                xi_st32(pnx_sp0 + (-376), (uint32_t)(eax - esi));
                t114 = edx - xi_ld32(XI_PTR(unsigned char *, ebx) + (2616));
                xi_st32(pnx_sp0 + (-372), (uint32_t)(t114));
                xi_st32(pnx_sp0 + (-420), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-376))));
                q115 = (int64_t)cow_muls(0x88888889u, ecx - xi_ld32(XI_PTR(unsigned char *, ebx) + (2620)));
                t116 = (uint32_t)((int32_t)(ecx + cow_qhi(q115) - xi_ld32(XI_PTR(unsigned char *, ebx) + (2620))) >> 5u);
                t117 = t116 + (t116 >> 0x1fu);
                xi_st32(pnx_sp0 + (-424), (uint32_t)(t117));
                xi_st32(pnx_sp0 + (-428), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-376))));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
                *out_eax = CTkMouse_OnTrgButtons(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))), (uint32_t)(pnx_sp0_src + (uint32_t)(-376)), t117, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_10005f7d:
                t118 = xi_ld32(pnx_sp0 + (-332));
                t119 = xi_ld32(pnx_sp0 + (-328));
                t120 = xi_ld32(pnx_sp0 + (-324));
                xi_st32(XI_PTR(unsigned char *, ebx) + (2612), (uint32_t)(t118));
                t121 = xi_ld32(pnx_sp0 + (-320));
                xi_st32(XI_PTR(unsigned char *, ebx) + (2616), (uint32_t)(t119));
                xi_st32(XI_PTR(unsigned char *, ebx) + (2620), (uint32_t)(t120));
                xi_st32(XI_PTR(unsigned char *, ebx) + (2624), (uint32_t)(t121));
                eax = t119;
                edx = t121;
            }
L_10005fa5: ;
E_10005fa5:
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
            *out_eax = (DirectInput_PollMouse(XI_CAST(unsigned char *, ebx), in_df, ebx, edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            loc_160_f = (double)xi_ldf32(pnx_sp0 + (-352));
        }
    }
E_10005fac:
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-388))));
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-384))));
    xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-388))));
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-384))));
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-392))));
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-396))));
    xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-396))));
    xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-380))));
    xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-392))));
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-380))));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-356), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-396), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-388), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-368))));
    xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-368))));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x104e1d44u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-368));
        edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-368));
        loc_168 = 0u;
        loc_164 = 0u;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d44u));
E_10006055:
        t122 = xi_ld32(XI_PTR(unsigned char *, eax) + (544));
        xi_st32(pnx_sp0 + (-360), (uint32_t)(t122));
        t123 = xi_ld32(XI_PTR(unsigned char *, eax) + (548));
        xi_st32(pnx_sp0 + (-356), (uint32_t)(t123));
        xi_st32(XI_PTR(unsigned char *, eax) + (544), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (548), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (552), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (572), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (560), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (564), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (594), (uint8_t)(0x80u));
        t124 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        xi_st8(XI_PTR(unsigned char *, t124) + (595), (uint8_t)(0x80u));
        t125 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        xi_st8(XI_PTR(unsigned char *, t125) + (592), (uint8_t)(0x80u));
        t126 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        xi_st8(XI_PTR(unsigned char *, t126) + (593), (uint8_t)(0x80u));
        eax = t126;
        ecx = t124;
        edx = t125;
        loc_168 = t122;
        loc_164 = t123;
    }
E_100060eb:
    if ((XI_GLOBAL(uint8_t, 0x10455c40u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (144));
        goto L_10006163;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (144));
E_100060fa:
    if (eax != 0u)
    {
E_100060fe:
        xi_st32(pnx_sp0 + (-420), (uint32_t)(eax));
        t127 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t127) + (32))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t127), (uint32_t)(uintptr_t)(eax));
        t128 = (*out_ecx);
        ecx = t128;
E_10006104:
        if ((XI_GLOBAL(uint32_t, 0x10455c28u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10455c28u));
E_1000610d:
            xi_st32(pnx_sp0 + (-420), (uint32_t)(eax));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            t129 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t129) + (44))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
            t130 = (*out_edx);
            edx = t130;
E_10006113:
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-420), (uint32_t)((XI_GLOBAL(uint32_t, 0x10455c28u))));
            t131 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10455c28u)) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t131) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t131), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10455c28u))));
            t132 = (*out_ecx);
            ecx = t132;
E_1000611e:
            XI_GLOBAL(uint32_t, 0x10455c28u) = (uint32_t)(0u);
;
        }
E_10006124:
        t133 = xi_ld32(XI_PTR(unsigned char *, ebx) + (144));
        xi_st32(pnx_sp0 + (-420), (uint32_t)(t133));
        *out_eax = t133;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t133) + (0));
        t134 = xi_ld32(XI_PTR(unsigned char *, t133) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
        t135 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t134) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t133));
        t136 = (*out_ecx);
        t137 = (*out_edx);
        eax = t135;
        ecx = t136;
        edx = t137;
E_10006130:
        xi_st32(XI_PTR(unsigned char *, ebx) + (144), (uint32_t)(0u));
        loc_168 = xi_ld32(pnx_sp0 + (-360));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
    }
E_10006136:
    xi_st32(XI_PTR(unsigned char *, ebx) + (3228), (uint32_t)(0xffffffffu));
    xi_st8(XI_PTR(unsigned char *, ebx) + (3225), (uint8_t)(0u));
    if ((XI_GLOBAL(uint8_t, 0x10455c34u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10455c34u));
E_10006150:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
        *out_eax = DirectInput_InstallJoystick(0u, XI_CAST(unsigned char *, ebx), in_df, eax, ebp, ebx, edi, edx, esi, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t138 = (*out_ecx);
        t139 = (*out_edx);
        ecx = t138;
        edx = t139;
        loc_168 = xi_ld32(pnx_sp0 + (-360));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
    }
E_10006157:
    XI_GLOBAL(uint8_t, 0x10455c40u) = (uint8_t)(0u);
;
L_1000746a: ;
E_1000746a:
    if ((XI_GLOBAL(uint32_t, 0x104e1d44u)) == 0u) goto L_10007757;
    eax = (XI_GLOBAL(uint32_t, 0x104e1d44u));
E_10007477:
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
    t319 = GetEmuKeydata(ebx, edx, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t320 = (*out_edx);
    eax = t319;
    edx = t320;
E_1000747c:
    xi_st32(pnx_sp0 + (-376), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(edx));
    t321 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (544)) | eax;
    t322 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    xi_st32(XI_PTR(unsigned char *, t322) + (544), (uint32_t)(t321));
    t323 = xi_ld32(XI_PTR(unsigned char *, t322) + (548)) | edx;
    xi_st32(XI_PTR(unsigned char *, t322) + (548), (uint32_t)(t323));
    if ((eax | edx) == 0u)
    {
        edi = (XI_GLOBAL(uint32_t, 0x104e1d44u));
E_1000756f:
        ebx = xi_ld32(pnx_sp0 + (-360));
        ebp = 0u;
L_10007575: ;
E_10007575:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
        t334 = free_allshl_10312a60(XI_CAST(unsigned char *, ebp), 1u, 0u, (uint32_t *)(uintptr_t)(out_edx));
        t335 = (*out_edx);
        eax = t334;
        edx = t335;
E_10007583:
        if (((eax & ebx) | (edx & xi_ld32(pnx_sp0 + (-356)))) != 0u)
        {
E_10007591:
            if (((xi_ld32(XI_PTR(unsigned char *, edi) + (544)) & eax) | (xi_ld32(XI_PTR(unsigned char *, edi) + (548)) & edx)) == 0u)
            {
E_100075a5:
                t336 = xi_ld32(XI_PTR(unsigned char *, edi) + (560)) | eax;
                xi_st32(XI_PTR(unsigned char *, edi) + (560), (uint32_t)(t336));
                t337 = xi_ld32(XI_PTR(unsigned char *, edi) + (564)) | edx;
                xi_st32(XI_PTR(unsigned char *, edi) + (564), (uint32_t)(t337));
                edi = (XI_GLOBAL(uint32_t, 0x104e1d44u));
            }
        }
E_100075c3:
        if ((int32_t)(ebp + 1u) < 64)
        {
            ebp = ebp + 1u;
            goto L_10007575;
        }
    }
    else
    {
        ebx = edx;
        esi = eax;
        edi = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        loc_178 = eax;
        loc_174 = edx;
E_100074b0:
        xi_st32(pnx_sp0 + (-352), (uint32_t)(0u));
        ecx = 0u;
        loc_160 = 0u;
L_100074c0: ;
E_100074c0:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
        t324 = free_allshl_10312a60(XI_CAST(unsigned char *, ecx), 1u, 0u, (uint32_t *)(uintptr_t)(out_edx));
        t325 = (*out_edx);
        eax = t324;
        edx = t325;
E_100074cc:
        xi_st32(pnx_sp0 + (-312), (uint32_t)(ebx & edx));
        if (((esi & eax) | (ebx & edx)) == 0u)
        {
            ecx = ebx & edx;
            esi = esi & eax;
            goto L_10007528;
        }
        esi = esi & eax;
        loc_138 = ebx & edx;
E_100074dc:
        if (((eax & xi_ld32(pnx_sp0 + (-360))) | (edx & xi_ld32(pnx_sp0 + (-356)))) != 0u) goto L_10007524;
E_100074f0:
        t326 = xi_ld32(XI_PTR(unsigned char *, edi) + (552)) | eax;
        xi_st32(XI_PTR(unsigned char *, edi) + (552), (uint32_t)(t326));
        t327 = xi_ld32(XI_PTR(unsigned char *, edi) + (556)) | edx;
        xi_st32(XI_PTR(unsigned char *, edi) + (556), (uint32_t)(t327));
        t328 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568)) | eax;
        t329 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        xi_st32(XI_PTR(unsigned char *, t329) + (568), (uint32_t)(t328));
        t330 = xi_ld32(XI_PTR(unsigned char *, t329) + (572)) | edx;
        xi_st32(XI_PTR(unsigned char *, t329) + (572), (uint32_t)(t330));
L_10007555: ;
E_10007555:
        edi = (XI_GLOBAL(uint32_t, 0x104e1d44u));
L_1000755b: ;
E_1000755b:
        t332 = xi_ld32(pnx_sp0 + (-352)) + 1u;
        t333 = xi_ld32(pnx_sp0 + (-352));
        xi_st32(pnx_sp0 + (-352), (uint32_t)(t332));
        if ((int32_t)(t333 + 1u) < 64)
        {
            ecx = t332;
            loc_160 = t332;
            goto L_100074b8;
        }
E_1000756d: ;
    }
E_100075c9:
    t338 = xi_ld32(XI_PTR(unsigned char *, edi) + (552));
    if ((t338 & 0x80u) != 0u)
    {
        ecx = t338;
        edx = edi + 0x228u;
        ebp = xi_ld32(XI_PTR(unsigned char *, edi) + (556));
        goto L_100075ee;
    }
    ecx = t338;
    edx = edi + 0x228u;
    ebp = xi_ld32(XI_PTR(unsigned char *, edi) + (556));
E_100075e5:
    if ((ecx & 0x40u) == 0u) goto L_100075fc;
L_100075ee: ;
E_100075ee:
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(ecx & 0xffffffcfu));
    xi_st32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)(ebp));
    edi = (XI_GLOBAL(uint32_t, 0x104e1d44u));
L_100075fc: ;
E_100075fc:
    t339 = xi_ld32(XI_PTR(unsigned char *, edi) + (568));
    if ((t339 & 0x80u) != 0u)
    {
        ecx = t339;
        edx = edi + 0x238u;
        ebp = xi_ld32(XI_PTR(unsigned char *, edi) + (572));
        goto L_1000761f;
    }
    ecx = t339;
    edx = edi + 0x238u;
    ebp = xi_ld32(XI_PTR(unsigned char *, edi) + (572));
E_10007616:
    if ((ecx & 0x40u) == 0u) goto L_1000762d;
L_1000761f: ;
E_1000761f:
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(ecx & 0xffffffcfu));
    xi_st32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)(ebp));
    ecx = ecx & 0xffffffcfu;
    edi = (XI_GLOBAL(uint32_t, 0x104e1d44u));
L_1000762d: ;
E_1000762d:
    if ((xi_ld32(XI_PTR(unsigned char *, edi) + (552)) | xi_ld32(XI_PTR(unsigned char *, edi) + (556))) != 0u) goto L_10007704;
    edx = xi_ld32(XI_PTR(unsigned char *, edi) + (552)) | xi_ld32(XI_PTR(unsigned char *, edi) + (556));
E_10007641:
    if ((xi_ld32(XI_PTR(unsigned char *, edi) + (560)) | xi_ld32(XI_PTR(unsigned char *, edi) + (564))) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (564));
        goto L_10007704;
    }
E_10007655:
    if ((xi_ld32(XI_PTR(unsigned char *, edi) + (544)) | xi_ld32(XI_PTR(unsigned char *, edi) + (548))) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (544)) | xi_ld32(XI_PTR(unsigned char *, edi) + (548));
        goto L_1000771b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (548));
    ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (544)) | xi_ld32(XI_PTR(unsigned char *, edi) + (548));
E_10007669:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
    t340 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t341 = (*out_edx);
    d342 = xi_fpop(pnx_st, pnx_top);
    eax = t340;
    edx = t341;
    edi = edi + 0x248u;
    x0 = d342;
E_10007674:
    t343 = xi_ld32(pnx_sp0 + (-364));
    d344 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)));
    xi_stf32(XI_PTR(unsigned char *, edi) + (0), (float)((float)d344));
    if (xi_ld8(XI_PTR(unsigned char *, t343) + (3500)) == 0u)
    {
        ecx = t343;
        goto L_100076fb;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t343) + (3500));
    ecx = t343;
E_10007686:
    t345 = xi_ld32(XI_PTR(unsigned char *, ecx) + (148));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(t345));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0u));
    d346 = (double)(int64_t)cow_i64(t345, 0u);
    d347 = (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (584));
    if (!(d346 < d347))
    {
        edx = t345;
        edi = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        goto L_1000771b;
    }
    edi = (XI_GLOBAL(uint32_t, 0x104e1d44u));
E_100076ab:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0u));
    t348 = xi_ld32(XI_PTR(unsigned char *, edi) + (568)) | xi_ld32(XI_PTR(unsigned char *, edi) + (544));
    xi_st32(XI_PTR(unsigned char *, edi) + (568), (uint32_t)(t348));
    t349 = xi_ld32(XI_PTR(unsigned char *, edi) + (572)) | xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (548));
    t350 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (548));
    xi_st32(XI_PTR(unsigned char *, edi) + (572), (uint32_t)(t349));
    t351 = xi_ld32(XI_PTR(unsigned char *, ecx) + (148));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(t351));
    t352 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    d353 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t351, 0u) - (double)(XI_GLOBAL(float, 0x10329990u)));
    xi_stf32(XI_PTR(unsigned char *, t352) + (584), (float)((float)d353));
    ecx = t352;
    edx = t350;
L_10007715: ;
E_10007715:
    edi = (XI_GLOBAL(uint32_t, 0x104e1d44u));
L_1000771b: ;
E_1000771b:
    if ((xi_ld32(XI_PTR(unsigned char *, edi) + (552)) & 0x80000000u) == 0u) goto L_10007757;
E_1000772d:
    eax = (XI_GLOBAL(uint16_t, 0x10455c3eu));
    ecx = (ecx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10455c3bu));
    edx = (edx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10455c3cu));
L_1000773f: ;
E_1000773f:
    if ((int16_t)((uint16_t)eax + 1u) >= 3)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)((uint16_t)eax + 1u);
        goto L_1000776e;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)((uint16_t)eax + 1u);
E_10007747:
    if ((uint16_t)eax != 1u) goto L_10007764;
E_1000774d:
    zf = (uint8_t)ecx == 0u;
L_1000774f: ;
E_1000774f:
    if (zf) goto L_1000773f;
E_10007751:
    XI_GLOBAL(uint16_t, 0x10455c3eu) = (uint16_t)((uint16_t)eax);
;
L_10007757: ;
E_10007757:
    *out_ebx = xi_ld32(pnx_sp0 + (-404));
    *out_esi = xi_ld32(pnx_sp0 + (-412));
    *out_edi = xi_ld32(pnx_sp0 + (-416));
    *out_ebp = xi_ld32(pnx_sp0 + (-408));
    return 0u;
L_10005ae5: ;
E_10005ae5:
    if (eax == 0u) goto L_10005af4;
L_10005ae9: ;
E_10005ae9:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x98u);
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    goto L_10005afb;
L_10005af4: ;
E_10005af4:
    XI_GLOBAL(uint8_t, 0x10456548u) = (uint8_t)(0u);
;
    goto L_10005afb;
L_10005b7c: ;
E_10005b7c:
    if (eax == 0u) goto L_10005b89;
L_10005b80: ;
E_10005b80:
    xi_st32(self + (2268), (uint32_t)(0u));
    goto L_10005b90;
L_10005b89: ;
E_10005b89:
    XI_GLOBAL(uint8_t, 0x10456548u) = (uint8_t)(0u);
;
    goto L_10005b90;
L_10005bd9: ;
E_10005bd9:
    xi_st32(pnx_sp0 + (-420), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-424), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-428), (uint32_t)(0x1034f9d4u));
    loc_1a4 = eax;
    loc_1a8 = eax;
    loc_1ac = 0x1034f9d4u;
    goto L_10005be0;
L_10005c1c: ;
E_10005c1c:
    xi_st32(pnx_sp0 + (-420), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-424), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-428), (uint32_t)(0x1034f9d4u));
    loc_1a4 = esi;
    loc_1a8 = esi;
    loc_1ac = 0x1034f9d4u;
    goto L_10005c23;
L_10005ce2: ;
E_10005ce2:
    xi_st32(pnx_sp0 + (-420), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
    t44 = (FsKeyboard_isCtrlDown(0x104e1c40u, esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
E_10005ced:
    xi_st32(pnx_sp0 + (-420), (uint32_t)(esi));
    if ((uint8_t)eax != 0u)
    {
        loc_1a4 = esi;
E_10005d46:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
        *out_eax = (Cell_ClearFlag01And08(0x104e1c40u, loc_1a4), 0u);
        t58 = (*out_ecx);
        t59 = (*out_edx);
        ecx = t58;
        edx = t59;
E_10005d4b:
        xi_st32(pnx_sp0 + (-372), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-376), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
        *out_edx = edx;
        t60 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        d61 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(xi_ld32(XI_PTR(unsigned char *, edi) + (0)), 0u) + (double)xi_ldf32(pnx_sp0 + (-352)));
        xi_fpush(pnx_st, pnx_top, d61);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
        t62 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t63 = (*out_edx);
        eax = t62;
        edx = t63;
E_10005d66:
        t64 = xi_ld32(pnx_sp0 + (-364));
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(eax));
        if (eax > xi_ld32(XI_PTR(unsigned char *, t64) + (148)))
        {
E_10005d74:
            xi_st32(pnx_sp0 + (-420), (uint32_t)(esi));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
            *out_eax = (NetCellFont_SetByteFlag1(0x104e1c40u, esi), 0u);
            t65 = (*out_ecx);
            ecx = t65;
E_10005d7f:
            xi_st32(pnx_sp0 + (-356), (uint32_t)(0u));
            t66 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-364))) + (148));
            xi_st32(pnx_sp0 + (-360), (uint32_t)(t66));
            *out_edx = xi_ld32(pnx_sp0 + (-364));
            t67 = xi_ld32(pnx_sp0 + (-364));
            d68 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t66, 0u) - (double)(XI_GLOBAL(float, 0x10329990u)));
            xi_fpush(pnx_st, pnx_top, d68);
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
            t69 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t70 = (*out_edx);
            eax = t69;
            edx = t70;
E_10005da4:
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(eax));
        }
    }
    else
    {
        loc_1a4 = esi;
E_10005cf7:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
        t46 = (Cell_SetFlagBit4Dirty(XI_CAST(unsigned char *, 0x104e1c40u), loc_1a4), 0u);
        t47 = (*out_edx);
        eax = t46;
        edx = t47;
E_10005cfc:
        xi_st32(pnx_sp0 + (-420), (uint32_t)(esi));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
        t48 = (Cell_SetFlagBit2(0x104e1c40u, esi), 0u);
        t49 = (*out_edx);
        eax = t48;
        edx = t49;
E_10005d07:
        xi_st32(pnx_sp0 + (-420), (uint32_t)(esi));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
        t50 = (NetCellFont_SetByteFlag1(0x104e1c40u, esi), 0u);
        t51 = (*out_edx);
        eax = t50;
        edx = t51;
E_10005d12:
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
        if ((XI_GLOBAL(uint32_t, 0x10662770u)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x10662770u));
E_10005d22:
            xi_st32(pnx_sp0 + (-420), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-424), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-428), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-432), (uint32_t)(0u));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            *out_edx = edx;
            t52 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
            t53 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t52) + (76))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), 0u, (uint32_t)(uintptr_t)(esi), 0u, 0u);
            t54 = (*out_edx);
            eax = t53;
            edx = t54;
        }
E_10005d2e:
        if ((XI_GLOBAL(uint32_t, 0x10662774u)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x10662774u));
E_10005d38:
            xi_st32(pnx_sp0 + (-420), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-424), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-428), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-432), (uint32_t)(0u));
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            t55 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
            t56 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t55) + (76))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), 0u, (uint32_t)(uintptr_t)(esi), 0u, 0u);
            t57 = (*out_edx);
            eax = t56;
            edx = t57;
E_10005d44: ;
        }
    }
    goto L_10005da6;
L_10005e00: ;
E_10005e00:
    xi_st32(pnx_sp0 + (-420), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-424), (uint32_t)(0xdu));
    *out_ebx = ebx;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
    t79 = FsTextInput_fn_101b29f0((XI_GLOBAL(uint32_t, 0x10662d40u)), XI_CAST(struct FsTextInput *, 0xdu), 0u, cf, in_df, eax, ebp, ebx, edi, esi, of, pf, sf, zf, ebp, ebx, edi, esi, (pnx_esp - 0xcu), 0xdu, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t80 = (*out_edx);
    eax = t79;
    edx = t80;
E_10005e0f:
    if (eax == 0u) goto L_10005e2e;
E_10005e13:
    xi_st32(pnx_sp0 + (-420), (uint32_t)(0x1cu));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
    t81 = (Cell_ClearFlag01And08(0x104e1c40u, 0x1cu), 0u);
    t82 = (*out_edx);
    eax = t81;
    edx = t82;
E_10005e1f:
    xi_st32(pnx_sp0 + (-420), (uint32_t)(0x9cu));
    loc_1a4 = 0x9cu;
    goto L_10005e24;
L_10006163: ;
E_10006163:
    if (eax == 0u) goto L_10006c7e;
E_1000616b:
    if (xi_ld8(XI_PTR(unsigned char *, ebx) + (3224)) != 0u)
    {
E_10006175:
        xi_st32(pnx_sp0 + (-420), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
        t140 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (100))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        t141 = (*out_edx);
        eax = t140;
        edx = t141;
        loc_168 = xi_ld32(pnx_sp0 + (-360));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
    }
E_1000617b:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
    *out_eax = DirectInput_ApplyRumble(0u, XI_CAST(unsigned char *, ebx), in_df, eax, ebx, edi, (*out_edx), esi, ebx, edi, esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_10006182:
    xi_st32(pnx_sp0 + (-420), (uint32_t)(ebx + 0xa44u));
    xi_st32(pnx_sp0 + (-424), (uint32_t)(0x110u));
    t142 = xi_ld32(XI_PTR(unsigned char *, ebx) + (144));
    xi_st32(pnx_sp0 + (-428), (uint32_t)(t142));
    *out_eax = t142;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (144))) + (0));
    t143 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (144))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
    t144 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t143) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ebx + 0xa44u), (uint32_t)(uintptr_t)(t142), 0x110u, (uint32_t)(uintptr_t)(ebx + 0xa44u));
    t145 = (*out_ecx);
    t146 = (*out_edx);
    eax = t144;
    ecx = t145;
    edx = t146;
E_1000619a:
    if ((int32_t)eax > -2147024726) goto L_10006244;
    zf = eax + 0x7ff8ff56u == 0u;
E_100061a5:
    if (zf) goto L_100061e7;
E_100061a7:
    if (eax == 0x8007000cu) goto L_100061e7;
E_100061ae:
    if (eax != 0x8007001eu) goto L_100069ac;
E_100061b9:
    if ((XI_GLOBAL(uint32_t, 0x10455c28u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10455c28u));
E_100061c2:
        xi_st32(pnx_sp0 + (-420), (uint32_t)(eax));
        t147 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t147) + (44))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t147), (uint32_t)(uintptr_t)(eax));
        t148 = (*out_ecx);
        ecx = t148;
E_100061c8:
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-420), (uint32_t)((XI_GLOBAL(uint32_t, 0x10455c28u))));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10455c28u)) + (0));
        t149 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10455c28u)) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t149) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10455c28u))));
        t150 = (*out_edx);
        edx = t150;
E_100061d3:
        XI_GLOBAL(uint32_t, 0x10455c28u) = (uint32_t)(0u);
;
    }
E_100061d9:
    t151 = xi_ld32(XI_PTR(unsigned char *, ebx) + (144));
    xi_st32(pnx_sp0 + (-420), (uint32_t)(t151));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t151) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t151) + (0))), (uint32_t)(uintptr_t)(t151));
E_100061e5:
L_10006213: ;
E_10006213:
    xi_st32(XI_PTR(unsigned char *, ebx) + (144), (uint32_t)(0u));
    XI_GLOBAL(uint32_t, 0x10455c28u) = (uint32_t)(0u);
;
    xi_st32(XI_PTR(unsigned char *, ebx) + (3220), (uint32_t)(0u));
    edi = ebx + 0xb54u;
    eax = 0u;
    ecx = 0x50u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_ebx = xi_ld32(pnx_sp0 + (-404));
    *out_esi = xi_ld32(pnx_sp0 + (-412));
    *out_edi = xi_ld32(pnx_sp0 + (-416));
    *out_ebp = xi_ld32(pnx_sp0 + (-408));
    return 1u;
L_100061e7: ;
E_100061e7:
    if ((XI_GLOBAL(uint32_t, 0x10455c28u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10455c28u));
E_100061f0:
        xi_st32(pnx_sp0 + (-420), (uint32_t)(eax));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t152 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t152) + (44))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t153 = (*out_edx);
        edx = t153;
E_100061f6:
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-420), (uint32_t)((XI_GLOBAL(uint32_t, 0x10455c28u))));
        t154 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10455c28u)) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t154) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t154), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10455c28u))));
        t155 = (*out_ecx);
        ecx = t155;
E_10006201:
        XI_GLOBAL(uint32_t, 0x10455c28u) = (uint32_t)(0u);
;
    }
E_10006207:
    t156 = xi_ld32(XI_PTR(unsigned char *, ebx) + (144));
    xi_st32(pnx_sp0 + (-420), (uint32_t)(t156));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t156) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t156));
    goto L_10006213;
L_10006244: ;
E_10006244:
    if (eax != 0u) goto L_100069ac;
E_1000624c:
    XI_GLOBAL(uint8_t, 0x1045654au) = (uint8_t)(0u);
;
    xi_st8(pnx_sp0 + (-397), (uint8_t)(0u));
    eax = 0x10455c48u;
    ecx = ebx + 0xa74u;
    edx = ebx + 0xa74u;
L_10006265: ;
E_10006265:
    if ((xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) & 0x80u) == 0u) goto L_10006274;
E_1000626a:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u) goto L_10006274;
E_1000626e:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 4u) goto L_10006281;
L_10006274: ;
E_10006274:
    if ((int32_t)(eax + 8u) < (int32_t)0x10455d48u)
    {
        eax = eax + 8u;
        ecx = ecx + 1u;
        goto L_10006265;
    }
    ecx = ecx + 1u;
E_1000627f:
L_10006286: ;
E_10006286:
    ebp = edx;
    esi = 0u;
    loc_170 = xi_ld32(pnx_sp0 + (-368));
    loc_17c = xi_ld32(pnx_sp0 + (-380));
    loc_184 = xi_ld32(pnx_sp0 + (-388));
    loc_180 = xi_ld32(pnx_sp0 + (-384));
    loc_18c = xi_ld32(pnx_sp0 + (-396));
    loc_188 = xi_ld32(pnx_sp0 + (-392));
L_1000628f: ;
E_1000628f:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, ebp) + (0)) < 0)
    {
E_10006299:
        if (xi_ld8(pnx_sp0 + (-397)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10455c48u + esi));
            edx = xi_ld32(XI_PTR(unsigned char *, 0x10455c4cu + esi));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10455c48u + esi));
            edx = xi_ld32(XI_PTR(unsigned char *, 0x10455c4cu + esi));
E_100062ad:
            if (eax != 0u) goto L_100062b6;
E_100062b1:
            if (edx == 4u) goto L_100062c2;
L_100062b6: ;
E_100062b6:
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10456048u + esi));
            edx = xi_ld32(XI_PTR(unsigned char *, 0x1045604cu + esi));
        }
L_100062c2: ;
E_100062c2:
        if ((eax & edx) == 0xffffffffu)
        {
            ecx = eax & edx;
        }
        else
        {
E_100062cb:
            t157 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
            xi_st32(XI_PTR(unsigned char *, t157) + (544), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t157) + (544)) | eax));
            xi_st32(XI_PTR(unsigned char *, t157) + (548), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t157) + (548)) | edx));
            ecx = t157 + 0x220u;
        }
E_100062e0:
        if ((int32_t)edx >= 0)
        {
            zf = edx == 0u;
            sf = (int32_t)edx < 0;
E_100062e8:
            if (!zf && !sf) goto L_100062f3;
E_100062ea:
            if (eax < 0x10u) goto L_100063c4;
L_100062f3: ;
E_100062f3:
            if ((int32_t)edx <= 0)
            {
                sf = (int32_t)edx < 0;
E_100062fb:
                if (sf) goto L_10006308;
E_100062fd:
                if (eax > 0x1000000u) goto L_100063c4;
L_10006308: ;
E_10006308:
                if ((int32_t)eax > 524288)
                {
E_10006377:
                    if ((int32_t)eax > 4194304)
                    {
E_100063a8:
                        if (eax == 0x800000u)
                        {
E_100063c0:
                            xi_st32(pnx_sp0 + (-392), (uint32_t)(0xffffff81u));
                            loc_188 = 0xffffff81u;
                        }
                        else
                        {
E_100063af:
                            if (eax == 0x1000000u)
                            {
E_100063b6:
                                xi_st32(pnx_sp0 + (-392), (uint32_t)(0x7fu));
                                loc_188 = 0x7fu;
                            }
                        }
                    }
                    else
                    {
                        zf = eax == 0x400000u;
E_1000637e:
                        if (zf)
                        {
E_100063a2:
                            xi_st32(pnx_sp0 + (-396), (uint32_t)(0xffffff81u));
                            loc_18c = 0xffffff81u;
                        }
                        else
                        {
E_10006380:
                            if (eax == 0x100000u)
                            {
E_10006398:
                                xi_st32(pnx_sp0 + (-384), (uint32_t)(0x7fu));
                                loc_180 = 0x7fu;
                            }
                            else
                            {
E_10006387:
                                if (eax == 0x200000u)
                                {
E_1000638e:
                                    xi_st32(pnx_sp0 + (-396), (uint32_t)(0x7fu));
                                    loc_18c = 0x7fu;
                                }
                            }
                        }
                    }
                }
                else
                {
                    zf = eax == 0x80000u;
E_1000630f:
                    if (zf)
                    {
E_10006371:
                        xi_st32(pnx_sp0 + (-384), (uint32_t)(0xffffff81u));
                        loc_180 = 0xffffff81u;
                    }
                    else
                    {
E_10006311:
                        if ((int32_t)eax > 128)
                        {
E_10006353:
                            if (eax == 0x20000u)
                            {
E_10006367:
                                xi_st32(pnx_sp0 + (-388), (uint32_t)(0x7fu));
                                loc_184 = 0x7fu;
                            }
                            else
                            {
E_1000635a:
                                if (eax == 0x40000u)
                                {
E_10006361:
                                    xi_st32(pnx_sp0 + (-388), (uint32_t)(0xffffff81u));
                                    loc_184 = 0xffffff81u;
                                }
                            }
                        }
                        else
                        {
                            zf = eax == 0x80u;
E_10006318:
                            if (zf)
                            {
E_10006349:
                                xi_st32(pnx_sp0 + (-368), (uint32_t)(0x7fu));
                                loc_170 = 0x7fu;
                            }
                            else
                            {
E_1000631a:
                                if (eax == 0x10u)
                                {
E_1000633f:
                                    xi_st32(pnx_sp0 + (-380), (uint32_t)(0x7fu));
                                    loc_17c = 0x7fu;
                                }
                                else
                                {
E_1000631f:
                                    if (eax == 0x20u)
                                    {
E_10006336:
                                        xi_st32(pnx_sp0 + (-380), (uint32_t)(0xffffff81u));
                                        loc_17c = 0xffffff81u;
                                    }
                                    else
                                    {
E_10006324:
                                        if (eax == 0x40u)
                                        {
E_1000632d:
                                            xi_st32(pnx_sp0 + (-368), (uint32_t)(0xffffff81u));
                                            loc_170 = 0xffffff81u;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_100063c4: ;
E_100063c4:
    if ((int32_t)(esi + 8u) < 256)
    {
        ebp = ebp + 1u;
        esi = esi + 8u;
        goto L_1000628f;
    }
E_100063d4:
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-308));
    edi = 0x10456448u;
L_100063df: ;
E_100063df:
    t158 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t158));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (4)) < -1)
    {
        eax = t158;
        goto L_100065fc;
    }
    eax = t158;
    ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    zf = xi_ld32(XI_PTR(unsigned char *, edi) + (4)) + 1u == 0u;
    sf = (int32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (4)) + 1u) < 0;
    of = (~xi_ld32(XI_PTR(unsigned char *, edi) + (4)) & (xi_ld32(XI_PTR(unsigned char *, edi) + (4)) ^ xi_ld32(XI_PTR(unsigned char *, edi) + (4)) + 1u)) >> 0x1fu;
E_100063f1:
    if (!zf && sf == of) goto L_100063fc;
E_100063f3:
    if (ecx < 0xfffffff6u) goto L_100065fc;
L_100063fc: ;
E_100063fc:
    if ((int32_t)eax > 0) goto L_100065fc;
    sf = (int32_t)eax < 0;
E_10006404:
    if (sf) goto L_1000640f;
E_10006406:
    if (ecx > 0xau) goto L_100065fc;
L_1000640f: ;
E_1000640f:
    t159 = xi_ld32(XI_PTR(unsigned char *, 0x10007788u + ecx * 4u + 0x28u));
    switch (t159 - XI_RD)
    {
    case 0x10006419u: ecx = ecx + 0xau; goto L_10006419;
    case 0x1000642au: goto L_1000642a;
    case 0x1000643eu: ecx = ecx + 0xau; goto L_1000643e;
    case 0x1000644fu: goto L_1000644f;
    case 0x10006463u: ecx = ecx + 0xau; goto L_10006463;
    case 0x10006474u: goto L_10006474;
    case 0x10006488u: ecx = ecx + 0xau; goto L_10006488;
    case 0x10006499u: goto L_10006499;
    case 0x100064adu: ecx = ecx + 0xau; goto L_100064ad;
    case 0x100064beu: goto L_100064be;
    case 0x100064d2u: ecx = ecx + 0xau; goto L_100064d2;
    case 0x100064e3u: goto L_100064e3;
    case 0x100064f7u: ecx = ecx + 0xau; goto L_100064f7;
    case 0x10006515u: ecx = ecx + 0xau; goto L_10006515;
    case 0x10006532u: ecx = ecx + 0xau; goto L_10006532;
    case 0x10006550u: ecx = ecx + 0xau; goto L_10006550;
    case 0x10006577u: ecx = ecx + 0xau; goto L_10006577;
    case 0x10006596u: goto L_10006596;
    case 0x100065b7u: goto L_100065b7;
    case 0x100065d6u: goto L_100065d6;
    case 0x100065fcu: goto L_100065fc;
    default: XI_TRAP(0x10006412u, "switch");
    }
    return 0;
L_10006281: ;
E_10006281:
    xi_st8(pnx_sp0 + (-397), (uint8_t)(1u));
    goto L_10006286;
L_10006419: ;
E_10006419:
    t185 = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
    xi_st16(XI_PTR(unsigned char *, t185) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx) + (2628))));
    eax = t185;
L_100065fc: ;
E_100065fc:
    if ((int32_t)(edi + 8u) < (int32_t)0x104564a8u)
    {
        edx = edx + 4u;
        edi = edi + 8u;
        goto L_100063df;
    }
E_1000660e:
    if ((XI_GLOBAL(uint8_t, 0x10455c3bu)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10455c3bu));
    }
    else
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10455c3bu));
E_10006617:
        xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-380), (uint32_t)(0u));
        loc_170 = 0u;
        loc_17c = 0u;
    }
E_1000661f:
    if ((XI_GLOBAL(uint8_t, 0x10455c3cu)) != 0u)
    {
E_10006628:
        xi_st32(pnx_sp0 + (-384), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-388), (uint32_t)(0u));
        loc_184 = 0u;
        loc_180 = 0u;
    }
E_10006630:
    t186 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (544));
    t187 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (548));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t187));
    if ((t186 & 0x2000000u) != 0u)
    {
        edi = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        goto L_100066a9;
    }
    ecx = t186;
    edi = (XI_GLOBAL(uint32_t, 0x104e1d44u));
E_10006653:
    if ((ecx & 0x4000000u) == 0u) goto L_1000667b;
E_1000665f:
    xi_st32(pnx_sp0 + (-388), (uint32_t)(loc_18c));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(loc_188));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-396), (uint32_t)(0u));
    ebp = 0u;
    loc_184 = loc_18c;
    loc_180 = loc_188;
    loc_18c = 0u;
    loc_188 = 0u;
L_100066c9: ;
E_100066c9:
    if ((int32_t)(((uint32_t)(int16_t)loc_18c ^ (uint32_t)((int32_t)(uint32_t)(int16_t)loc_18c >> 0x1fu)) - (uint32_t)((int32_t)(uint32_t)(int16_t)loc_18c >> 0x1fu)) < 42)
    {
E_100066d8:
        xi_st32(pnx_sp0 + (-396), (uint32_t)(0u));
        loc_18c = 0u;
    }
E_100066dc:
    if ((int32_t)(((uint32_t)(int16_t)ebp ^ (uint32_t)((int32_t)(uint32_t)(int16_t)ebp >> 0x1fu)) - (uint32_t)((int32_t)(uint32_t)(int16_t)ebp >> 0x1fu)) < 42)
    {
E_100066e9:
        xi_st32(pnx_sp0 + (-392), (uint32_t)(0u));
        ebp = 0u;
        loc_188 = 0u;
    }
E_100066ef:
    if ((int32_t)(((uint32_t)(int16_t)loc_184 ^ (uint32_t)((int32_t)(uint32_t)(int16_t)loc_184 >> 0x1fu)) - (uint32_t)((int32_t)(uint32_t)(int16_t)loc_184 >> 0x1fu)) < 42)
    {
E_100066fe:
        xi_st32(pnx_sp0 + (-388), (uint32_t)(0u));
        loc_184 = 0u;
    }
E_10006702:
    if ((int32_t)(((uint32_t)(int16_t)loc_180 ^ (uint32_t)((int32_t)(uint32_t)(int16_t)loc_180 >> 0x1fu)) - (uint32_t)((int32_t)(uint32_t)(int16_t)loc_180 >> 0x1fu)) < 42)
    {
E_10006711:
        xi_st32(pnx_sp0 + (-384), (uint32_t)(0u));
        loc_180 = 0u;
    }
E_10006715:
    if ((int32_t)(((uint32_t)(int16_t)loc_17c ^ (uint32_t)((int32_t)(uint32_t)(int16_t)loc_17c >> 0x1fu)) - (uint32_t)((int32_t)(uint32_t)(int16_t)loc_17c >> 0x1fu)) < 42)
    {
E_10006724:
        xi_st32(pnx_sp0 + (-380), (uint32_t)(0u));
        loc_17c = 0u;
    }
E_10006728:
    if ((int32_t)(((uint32_t)(int16_t)loc_170 ^ (uint32_t)((int32_t)(uint32_t)(int16_t)loc_170 >> 0x1fu)) - (uint32_t)((int32_t)(uint32_t)(int16_t)loc_170 >> 0x1fu)) < 42)
    {
E_10006737:
        xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
        loc_170 = 0u;
    }
E_1000673b:
    t188 = (uint32_t)(int16_t)ebp * (uint32_t)(int16_t)ebp;
    xi_st32(pnx_sp0 + (-340), (uint32_t)(t188));
    xi_st32(pnx_sp0 + (-344), (uint32_t)((uint32_t)(int16_t)ebp));
    xi_st32(pnx_sp0 + (-336), (uint32_t)((uint32_t)(int16_t)loc_18c));
    t189 = (uint32_t)(int16_t)loc_18c * (uint32_t)(int16_t)loc_18c;
    xi_st32(pnx_sp0 + (-352), (uint32_t)(t189));
    t190 = t188 + (uint32_t)(int16_t)loc_18c * (uint32_t)(int16_t)loc_18c;
    xi_st32(pnx_sp0 + (-316), (uint32_t)(t190));
    if ((int32_t)(t188 + (uint32_t)(int16_t)loc_18c * (uint32_t)(int16_t)loc_18c) > 9677)
    {
        eax = (uint32_t)(int16_t)ebp;
        esi = (uint32_t)(int16_t)loc_18c;
        loc_154 = t188;
        loc_158 = (uint32_t)(int16_t)ebp;
        loc_150 = (uint32_t)(int16_t)loc_18c;
        loc_160 = t189;
        loc_13c = t190;
E_1000676b:
        if ((int32_t)((esi ^ (uint32_t)((int32_t)esi >> 0x1fu)) - (uint32_t)((int32_t)esi >> 0x1fu)) <= (int32_t)((eax ^ (uint32_t)((int32_t)eax >> 0x1fu)) - (uint32_t)((int32_t)eax >> 0x1fu)))
        {
            ecx = (eax ^ (uint32_t)((int32_t)eax >> 0x1fu)) - (uint32_t)((int32_t)eax >> 0x1fu);
            eax = (esi ^ (uint32_t)((int32_t)esi >> 0x1fu)) - (uint32_t)((int32_t)esi >> 0x1fu);
            edx = (uint32_t)((int32_t)esi >> 0x1fu);
            x0 = (double)(int32_t)loc_13c;
E_10006787:
            x1 = (double)(int32_t)loc_154;
        }
        else
        {
            ecx = (eax ^ (uint32_t)((int32_t)eax >> 0x1fu)) - (uint32_t)((int32_t)eax >> 0x1fu);
            eax = (esi ^ (uint32_t)((int32_t)esi >> 0x1fu)) - (uint32_t)((int32_t)esi >> 0x1fu);
            edx = (uint32_t)((int32_t)esi >> 0x1fu);
            x0 = (double)(int32_t)loc_13c;
E_10006781:
            x1 = (double)(int32_t)loc_160;
        }
E_1000678b:
        *out_ecx = ecx;
        *out_edx = edx;
        d191 = xi_fr(pnx_fcw, (double)(int32_t)loc_150 * xi_fr(pnx_fcw, x0 / x1));
        d192 = xi_fr(pnx_fcw, x0 / x1);
        xi_fpush(pnx_st, pnx_top, d191);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
        t193 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t194 = (*out_ecx);
        t195 = (*out_edx);
        eax = t193;
        ecx = t194;
        edx = t195;
        x0 = d192;
E_10006798:
        xi_st32(pnx_sp0 + (-396), (uint32_t)(eax));
        d196 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(pnx_sp0 + (-344)) * x0);
        xi_fpush(pnx_st, pnx_top, d196);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
        t197 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        eax = t197;
E_100067a7:
        xi_st32(pnx_sp0 + (-392), (uint32_t)(eax));
        ebp = eax;
        loc_170 = xi_ld32(pnx_sp0 + (-368));
        loc_17c = xi_ld32(pnx_sp0 + (-380));
        loc_184 = xi_ld32(pnx_sp0 + (-388));
        loc_180 = xi_ld32(pnx_sp0 + (-384));
        loc_18c = xi_ld32(pnx_sp0 + (-396));
        loc_188 = eax;
    }
E_100067af:
    if ((int32_t)(((uint32_t)(int16_t)loc_18c ^ (uint32_t)((int32_t)(uint32_t)(int16_t)loc_18c >> 0x1fu)) - (uint32_t)((int32_t)(uint32_t)(int16_t)loc_18c >> 0x1fu)) > 127)
    {
        eax = ((uint32_t)(int16_t)loc_18c ^ (uint32_t)((int32_t)(uint32_t)(int16_t)loc_18c >> 0x1fu)) - (uint32_t)((int32_t)(uint32_t)(int16_t)loc_18c >> 0x1fu);
        ecx = (uint32_t)(int16_t)loc_18c;
E_100067c0:
        t198 = xi_divs(eax, ecx);
        t199 = xi_mods(eax, ecx);
        t200 = (t198 << 7u) - t198;
        xi_st32(pnx_sp0 + (-396), (uint32_t)(t200));
        loc_18c = t200;
    }
E_100067ce:
    if ((int32_t)(((uint32_t)(int16_t)ebp ^ (uint32_t)((int32_t)(uint32_t)(int16_t)ebp >> 0x1fu)) - (uint32_t)((int32_t)(uint32_t)(int16_t)ebp >> 0x1fu)) <= 127)
    {
        eax = ((uint32_t)(int16_t)ebp ^ (uint32_t)((int32_t)(uint32_t)(int16_t)ebp >> 0x1fu)) - (uint32_t)((int32_t)(uint32_t)(int16_t)ebp >> 0x1fu);
        edx = (uint32_t)((int32_t)(uint32_t)(int16_t)ebp >> 0x1fu);
    }
    else
    {
        eax = ((uint32_t)(int16_t)ebp ^ (uint32_t)((int32_t)(uint32_t)(int16_t)ebp >> 0x1fu)) - (uint32_t)((int32_t)(uint32_t)(int16_t)ebp >> 0x1fu);
        ecx = (uint32_t)(int16_t)ebp;
E_100067dd:
        t201 = xi_divs(eax, ecx);
        t202 = xi_mods(eax, ecx);
        t203 = (t201 << 7u) - t201;
        xi_st32(pnx_sp0 + (-392), (uint32_t)(t203));
        eax = t201;
        edx = t203;
        loc_188 = t203;
    }
E_100067eb:
    xi_st8(XI_PTR(unsigned char *, edi) + (594), (uint8_t)((uint8_t)((uint8_t)loc_18c + 0x80u)));
    t204 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    xi_st8(XI_PTR(unsigned char *, t204) + (595), (uint8_t)((uint8_t)((uint8_t)loc_188 + 0x80u)));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (592), (uint8_t)((uint8_t)((uint8_t)loc_184 + 0x80u)));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (593), (uint8_t)((uint8_t)((uint8_t)loc_180 + 0x80u)));
    if ((int16_t)loc_17c <= 63)
    {
        eax = loc_17c;
        ecx = (t204 & 0xffffff00u) | (uint8_t)((uint8_t)loc_180 + 0x80u);
        edx = xi_ld32(pnx_sp0 + (-360));
        goto L_10006886;
    }
    edx = xi_ld32(pnx_sp0 + (-360));
E_1000683c:
    if ((edx & 0x10u) == 0u)
    {
E_10006847:
        t205 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (552)) | 0x10u;
        t206 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        xi_st32(XI_PTR(unsigned char *, t206) + (552), (uint32_t)(t205));
        t207 = xi_ld32(XI_PTR(unsigned char *, t206) + (556));
        xi_st32(XI_PTR(unsigned char *, t206) + (556), (uint32_t)(t207));
        t208 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568)) | 0x10u;
        t209 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        xi_st32(XI_PTR(unsigned char *, t209) + (568), (uint32_t)(t208));
        t210 = xi_ld32(XI_PTR(unsigned char *, t209) + (572));
        xi_st32(XI_PTR(unsigned char *, t209) + (572), (uint32_t)(t210));
    }
E_10006875:
    eax = (XI_GLOBAL(uint32_t, 0x104e1d44u)) + 0x220u;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (544)) | 0x10u;
L_100068d4: ;
E_100068d4:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(ecx));
    t217 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t217));
    ecx = t217;
L_100068dc: ;
E_100068dc:
    if ((int16_t)loc_170 <= 63)
    {
        eax = loc_170;
        goto L_10006944;
    }
E_100068e6:
    if ((edx & 0x80u) == 0u)
    {
E_100068f3:
        t218 = (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (552)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (552)) | 0x80u);
        t219 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        xi_st32(XI_PTR(unsigned char *, t219) + (552), (uint32_t)(t218));
        t220 = xi_ld32(XI_PTR(unsigned char *, t219) + (556));
        xi_st32(XI_PTR(unsigned char *, t219) + (556), (uint32_t)(t220));
        t221 = (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568)) | 0x80u);
        t222 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        xi_st32(XI_PTR(unsigned char *, t222) + (568), (uint32_t)(t221));
        t223 = xi_ld32(XI_PTR(unsigned char *, t222) + (572));
        xi_st32(XI_PTR(unsigned char *, t222) + (572), (uint32_t)(t223));
    }
E_1000692d:
    eax = (XI_GLOBAL(uint32_t, 0x104e1d44u)) + 0x220u;
    ecx = (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (544)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (544)) | 0x80u);
    edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
L_100069a4: ;
E_100069a4:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(ecx));
    t230 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t230));
    ecx = t230;
L_100069ac: ;
E_100069ac:
    xi_st32(XI_PTR(unsigned char *, ebx) + (3220), (uint32_t)(0x10u));
    if ((XI_GLOBAL(uint8_t, 0x10455c34u)) == 0u)
    {
        ebp = ebx + 0xc94u;
        goto L_10006c72;
    }
    ebp = ebx + 0xc94u;
E_100069c6:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (144)) == 0u) goto L_10006c72;
    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (144));
E_100069d4:
    xi_st32(pnx_sp0 + (-420), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-424), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-428), (uint32_t)(ebx + 0xb54u));
    xi_st32(pnx_sp0 + (-432), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-436), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t231 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
    t232 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t231) + (40))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0x14u, (uint32_t)(uintptr_t)(ebx + 0xb54u), (uint32_t)(uintptr_t)(ebp), 0u);
    t233 = (*out_edx);
    eax = t232;
    edx = t233;
    edi = ebx + 0xb54u;
E_100069e6:
    if (eax == 0u)
    {
E_100069ff:
        t234 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        XI_GLOBAL(uint8_t, 0x1045654au) = (uint8_t)(0u);
;
        xi_st8(pnx_sp0 + (-397), (uint8_t)(1u));
        if ((xi_ld32(XI_PTR(unsigned char *, t234) + (548)) & 4u) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, t234) + (548)) & 4u;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, t234) + (548)) & 4u;
E_10006a1f:
            xi_st8(pnx_sp0 + (-397), (uint8_t)(0u));
        }
E_10006a24:
        XI_GLOBAL(uint8_t, 0x1045654au) = (uint8_t)(0u);
;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) <= 0)
        {
            ebx = 0u;
            loc_168 = xi_ld32(pnx_sp0 + (-360));
            loc_164 = xi_ld32(pnx_sp0 + (-356));
            goto L_1000746a;
        }
        ebx = 0u;
L_10006a38: ;
E_10006a38:
        if (xi_ld32(XI_PTR(unsigned char *, edi) + (4)) != 0x80u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
            goto L_10006b80;
        }
E_10006a46:
        eax = 0u;
        ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
L_10006a4a: ;
E_10006a4a:
        if (ecx == eax + 0x30u) goto L_10006a5e;
        edx = eax + 0x30u;
E_10006a51:
        if ((int32_t)(eax + 1u) < 128)
        {
            eax = eax + 1u;
            goto L_10006a4a;
        }
E_10006a59:
L_10006c5e: ;
E_10006c5e:
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (0)))
        {
            ebx = ebx + 1u;
            edi = edi + 0x14u;
            goto L_10006a38;
        }
        ebx = ebx + 1u;
E_10006c6d:
        loc_168 = xi_ld32(pnx_sp0 + (-360));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
    }
    else
    {
E_100069ea:
        xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(0u));
        eax = 0u;
        ecx = 0x50u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        loc_168 = xi_ld32(pnx_sp0 + (-360));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
    }
    goto L_1000746a;
L_1000642a: ;
E_1000642a:
    t184 = xi_ld16(XI_PTR(unsigned char *, ebx) + (2628));
    xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0))) + (0), (uint16_t)((uint16_t)-t184));
    eax = (eax & 0xffff0000u) | (uint16_t)-t184;
    goto L_100065fc;
L_1000643e: ;
E_1000643e:
    t183 = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
    xi_st16(XI_PTR(unsigned char *, t183) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx) + (2632))));
    eax = t183;
    goto L_100065fc;
L_1000644f: ;
E_1000644f:
    t182 = xi_ld16(XI_PTR(unsigned char *, ebx) + (2632));
    xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0))) + (0), (uint16_t)((uint16_t)-t182));
    eax = (eax & 0xffff0000u) | (uint16_t)-t182;
    goto L_100065fc;
L_10006463: ;
E_10006463:
    t181 = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
    xi_st16(XI_PTR(unsigned char *, t181) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx) + (2636))));
    eax = t181;
    goto L_100065fc;
L_10006474: ;
E_10006474:
    t180 = xi_ld16(XI_PTR(unsigned char *, ebx) + (2636));
    xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0))) + (0), (uint16_t)((uint16_t)-t180));
    eax = (eax & 0xffff0000u) | (uint16_t)-t180;
    goto L_100065fc;
L_10006488: ;
E_10006488:
    t179 = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
    xi_st16(XI_PTR(unsigned char *, t179) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx) + (2640))));
    eax = t179;
    goto L_100065fc;
L_10006499: ;
E_10006499:
    t178 = xi_ld16(XI_PTR(unsigned char *, ebx) + (2640));
    xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0))) + (0), (uint16_t)((uint16_t)-t178));
    eax = (eax & 0xffff0000u) | (uint16_t)-t178;
    goto L_100065fc;
L_100064ad: ;
E_100064ad:
    t177 = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
    xi_st16(XI_PTR(unsigned char *, t177) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx) + (2644))));
    eax = t177;
    goto L_100065fc;
L_100064be: ;
E_100064be:
    t176 = xi_ld16(XI_PTR(unsigned char *, ebx) + (2644));
    xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0))) + (0), (uint16_t)((uint16_t)-t176));
    eax = (eax & 0xffff0000u) | (uint16_t)-t176;
    goto L_100065fc;
L_100064d2: ;
E_100064d2:
    t175 = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
    xi_st16(XI_PTR(unsigned char *, t175) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx) + (2648))));
    eax = t175;
    goto L_100065fc;
L_100064e3: ;
E_100064e3:
    t174 = xi_ld16(XI_PTR(unsigned char *, ebx) + (2648));
    xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0))) + (0), (uint16_t)((uint16_t)-t174));
    eax = (eax & 0xffff0000u) | (uint16_t)-t174;
    goto L_100065fc;
L_100064f7: ;
E_100064f7:
    if ((XI_GLOBAL(uint8_t, 0x10455c36u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
        goto L_100065f9;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
E_10006506:
    xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx) + (2652))));
    goto L_100065fc;
L_10006515: ;
E_10006515:
    if ((XI_GLOBAL(uint8_t, 0x10455c36u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10455c36u));
        goto L_1000656d;
    }
E_1000651e:
    t173 = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
    xi_st16(XI_PTR(unsigned char *, t173) + (0), (uint16_t)((uint16_t)-xi_ld16(XI_PTR(unsigned char *, ebx) + (2652))));
    eax = t173;
    goto L_100065fc;
L_10006532: ;
E_10006532:
    if ((XI_GLOBAL(uint8_t, 0x10455c36u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
        goto L_100065f9;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
E_10006541:
    xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx) + (2656))));
    goto L_100065fc;
L_10006550: ;
E_10006550:
    if ((XI_GLOBAL(uint8_t, 0x10455c36u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10455c36u));
        goto L_1000656d;
    }
E_10006559:
    t172 = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
    xi_st16(XI_PTR(unsigned char *, t172) + (0), (uint16_t)((uint16_t)-xi_ld16(XI_PTR(unsigned char *, ebx) + (2656))));
    eax = t172;
    goto L_100065fc;
L_1000656d: ;
E_1000656d:
    xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0))) + (0), (uint16_t)(0u));
    goto L_100065fc;
L_10006577: ;
E_10006577:
    if ((XI_GLOBAL(uint8_t, 0x10455c35u)) == 0u) goto L_100065f7;
E_10006580:
    t169 = xi_ld32(XI_PTR(unsigned char *, ebx) + (2660));
    xi_st32(pnx_sp0 + (-420), (uint32_t)(t169));
    *out_eax = t169;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
    t170 = Input_MapAxisLow(t169);
    t171 = (*out_edx);
    eax = t170;
    edx = t171;
E_1000658c:
    xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0))) + (0), (uint16_t)((uint16_t)eax));
    loc_170 = xi_ld32(pnx_sp0 + (-368));
    loc_17c = xi_ld32(pnx_sp0 + (-380));
    loc_184 = xi_ld32(pnx_sp0 + (-388));
    loc_180 = xi_ld32(pnx_sp0 + (-384));
    loc_18c = xi_ld32(pnx_sp0 + (-396));
    loc_188 = xi_ld32(pnx_sp0 + (-392));
    goto L_100065fc;
L_10006596: ;
E_10006596:
    if ((XI_GLOBAL(uint8_t, 0x10455c35u)) == 0u) goto L_100065f7;
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10455c35u));
E_1000659f:
    t166 = xi_ld32(XI_PTR(unsigned char *, ebx) + (2660));
    xi_st32(pnx_sp0 + (-420), (uint32_t)(t166));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
    t167 = Input_MapAxisLow(t166);
    t168 = (*out_edx);
    eax = t167;
    edx = t168;
E_100065ab:
    xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0))) + (0), (uint16_t)((uint16_t)-eax));
    eax = -eax;
    loc_170 = xi_ld32(pnx_sp0 + (-368));
    loc_17c = xi_ld32(pnx_sp0 + (-380));
    loc_184 = xi_ld32(pnx_sp0 + (-388));
    loc_180 = xi_ld32(pnx_sp0 + (-384));
    loc_18c = xi_ld32(pnx_sp0 + (-396));
    loc_188 = xi_ld32(pnx_sp0 + (-392));
    goto L_100065fc;
L_100065b7: ;
E_100065b7:
    if ((XI_GLOBAL(uint8_t, 0x10455c35u)) == 0u) goto L_100065f7;
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10455c35u));
E_100065c0:
    t163 = xi_ld32(XI_PTR(unsigned char *, ebx) + (2660));
    xi_st32(pnx_sp0 + (-420), (uint32_t)(t163));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
    t164 = (Input_MapAxisHigh(t163, eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t165 = (*out_edx);
    eax = t164;
    edx = t165;
E_100065cc:
    xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0))) + (0), (uint16_t)((uint16_t)eax));
    loc_170 = xi_ld32(pnx_sp0 + (-368));
    loc_17c = xi_ld32(pnx_sp0 + (-380));
    loc_184 = xi_ld32(pnx_sp0 + (-388));
    loc_180 = xi_ld32(pnx_sp0 + (-384));
    loc_18c = xi_ld32(pnx_sp0 + (-396));
    loc_188 = xi_ld32(pnx_sp0 + (-392));
    goto L_100065fc;
L_100065d6: ;
E_100065d6:
    if ((XI_GLOBAL(uint8_t, 0x10455c35u)) == 0u) goto L_100065f7;
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10455c35u));
E_100065df:
    t160 = xi_ld32(XI_PTR(unsigned char *, ebx) + (2660));
    xi_st32(pnx_sp0 + (-420), (uint32_t)(t160));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
    t161 = (Input_MapAxisHigh(t160, eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t162 = (*out_edx);
    eax = t161;
    edx = t162;
E_100065eb:
    xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0))) + (0), (uint16_t)((uint16_t)-eax));
    eax = -eax;
    loc_170 = xi_ld32(pnx_sp0 + (-368));
    loc_17c = xi_ld32(pnx_sp0 + (-380));
    loc_184 = xi_ld32(pnx_sp0 + (-388));
    loc_180 = xi_ld32(pnx_sp0 + (-384));
    loc_18c = xi_ld32(pnx_sp0 + (-396));
    loc_188 = xi_ld32(pnx_sp0 + (-392));
    goto L_100065fc;
L_100065f7: ;
E_100065f7:
    eax = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
L_100065f9: ;
E_100065f9:
    xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)(0u));
    goto L_100065fc;
L_1000667b: ;
E_1000667b:
    if ((XI_GLOBAL(uint16_t, 0x10455c3eu)) != 2u)
    {
        eax = (XI_GLOBAL(uint16_t, 0x10455c3eu));
        goto L_100066a3;
    }
E_10006687:
    xi_st32(pnx_sp0 + (-388), (uint32_t)(loc_18c));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(loc_188));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-396), (uint32_t)(0u));
    ebp = 0u;
    loc_184 = loc_18c;
    loc_180 = loc_188;
    loc_18c = 0u;
    loc_188 = 0u;
    goto L_100066c9;
L_100066a3: ;
E_100066a3:
    if ((uint16_t)eax != 1u) goto L_100066c5;
L_100066a9: ;
E_100066a9:
    xi_st32(pnx_sp0 + (-380), (uint32_t)(loc_18c));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(loc_188));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-396), (uint32_t)(0u));
    ebp = 0u;
    loc_170 = loc_188;
    loc_17c = loc_18c;
    loc_18c = 0u;
    loc_188 = 0u;
    goto L_100066c9;
L_100066c5: ;
E_100066c5:
    ebp = loc_188;
    goto L_100066c9;
L_10006886: ;
E_10006886:
    if ((int16_t)eax >= -63) goto L_100068dc;
E_1000688c:
    if ((edx & 0x20u) == 0u)
    {
E_10006897:
        t211 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (552)) | 0x20u;
        t212 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        xi_st32(XI_PTR(unsigned char *, t212) + (552), (uint32_t)(t211));
        t213 = xi_ld32(XI_PTR(unsigned char *, t212) + (556));
        xi_st32(XI_PTR(unsigned char *, t212) + (556), (uint32_t)(t213));
        t214 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568)) | 0x20u;
        t215 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        xi_st32(XI_PTR(unsigned char *, t215) + (568), (uint32_t)(t214));
        t216 = xi_ld32(XI_PTR(unsigned char *, t215) + (572));
        xi_st32(XI_PTR(unsigned char *, t215) + (572), (uint32_t)(t216));
    }
E_100068c5:
    eax = (XI_GLOBAL(uint32_t, 0x104e1d44u)) + 0x220u;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (544)) | 0x20u;
    goto L_100068d4;
L_10006944: ;
E_10006944:
    if ((int16_t)eax >= -63) goto L_100069ac;
E_1000694a:
    if ((edx & 0x40u) == 0u)
    {
E_10006955:
        t224 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (552)) | 0x40u;
        t225 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        xi_st32(XI_PTR(unsigned char *, t225) + (552), (uint32_t)(t224));
        t226 = xi_ld32(XI_PTR(unsigned char *, t225) + (556));
        xi_st32(XI_PTR(unsigned char *, t225) + (556), (uint32_t)(t226));
        t227 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568)) | 0x40u;
        t228 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        xi_st32(XI_PTR(unsigned char *, t228) + (568), (uint32_t)(t227));
        t229 = xi_ld32(XI_PTR(unsigned char *, t228) + (572));
        xi_st32(XI_PTR(unsigned char *, t228) + (572), (uint32_t)(t229));
    }
E_1000698f:
    eax = (XI_GLOBAL(uint32_t, 0x104e1d44u)) + 0x220u;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (544)) | 0x40u;
    edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    goto L_100069a4;
L_10006a5e: ;
E_10006a5e:
    if (xi_ld8(pnx_sp0 + (-397)) == 0u) goto L_10006af5;
E_10006a6a:
    t235 = xi_ld32(XI_PTR(unsigned char *, 0x10456048u + eax * 8u));
    if ((t235 & xi_ld32(XI_PTR(unsigned char *, 0x1045604cu + eax * 8u))) == 0xffffffffu)
    {
        ecx = t235 & xi_ld32(XI_PTR(unsigned char *, 0x1045604cu + eax * 8u));
        edx = t235;
        goto L_10006c5e;
    }
    edx = t235;
    esi = xi_ld32(XI_PTR(unsigned char *, 0x1045604cu + eax * 8u));
E_10006a85:
    t236 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    xi_st32(XI_PTR(unsigned char *, t236) + (552), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t236) + (552)) | edx));
    t237 = xi_ld32(XI_PTR(unsigned char *, t236) + (556)) | esi;
    xi_st32(XI_PTR(unsigned char *, t236) + (556), (uint32_t)(t237));
    t238 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568)) | xi_ld32(XI_PTR(unsigned char *, 0x10456048u + eax * 8u));
    t239 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    xi_st32(XI_PTR(unsigned char *, t239) + (568), (uint32_t)(t238));
    t240 = xi_ld32(XI_PTR(unsigned char *, t239) + (572)) | xi_ld32(XI_PTR(unsigned char *, 0x1045604cu + eax * 8u));
    xi_st32(XI_PTR(unsigned char *, t239) + (572), (uint32_t)(t240));
    t241 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (544)) | xi_ld32(XI_PTR(unsigned char *, 0x10456048u + eax * 8u));
    t242 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    xi_st32(XI_PTR(unsigned char *, t242) + (544), (uint32_t)(t241));
    ecx = t242 + 0x220u;
    edx = xi_ld32(XI_PTR(unsigned char *, t242) + (548)) | xi_ld32(XI_PTR(unsigned char *, 0x1045604cu + eax * 8u));
L_10006c5b: ;
E_10006c5b:
    xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(edx));
    goto L_10006c5e;
L_10006af5: ;
E_10006af5:
    t243 = xi_ld32(XI_PTR(unsigned char *, 0x10455c48u + eax * 8u));
    if ((t243 & xi_ld32(XI_PTR(unsigned char *, 0x10455c4cu + eax * 8u))) == 0xffffffffu)
    {
        ecx = t243 & xi_ld32(XI_PTR(unsigned char *, 0x10455c4cu + eax * 8u));
        edx = t243;
        goto L_10006c5e;
    }
    edx = t243;
    esi = xi_ld32(XI_PTR(unsigned char *, 0x10455c4cu + eax * 8u));
E_10006b10:
    t244 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    xi_st32(XI_PTR(unsigned char *, t244) + (552), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t244) + (552)) | edx));
    t245 = xi_ld32(XI_PTR(unsigned char *, t244) + (556)) | esi;
    xi_st32(XI_PTR(unsigned char *, t244) + (556), (uint32_t)(t245));
    t246 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568)) | xi_ld32(XI_PTR(unsigned char *, 0x10455c48u + eax * 8u));
    t247 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    xi_st32(XI_PTR(unsigned char *, t247) + (568), (uint32_t)(t246));
    t248 = xi_ld32(XI_PTR(unsigned char *, t247) + (572)) | xi_ld32(XI_PTR(unsigned char *, 0x10455c4cu + eax * 8u));
    xi_st32(XI_PTR(unsigned char *, t247) + (572), (uint32_t)(t248));
    t249 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (544)) | xi_ld32(XI_PTR(unsigned char *, 0x10455c48u + eax * 8u));
    t250 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    xi_st32(XI_PTR(unsigned char *, t250) + (544), (uint32_t)(t249));
    ecx = t250 + 0x220u;
    edx = xi_ld32(XI_PTR(unsigned char *, t250) + (548)) | xi_ld32(XI_PTR(unsigned char *, 0x10455c4cu + eax * 8u));
    goto L_10006c5b;
L_10006b80: ;
E_10006b80:
    if (eax != 0u) goto L_10006c5e;
E_10006b88:
    ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
L_10006b8a: ;
E_10006b8a:
    if (ecx == eax + 0x30u) goto L_10006b9e;
    edx = eax + 0x30u;
E_10006b91:
    if ((int32_t)(eax + 1u) < 128)
    {
        eax = eax + 1u;
        goto L_10006b8a;
    }
E_10006b99:
    goto L_10006c5e;
L_10006b9e: ;
E_10006b9e:
    if (xi_ld8(pnx_sp0 + (-397)) == 0u) goto L_10006c01;
E_10006ba6:
    t251 = xi_ld32(XI_PTR(unsigned char *, 0x10456048u + eax * 8u));
    if ((t251 & xi_ld32(XI_PTR(unsigned char *, 0x1045604cu + eax * 8u))) == 0xffffffffu)
    {
        ecx = t251 & xi_ld32(XI_PTR(unsigned char *, 0x1045604cu + eax * 8u));
        edx = t251;
        goto L_10006c5e;
    }
    edx = t251;
    esi = xi_ld32(XI_PTR(unsigned char *, 0x1045604cu + eax * 8u));
E_10006bc1:
    t252 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    xi_st32(XI_PTR(unsigned char *, t252) + (560), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t252) + (560)) | edx));
    t253 = xi_ld32(XI_PTR(unsigned char *, t252) + (564)) | esi;
    xi_st32(XI_PTR(unsigned char *, t252) + (564), (uint32_t)(t253));
    t254 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (544)) ^ xi_ld32(XI_PTR(unsigned char *, 0x10456048u + eax * 8u));
    t255 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    xi_st32(XI_PTR(unsigned char *, t255) + (544), (uint32_t)(t254));
    eax = xi_ld32(XI_PTR(unsigned char *, 0x1045604cu + eax * 8u));
    ecx = t255 + 0x220u;
L_10006c56: ;
E_10006c56:
    edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) ^ eax;
    goto L_10006c5b;
L_10006c01: ;
E_10006c01:
    t256 = xi_ld32(XI_PTR(unsigned char *, 0x10455c48u + eax * 8u));
    if ((t256 & xi_ld32(XI_PTR(unsigned char *, 0x10455c4cu + eax * 8u))) == 0xffffffffu)
    {
        ecx = t256 & xi_ld32(XI_PTR(unsigned char *, 0x10455c4cu + eax * 8u));
        edx = t256;
        goto L_10006c5e;
    }
    edx = t256;
    esi = xi_ld32(XI_PTR(unsigned char *, 0x10455c4cu + eax * 8u));
E_10006c18:
    t257 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    xi_st32(XI_PTR(unsigned char *, t257) + (560), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t257) + (560)) | edx));
    t258 = xi_ld32(XI_PTR(unsigned char *, t257) + (564)) | esi;
    xi_st32(XI_PTR(unsigned char *, t257) + (564), (uint32_t)(t258));
    t259 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (544)) ^ xi_ld32(XI_PTR(unsigned char *, 0x10455c48u + eax * 8u));
    t260 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    xi_st32(XI_PTR(unsigned char *, t260) + (544), (uint32_t)(t259));
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10455c4cu + eax * 8u));
    ecx = t260 + 0x220u;
    goto L_10006c56;
L_10006c72: ;
E_10006c72:
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(0u));
    loc_168 = xi_ld32(pnx_sp0 + (-360));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    goto L_1000746a;
L_10006c7e: ;
E_10006c7e:
    if (xi_ld8(XI_PTR(unsigned char *, ebx) + (3225)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (3225));
        goto L_1000743c;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (3225));
E_10006c8c:
    t261 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (28));
    t262 = (XI_GLOBAL(uint8_t, 0x10455c37u));
    xi_st8(pnx_sp0 + (-352), (uint8_t)((uint8_t)t261));
    if ((uint8_t)t262 == 0u)
    {
        eax = (eax & 0xffffff00u) | t261;
        goto L_10006ca7;
    }
    eax = (eax & 0xffffff00u) | t261;
E_10006ca3:
    if ((uint8_t)eax == 0u) goto L_10006cb9;
L_10006ca7: ;
E_10006ca7:
    t263 = (uint8_t)xi_ld32(pnx_sp0 + (-352));
    xi_st32(pnx_sp0 + (-420), (uint32_t)(t263));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
    *out_eax = Frame_Render_step_sys_get_frame_delta_clamped_inner_step(0u, t263, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax));
    t264 = (*out_edx);
    edx = t264;
    loc_168 = xi_ld32(pnx_sp0 + (-360));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
L_10006cb9: ;
E_10006cb9:
    edi = ebx + 0xa44u;
    eax = 0u;
    ecx = 0x44u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
    *out_eax = DirectInput_ApplyRumble(0u, XI_CAST(unsigned char *, ebx), in_df, eax, ebx, edi, (*out_edx), esi, ebx, edi, esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_10006ccf:
    xi_st32(pnx_sp0 + (-332), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-420), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-332))));
    xi_st32(pnx_sp0 + (-324), (uint32_t)(0u));
    t265 = xi_ld32(XI_PTR(unsigned char *, ebx) + (3228));
    xi_st32(pnx_sp0 + (-424), (uint32_t)(t265));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(0u));
    *out_eax = 0u;
    *out_ecx = ebx;
    *out_edx = t265;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
    t266 = Frame_Render_step_sys_get_frame_delta_clamped_inner_step_a(0u, t265, (uint32_t)(pnx_sp0_src + (uint32_t)(-332)), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax));
    t267 = (*out_ecx);
    t268 = (*out_edx);
    eax = t266;
    ecx = t267;
    edx = t268;
E_10006cfc:
    if (eax != 0u)
    {
        loc_168 = xi_ld32(pnx_sp0 + (-360));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        goto L_1000746a;
    }
E_10006d04:
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-340), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-336), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-397), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(0u));
    ecx = 0u;
    loc_13c = 0u;
    loc_154 = 0u;
    loc_150 = 0u;
    loc_158 = 0u;
    loc_160 = 0u;
L_10006d21: ;
E_10006d21:
    if (xi_ld32(XI_PTR(unsigned char *, 0x1032981cu + ecx)) == 0x10000u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x1032981cu + ecx));
        goto L_10006d49;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x1032981cu + ecx));
E_10006d2e:
    if (eax == 0x20000u) goto L_10006d43;
E_10006d35:
    zf = 1u;
L_10006d4f: ;
E_10006d4f:
    if (zf) goto L_10006e16;
E_10006d55:
    edx = 0u;
    esi = xi_ld32(XI_PTR(unsigned char *, 0x10329818u + ecx));
L_10006d5d: ;
E_10006d5d:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, 0x10455b20u + edx)) > 16)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10455b20u + edx));
        goto L_10006e08;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10455b20u + edx));
    cf = xi_ld8(XI_PTR(unsigned char *, 0x10455b20u + edx)) < 0x10u;
    pf = PARITY((uint8_t)(xi_ld8(XI_PTR(unsigned char *, 0x10455b20u + edx)) - 0x10u));
    zf = (uint8_t)(xi_ld8(XI_PTR(unsigned char *, 0x10455b20u + edx)) - 0x10u) == 0u;
    sf = (int8_t)(xi_ld8(XI_PTR(unsigned char *, 0x10455b20u + edx)) - 0x10u) < 0;
    of = ((xi_ld8(XI_PTR(unsigned char *, 0x10455b20u + edx)) ^ 0x10u) & (xi_ld8(XI_PTR(unsigned char *, 0x10455b20u + edx)) ^ (uint8_t)(xi_ld8(XI_PTR(unsigned char *, 0x10455b20u + edx)) - 0x10u))) >> 7u;
E_10006d6c:
    if (esi != 1u << (ecx & 0x1fu)) goto L_10006e08;
E_10006d7b:
    t269 = xi_ld32(XI_PTR(unsigned char *, 0x10329688u + edx * 8u));
    if ((t269 & xi_ld32(XI_PTR(unsigned char *, 0x1032968cu + edx * 8u))) != 0xffffffffu)
    {
        eax = t269;
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x1032968cu + edx * 8u));
        goto L_10006df8;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x1032968cu + edx * 8u));
E_10006d92:
    if (xi_ld32(XI_PTR(unsigned char *, 0x1034f930u + edx * 4u)) - 0x11u > 7u) goto L_10006e08;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x1034f930u + edx * 4u)) - 0x11u;
E_10006da1:
    t270 = xi_ld32(XI_PTR(unsigned char *, 0x100077dcu + eax * 4u));
    switch (t270 - XI_RD)
    {
    case 0x10006da8u: goto L_10006da8;
    case 0x10006db2u: goto L_10006db2;
    case 0x10006dbcu: goto L_10006dbc;
    case 0x10006dc6u: goto L_10006dc6;
    case 0x10006dd0u: goto L_10006dd0;
    case 0x10006ddau: goto L_10006dda;
    case 0x10006de4u: goto L_10006de4;
    case 0x10006deeu: goto L_10006dee;
    default: XI_TRAP(0x10006da1u, "switch");
    }
    return 0;
L_10006d43: ;
E_10006d43:
    eax = eax & 0xffffff00u;
L_10006d4d: ;
E_10006d4d:
    zf = (uint8_t)eax == 0u;
    goto L_10006d4f;
L_10006d49: ;
E_10006d49:
    eax = eax & 0xffffff00u;
    goto L_10006d4d;
L_10006da8: ;
E_10006da8:
    xi_st32(pnx_sp0 + (-336), (uint32_t)(0xffffff81u));
    loc_150 = 0xffffff81u;
L_10006e08: ;
E_10006e08:
    if (edx + 1u < 0x21u)
    {
        edx = edx + 1u;
        goto L_10006d5d;
    }
E_10006e12:
    ecx = loc_160;
L_10006e16: ;
E_10006e16:
    xi_st32(pnx_sp0 + (-352), (uint32_t)(ecx + 0x10u));
    if (ecx + 0x10u < 0x180u)
    {
        loc_160 = ecx + 0x10u;
        ecx = ecx + 0x10u;
        goto L_10006d21;
    }
E_10006e29:
    xi_st32(pnx_sp0 + (-352), (uint32_t)(0u));
    ecx = 0u;
    loc_160 = 0u;
    loc_178 = xi_ld32(pnx_sp0 + (-376));
    loc_174 = xi_ld32(pnx_sp0 + (-372));
L_10006e2f: ;
E_10006e2f:
    if (xi_ld32(XI_PTR(unsigned char *, 0x1032981cu + ecx)) == 0x10000u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x1032981cu + ecx));
        goto L_10006e57;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x1032981cu + ecx));
E_10006e3c:
    if (eax == 0x20000u) goto L_10006e51;
E_10006e43:
    zf = 1u;
L_10006e5d: ;
E_10006e5d:
    if (!zf)
    {
E_10006e63:
        edx = 0u;
        esi = xi_ld32(XI_PTR(unsigned char *, 0x10329818u + ecx));
L_10006e6b: ;
E_10006e6b:
        if (xi_ld8(pnx_sp0 + (-397)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10329790u + edx * 4u));
            ecx = (ecx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-397));
E_10006e82:
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10455b20u + eax));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10329790u + edx * 4u));
            ecx = (ecx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-397));
E_10006e7a:
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10455ba0u + eax));
        }
E_10006e88:
        if ((int8_t)ecx > 16) goto L_10006ebe;
        cf = (uint8_t)ecx < 0x10u;
        pf = PARITY((uint8_t)((uint8_t)ecx - 0x10u));
        zf = (uint8_t)((uint8_t)ecx - 0x10u) == 0u;
        sf = (int8_t)((uint8_t)ecx - 0x10u) < 0;
        of = (((uint8_t)ecx ^ 0x10u) & ((uint8_t)ecx ^ (uint8_t)((uint8_t)ecx - 0x10u))) >> 7u;
E_10006e8d:
        if (esi != 1u << (ecx & 0x1fu)) goto L_10006ebe;
E_10006e98:
        if ((xi_ld32(XI_PTR(unsigned char *, 0x10329688u + eax * 8u)) & xi_ld32(XI_PTR(unsigned char *, 0x1032968cu + eax * 8u))) != 0xffffffffu) goto L_10006ec6;
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10329688u + eax * 8u)) & xi_ld32(XI_PTR(unsigned char *, 0x1032968cu + eax * 8u));
E_10006ead:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, 0x1034f930u + eax * 4u)) < 17) goto L_10006ec6;
        eax = xi_ld32(XI_PTR(unsigned char *, 0x1034f930u + eax * 4u));
E_10006eb9:
        if ((int32_t)eax > 24) goto L_10006ec6;
L_10006ebe: ;
E_10006ebe:
        if (edx + 1u < 0x21u)
        {
            edx = edx + 1u;
            goto L_10006e6b;
        }
E_10006ec4: ;
    }
L_10006f2e: ;
E_10006f2e:
    xi_st32(pnx_sp0 + (-352), (uint32_t)(loc_160 + 0x10u));
    if (loc_160 + 0x10u < 0x180u)
    {
        ecx = loc_160 + 0x10u;
        loc_160 = loc_160 + 0x10u;
        goto L_10006e2f;
    }
E_10006f45:
    xi_st32(XI_PTR(unsigned char *, ebx) + (2628), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebx) + (2632), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebx) + (2640), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebx) + (2644), (uint32_t)(0u));
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-308));
    esi = 0x10456448u;
L_10006fc8: ;
E_10006fc8:
    t274 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(t274));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (4)) < -1) goto L_1000706e;
    ecx = t274;
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    zf = xi_ld32(XI_PTR(unsigned char *, esi) + (4)) + 1u == 0u;
    sf = (int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (4)) + 1u) < 0;
    of = (~xi_ld32(XI_PTR(unsigned char *, esi) + (4)) & (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) ^ xi_ld32(XI_PTR(unsigned char *, esi) + (4)) + 1u)) >> 0x1fu;
E_10006fda:
    if (!zf && sf == of) goto L_10006fe5;
E_10006fdc:
    if (edx < 0xfffffffbu) goto L_1000706e;
L_10006fe5: ;
E_10006fe5:
    if ((int32_t)ecx > 0) goto L_1000706e;
    sf = (int32_t)ecx < 0;
E_10006fed:
    if (sf) goto L_10006ff4;
E_10006fef:
    if (edx > 5u) goto L_1000706e;
L_10006ff4: ;
E_10006ff4:
    t275 = xi_ld32(XI_PTR(unsigned char *, 0x100077fcu + edx * 4u + 0x14u));
    switch (t275 - XI_RD)
    {
    case 0x10006ffeu: edx = edx + 5u; goto L_10006ffe;
    case 0x1000700cu: goto L_1000700c;
    case 0x10007015u: edx = edx + 5u; goto L_10007015;
    case 0x10007023u: goto L_10007023;
    case 0x1000702cu: goto L_1000702c;
    case 0x10007033u: goto L_10007033;
    case 0x1000703au: edx = edx + 5u; goto L_1000703a;
    case 0x10007048u: goto L_10007048;
    case 0x10007051u: edx = edx + 5u; goto L_10007051;
    case 0x1000705fu: goto L_1000705f;
    case 0x1000706eu: goto L_1000706e;
    default: XI_TRAP(0x10006ff7u, "switch");
    }
    return 0;
L_10006db2: ;
E_10006db2:
    xi_st32(pnx_sp0 + (-336), (uint32_t)(0x7fu));
    loc_150 = 0x7fu;
    goto L_10006e08;
L_10006dbc: ;
E_10006dbc:
    xi_st32(pnx_sp0 + (-344), (uint32_t)(0xffffff81u));
    loc_158 = 0xffffff81u;
    goto L_10006e08;
L_10006dc6: ;
E_10006dc6:
    xi_st32(pnx_sp0 + (-344), (uint32_t)(0x7fu));
    loc_158 = 0x7fu;
    goto L_10006e08;
L_10006dd0: ;
E_10006dd0:
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0xffffff81u));
    loc_13c = 0xffffff81u;
    goto L_10006e08;
L_10006dda: ;
E_10006dda:
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0x7fu));
    loc_13c = 0x7fu;
    goto L_10006e08;
L_10006de4: ;
E_10006de4:
    xi_st32(pnx_sp0 + (-340), (uint32_t)(0xffffff81u));
    loc_154 = 0xffffff81u;
    goto L_10006e08;
L_10006dee: ;
E_10006dee:
    xi_st32(pnx_sp0 + (-340), (uint32_t)(0x7fu));
    loc_154 = 0x7fu;
    goto L_10006e08;
L_10006df8: ;
E_10006df8:
    if (eax == 0x100000u)
    {
E_10006dff:
        if (ecx == 0u)
        {
E_10006e03:
            xi_st8(pnx_sp0 + (-397), (uint8_t)(1u));
        }
    }
    goto L_10006e08;
L_10006e51: ;
E_10006e51:
    eax = eax & 0xffffff00u;
L_10006e5b: ;
E_10006e5b:
    zf = (uint8_t)eax == 0u;
    goto L_10006e5d;
L_10006e57: ;
E_10006e57:
    eax = eax & 0xffffff00u;
    goto L_10006e5b;
L_10006ec6: ;
E_10006ec6:
    if (edx < 0x21u)
    {
E_10006ecb:
        if (xi_ld32(XI_PTR(unsigned char *, 0x10329790u + edx * 4u)) < 0x21u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10329790u + edx * 4u));
E_10006ed7:
            t271 = xi_ld32(XI_PTR(unsigned char *, 0x10329688u + eax * 8u));
            if ((t271 & xi_ld32(XI_PTR(unsigned char *, 0x1032968cu + eax * 8u))) != 0xffffffffu)
            {
                ebp = xi_ld32(XI_PTR(unsigned char *, 0x1032968cu + eax * 8u));
                edi = t271;
E_10006eee:
                eax = 0u;
                ecx = 0x10329818u;
L_10006ef5: ;
E_10006ef5:
                if (edi != xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) goto L_10006f01;
E_10006efd:
                if (ebp == 0u) goto L_10006f0c;
L_10006f01: ;
E_10006f01:
                if (eax + 1u < 0x18u)
                {
                    eax = eax + 1u;
                    ecx = ecx + 0x10u;
                    goto L_10006ef5;
                }
E_10006f0a: ;
            }
        }
    }
    goto L_10006f2e;
L_10006f0c: ;
E_10006f0c:
    if (eax < 0x18u)
    {
E_10006f11:
        t272 = loc_178 | xi_ld32(XI_PTR(unsigned char *, 0x10329810u + eax * 0x10u));
        xi_st32(pnx_sp0 + (-376), (uint32_t)(t272));
        t273 = loc_174 | xi_ld32(XI_PTR(unsigned char *, 0x10329814u + eax * 0x10u));
        xi_st32(pnx_sp0 + (-372), (uint32_t)(t273));
        loc_178 = t272;
        loc_174 = t273;
    }
    goto L_10006f2e;
L_10006ffe: ;
E_10006ffe:
    xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx) + (2628))));
L_1000706e: ;
E_1000706e:
    if ((int32_t)(esi + 8u) < (int32_t)0x104564a8u)
    {
        eax = eax + 4u;
        esi = esi + 8u;
        goto L_10006fc8;
    }
E_10007080:
    if (loc_158 == 0u)
    {
E_1000708e:
        ecx = xi_ld32(pnx_sp0 + (-396));
    }
    else
    {
        ecx = loc_158;
E_10007088:
        xi_st32(pnx_sp0 + (-396), (uint32_t)(ecx));
    }
E_10007092:
    if (loc_150 == 0u)
    {
E_100070a0:
        esi = xi_ld32(pnx_sp0 + (-392));
        loc_188 = xi_ld32(pnx_sp0 + (-392));
    }
    else
    {
        esi = loc_150;
E_1000709a:
        xi_st32(pnx_sp0 + (-392), (uint32_t)(esi));
        loc_188 = esi;
    }
E_100070a4:
    if (loc_154 == 0u)
    {
        loc_184 = xi_ld32(pnx_sp0 + (-388));
    }
    else
    {
        eax = loc_154;
E_100070ac:
        xi_st32(pnx_sp0 + (-388), (uint32_t)(eax));
        loc_184 = eax;
    }
E_100070b0:
    if (loc_13c == 0u)
    {
        eax = loc_13c;
        loc_180 = xi_ld32(pnx_sp0 + (-384));
    }
    else
    {
        eax = loc_13c;
E_100070b8:
        xi_st32(pnx_sp0 + (-384), (uint32_t)(eax));
        loc_180 = eax;
    }
E_100070bc:
    if ((XI_GLOBAL(uint8_t, 0x10455c3bu)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10455c3bu));
        loc_170 = xi_ld32(pnx_sp0 + (-368));
        loc_17c = xi_ld32(pnx_sp0 + (-380));
    }
    else
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10455c3bu));
E_100070c5:
        xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-380), (uint32_t)(0u));
        loc_170 = 0u;
        loc_17c = 0u;
    }
E_100070cd:
    if ((XI_GLOBAL(uint8_t, 0x10455c3cu)) != 0u)
    {
E_100070d6:
        xi_st32(pnx_sp0 + (-384), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-388), (uint32_t)(0u));
        loc_184 = 0u;
        loc_180 = 0u;
    }
E_100070de:
    if ((loc_178 & 0x2000000u) == 0u)
    {
        edi = loc_178;
        goto L_1000710b;
    }
    edi = loc_178;
E_100070ef:
    xi_st32(pnx_sp0 + (-380), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(loc_174));
    edi = edi & 0xffffff0fu;
    loc_170 = esi;
    loc_17c = ecx;
L_1000714a: ;
E_1000714a:
    xi_st32(pnx_sp0 + (-392), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-396), (uint32_t)(0u));
    ecx = 0u;
    esi = 0u;
    loc_188 = 0u;
L_10007152: ;
E_10007152:
    if ((int32_t)(((uint32_t)(int16_t)ecx ^ (uint32_t)((int32_t)(uint32_t)(int16_t)ecx >> 0x1fu)) - (uint32_t)((int32_t)(uint32_t)(int16_t)ecx >> 0x1fu)) < 42)
    {
E_1000715f:
        xi_st32(pnx_sp0 + (-396), (uint32_t)(0u));
        ecx = 0u;
    }
E_10007165:
    if ((int32_t)(((uint32_t)(int16_t)esi ^ (uint32_t)((int32_t)(uint32_t)(int16_t)esi >> 0x1fu)) - (uint32_t)((int32_t)(uint32_t)(int16_t)esi >> 0x1fu)) < 42)
    {
E_10007172:
        xi_st32(pnx_sp0 + (-392), (uint32_t)(0u));
        loc_188 = 0u;
    }
E_10007176:
    if ((int32_t)(((uint32_t)(int16_t)loc_184 ^ (uint32_t)((int32_t)(uint32_t)(int16_t)loc_184 >> 0x1fu)) - (uint32_t)((int32_t)(uint32_t)(int16_t)loc_184 >> 0x1fu)) < 42)
    {
E_10007185:
        xi_st32(pnx_sp0 + (-388), (uint32_t)(0u));
        loc_184 = 0u;
    }
E_10007189:
    if ((int32_t)(((uint32_t)(int16_t)loc_180 ^ (uint32_t)((int32_t)(uint32_t)(int16_t)loc_180 >> 0x1fu)) - (uint32_t)((int32_t)(uint32_t)(int16_t)loc_180 >> 0x1fu)) >= 42)
    {
        eax = ((uint32_t)(int16_t)loc_180 ^ (uint32_t)((int32_t)(uint32_t)(int16_t)loc_180 >> 0x1fu)) - (uint32_t)((int32_t)(uint32_t)(int16_t)loc_180 >> 0x1fu);
    }
    else
    {
        eax = ((uint32_t)(int16_t)loc_180 ^ (uint32_t)((int32_t)(uint32_t)(int16_t)loc_180 >> 0x1fu)) - (uint32_t)((int32_t)(uint32_t)(int16_t)loc_180 >> 0x1fu);
E_10007198:
        xi_st32(pnx_sp0 + (-384), (uint32_t)(0u));
        loc_180 = 0u;
    }
E_1000719c:
    t276 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    t277 = xi_ld32(pnx_sp0 + (-360));
    xi_st8(XI_PTR(unsigned char *, t276) + (594), (uint8_t)((uint8_t)((uint8_t)ecx + 0x80u)));
    t278 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    xi_st8(XI_PTR(unsigned char *, t278) + (595), (uint8_t)((uint8_t)((uint8_t)loc_188 + 0x80u)));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (592), (uint8_t)((uint8_t)((uint8_t)loc_184 + 0x80u)));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (593), (uint8_t)((uint8_t)((uint8_t)loc_180 + 0x80u)));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (544), (uint32_t)(edi));
    t279 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    xi_st32(XI_PTR(unsigned char *, t279) + (548), (uint32_t)(loc_174));
    if ((int16_t)loc_17c <= 63)
    {
        eax = loc_17c;
        ecx = t279;
        edx = loc_174;
        ebx = t277;
        goto L_10007261;
    }
    ebx = t277;
E_1000720b:
    if ((ebx & 0x10u) == 0u)
    {
E_10007216:
        t280 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (552)) | 0x10u;
        t281 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        xi_st32(XI_PTR(unsigned char *, t281) + (552), (uint32_t)(t280));
        t282 = xi_ld32(XI_PTR(unsigned char *, t281) + (556));
        xi_st32(XI_PTR(unsigned char *, t281) + (556), (uint32_t)(t282));
        t283 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568)) | 0x10u;
        t284 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        xi_st32(XI_PTR(unsigned char *, t284) + (568), (uint32_t)(t283));
        t285 = xi_ld32(XI_PTR(unsigned char *, t284) + (572));
        xi_st32(XI_PTR(unsigned char *, t284) + (572), (uint32_t)(t285));
    }
E_1000724a:
    eax = (XI_GLOBAL(uint32_t, 0x104e1d44u)) + 0x220u;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (544)) | 0x10u;
    edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
L_100072c1: ;
E_100072c1:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(ecx));
    t292 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t292));
    ecx = t292;
L_100072c9: ;
E_100072c9:
    if ((int16_t)loc_170 <= 63)
    {
        eax = loc_170;
        goto L_10007331;
    }
E_100072d3:
    if ((ebx & 0x80u) == 0u)
    {
E_100072e0:
        t293 = (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (552)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (552)) | 0x80u);
        t294 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        xi_st32(XI_PTR(unsigned char *, t294) + (552), (uint32_t)(t293));
        t295 = xi_ld32(XI_PTR(unsigned char *, t294) + (556));
        xi_st32(XI_PTR(unsigned char *, t294) + (556), (uint32_t)(t295));
        t296 = (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568)) | 0x80u);
        t297 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        xi_st32(XI_PTR(unsigned char *, t297) + (568), (uint32_t)(t296));
        t298 = xi_ld32(XI_PTR(unsigned char *, t297) + (572));
        xi_st32(XI_PTR(unsigned char *, t297) + (572), (uint32_t)(t298));
    }
E_1000731a:
    eax = (XI_GLOBAL(uint32_t, 0x104e1d44u)) + 0x220u;
    ecx = (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (544)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (544)) | 0x80u);
    edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
L_10007391: ;
E_10007391:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(ecx));
    t305 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t305));
    ecx = t305;
L_10007399: ;
E_10007399:
    if (edi != ebx)
    {
        esi = xi_ld32(pnx_sp0 + (-356));
        goto L_100073ab;
    }
    esi = xi_ld32(pnx_sp0 + (-356));
E_100073a1:
    if (loc_174 == esi)
    {
        loc_168 = xi_ld32(pnx_sp0 + (-360));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        goto L_1000746a;
    }
L_100073ab: ;
E_100073ab:
    t306 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (544));
    t307 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (548));
    t308 = (t306 ^ ebx) & t306;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (552), (uint32_t)(t308));
    t309 = (t307 ^ esi) & t307;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556), (uint32_t)(t309));
    t310 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (552)) ^ xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (544)) ^ ebx;
    t311 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556));
    t312 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (548));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (560), (uint32_t)(t310));
    t313 = t311 ^ t312 ^ esi;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (564), (uint32_t)(t313));
    t314 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (552));
    if ((t314 | xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556))) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556));
        edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        loc_168 = xi_ld32(pnx_sp0 + (-360));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
    }
    else
    {
        eax = t314;
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556));
        edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
E_10007428:
        xi_st32(XI_PTR(unsigned char *, edx) + (568), (uint32_t)(eax));
        t315 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        xi_st32(XI_PTR(unsigned char *, t315) + (572), (uint32_t)(ecx));
        edx = t315;
        loc_168 = xi_ld32(pnx_sp0 + (-360));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
    }
    goto L_1000746a;
L_1000700c: ;
E_1000700c:
    ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx) + (2628));
L_10007066: ;
E_10007066:
    xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (0), (uint16_t)((uint16_t)-(uint16_t)ecx));
    goto L_1000706e;
L_10007015: ;
E_10007015:
    xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx) + (2632))));
    goto L_1000706e;
L_10007023: ;
E_10007023:
    ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx) + (2632));
    goto L_10007066;
L_1000702c: ;
E_1000702c:
    xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (0), (uint16_t)(0u));
    goto L_1000706e;
L_10007033: ;
E_10007033:
    xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (0), (uint16_t)(0u));
    goto L_1000706e;
L_1000703a: ;
E_1000703a:
    xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx) + (2640))));
    goto L_1000706e;
L_10007048: ;
E_10007048:
    ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx) + (2640));
    goto L_10007066;
L_10007051: ;
E_10007051:
    xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx) + (2644))));
    goto L_1000706e;
L_1000705f: ;
E_1000705f:
    ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx) + (2644));
    goto L_10007066;
L_1000710b: ;
E_1000710b:
    if ((edi & 0x4000000u) == 0u)
    {
        eax = edi & 0x4000000u;
        goto L_10007122;
    }
E_10007118:
    xi_st32(pnx_sp0 + (-388), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(esi));
    loc_184 = ecx;
    loc_180 = esi;
L_10007146: ;
E_10007146:
    goto L_1000714a;
L_10007122: ;
E_10007122:
    if ((XI_GLOBAL(uint16_t, 0x10455c3eu)) != 2u)
    {
        eax = (eax & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x10455c3eu));
        goto L_10007138;
    }
E_1000712e:
    xi_st32(pnx_sp0 + (-388), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(esi));
    loc_184 = ecx;
    loc_180 = esi;
    goto L_10007146;
L_10007138: ;
E_10007138:
    if ((uint16_t)eax != 1u) goto L_10007152;
E_1000713e:
    xi_st32(pnx_sp0 + (-380), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(esi));
    loc_170 = esi;
    loc_17c = ecx;
    goto L_10007146;
L_10007261: ;
E_10007261:
    if ((int16_t)eax >= -63) goto L_100072c9;
E_10007267:
    if ((ebx & 0x20u) == 0u)
    {
E_10007272:
        t286 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (552)) | 0x20u;
        t287 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        xi_st32(XI_PTR(unsigned char *, t287) + (552), (uint32_t)(t286));
        t288 = xi_ld32(XI_PTR(unsigned char *, t287) + (556));
        xi_st32(XI_PTR(unsigned char *, t287) + (556), (uint32_t)(t288));
        t289 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568)) | 0x20u;
        t290 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        xi_st32(XI_PTR(unsigned char *, t290) + (568), (uint32_t)(t289));
        t291 = xi_ld32(XI_PTR(unsigned char *, t290) + (572));
        xi_st32(XI_PTR(unsigned char *, t290) + (572), (uint32_t)(t291));
    }
E_100072ac:
    eax = (XI_GLOBAL(uint32_t, 0x104e1d44u)) + 0x220u;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (544)) | 0x20u;
    edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    goto L_100072c1;
L_10007331: ;
E_10007331:
    if ((int16_t)eax >= -63) goto L_10007399;
E_10007337:
    if ((ebx & 0x40u) == 0u)
    {
E_10007342:
        t299 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (552)) | 0x40u;
        t300 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        xi_st32(XI_PTR(unsigned char *, t300) + (552), (uint32_t)(t299));
        t301 = xi_ld32(XI_PTR(unsigned char *, t300) + (556));
        xi_st32(XI_PTR(unsigned char *, t300) + (556), (uint32_t)(t301));
        t302 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568)) | 0x40u;
        t303 = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        xi_st32(XI_PTR(unsigned char *, t303) + (568), (uint32_t)(t302));
        t304 = xi_ld32(XI_PTR(unsigned char *, t303) + (572));
        xi_st32(XI_PTR(unsigned char *, t303) + (572), (uint32_t)(t304));
    }
E_1000737c:
    eax = (XI_GLOBAL(uint32_t, 0x104e1d44u)) + 0x220u;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (544)) | 0x40u;
    edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    goto L_10007391;
L_1000743c: ;
E_1000743c:
    if ((XI_GLOBAL(uint8_t, 0x10455c34u)) != 0u)
    {
E_10007445:
        t316 = xi_ld32(XI_PTR(unsigned char *, ebx) + (3492)) + 1u;
        xi_st32(XI_PTR(unsigned char *, ebx) + (3492), (uint32_t)(t316));
        if ((int32_t)t316 <= 90)
        {
            ecx = t316;
        }
        else
        {
            eax = t316;
E_10007459:
            xi_st32(XI_PTR(unsigned char *, ebx) + (3492), (uint32_t)(0u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1a0u);
            *out_eax = DirectInput_InstallJoystick(0u, XI_CAST(unsigned char *, ebx), in_df, eax, ebp, ebx, edi, edx, esi, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t317 = (*out_ecx);
            t318 = (*out_edx);
            ecx = t317;
            edx = t318;
            loc_168 = xi_ld32(pnx_sp0 + (-360));
            loc_164 = xi_ld32(pnx_sp0 + (-356));
        }
    }
    goto L_1000746a;
L_100074b8: ;
E_100074b8:
    ebx = xi_ld32(pnx_sp0 + (-372));
    esi = xi_ld32(pnx_sp0 + (-376));
    loc_178 = xi_ld32(pnx_sp0 + (-376));
    loc_174 = xi_ld32(pnx_sp0 + (-372));
    goto L_100074c0;
L_10007524: ;
E_10007524:
    ecx = loc_138;
L_10007528: ;
E_10007528:
    if ((esi | ecx) == 0u) goto L_1000755b;
E_1000752c:
    if (((eax & xi_ld32(XI_PTR(unsigned char *, edi) + (560))) | (edx & xi_ld32(XI_PTR(unsigned char *, edi) + (564)))) == 0u) goto L_1000755b;
    ebp = xi_ld32(XI_PTR(unsigned char *, edi) + (564));
    esi = edi + 0x230u;
E_1000754a:
    t331 = eax ^ xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t331));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(edx ^ ebp));
    goto L_10007555;
L_100076fb: ;
E_100076fb:
    xi_st8(XI_PTR(unsigned char *, ecx) + (3500), (uint8_t)(1u));
    goto L_10007715;
L_10007704: ;
E_10007704:
    t354 = xi_ld32(pnx_sp0 + (-364));
    xi_st32(XI_PTR(unsigned char *, edi) + (584), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t354) + (3500), (uint8_t)(0u));
    edx = t354;
    goto L_10007715;
L_10007764: ;
E_10007764:
    if ((uint16_t)eax != 2u) goto L_1000773f;
E_1000776a:
    zf = (uint8_t)edx == 0u;
    goto L_1000774f;
L_1000776e: ;
E_1000776e:
    XI_GLOBAL(uint16_t, 0x10455c3eu) = (uint16_t)((uint16_t)eax);
;
    XI_GLOBAL(uint16_t, 0x10455c3eu) = (uint16_t)(0u);
;
    *out_ebx = xi_ld32(pnx_sp0 + (-404));
    *out_esi = xi_ld32(pnx_sp0 + (-412));
    *out_edi = xi_ld32(pnx_sp0 + (-416));
    *out_ebp = xi_ld32(pnx_sp0 + (-408));
    return 0u;
    return eax;
}
