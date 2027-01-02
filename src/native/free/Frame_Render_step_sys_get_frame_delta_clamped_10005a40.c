/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10005a40 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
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

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t Frame_Render_step_sys_get_frame_delta_clamped(uint32_t pnx_entry, uintptr_t self, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-436)))
#define l_1b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-432)))
#define l_1ac (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-428)))
#define l_1a8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-424)))
#define l_1a4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-420)))
#define l_1a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-416)))
#define l_19c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-412)))
#define l_198 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-408)))
#define l_194 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-404)))
#define l_18d (*(uint8_t *)(uintptr_t)(xi_my + (-397)))
#define l_18c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-396)))
#define l_188 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-392)))
#define l_184 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-388)))
#define l_180 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-384)))
#define l_17c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-380)))
#define l_178 (*(struct o_1009e090_v120 *)(uintptr_t)(xi_my + (-376)))
#define l_170 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-368)))
#define l_16c (*(uintptr_t *)(uintptr_t)(xi_my + (-364)))
#define l_168 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-360)))
#define l_164 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-356)))
#define l_160 (*(struct o_n23007 *)(uintptr_t)(xi_my + (-352)))
#define l_15c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-348)))
#define l_158 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-344)))
#define l_154 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-340)))
#define l_150 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-336)))
#define l_14c (*(uintptr_t *)(uintptr_t)(xi_my + (-332)))
#define l_148 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-328)))
#define l_144 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-324)))
#define l_140 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-320)))
#define l_13c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-260)))
#define l_100 ((uint8_t *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_1b4;
    struct o_100013c0_t3 l_1b0;
    struct o_10005a40_v6146 l_1ac;
    struct o_10005a40_v6146 l_1a8;
    struct o_10005a40_v6146 l_1a4;
    struct o_100013c0_t3 l_1a0;
    struct o_10005a40_v6146 l_19c;
    struct o_10005a40_v6146 l_198;
    struct o_100013c0_t3 l_194;
    uint8_t l_18d;
    struct o_10005a40_v6146 l_18c;
    struct o_10005a40_v6146 l_188;
    struct o_10005a40_v6146 l_184;
    struct o_10005a40_v6146 l_180;
    struct o_10005a40_v6146 l_17c;
    struct o_1009e090_v120 l_178;
    struct o_10005a40_v6146 l_170;
    uintptr_t l_16c;
    struct o_10005a40_v6146 l_168;
    struct o_10005a40_v6146 l_164;
    struct o_n23007 l_160;
    struct o_10005a40_v6732 l_15c;
    struct o_10005a40_v6146 l_158;
    struct o_10005a40_v6146 l_154;
    struct o_10005a40_v6146 l_150;
    uintptr_t l_14c;
    struct o_10005a40_v6146 l_148;
    struct o_10005a40_v6146 l_144;
    struct o_100013c0_t3 l_140;
    struct o_10005a40_v6146 l_13c;
    struct o_10005a40_v6146 l_138;
    struct o_10005a40_v6732 l_134;
    struct o_10005a40_v6732 l_130;
    struct o_10005a40_v6732 l_12c;
    struct o_10005a40_v6732 l_128;
    struct o_10005a40_v6732 l_124;
    struct o_10005a40_v6732 l_120;
    struct o_10005a40_v6732 l_11c;
    struct o_10005a40_v6732 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_10005a40_v6732 l_110;
    struct o_10005a40_v6732 l_10c;
    struct o_10005a40_v6732 l_108;
    struct o_100013c0_t3 l_104;
    uint8_t l_100[256];
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t cf;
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
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_138;
    uintptr_t loc_13c;
    uintptr_t loc_150;
    uintptr_t loc_154;
    uintptr_t loc_158;
    uint32_t loc_160;
    double loc_160_f;
    uintptr_t loc_164;
    uintptr_t loc_168;
    uintptr_t loc_170;
    uintptr_t loc_174;
    uintptr_t loc_178;
    uintptr_t loc_17c;
    uintptr_t loc_180;
    uintptr_t loc_184;
    uintptr_t loc_188;
    uintptr_t loc_18c;
    uintptr_t loc_1a4;
    uintptr_t loc_1a8;
    uintptr_t loc_1ac;
    uint32_t of;
    uint32_t pf;
    int64_t q115;
    uint32_t sf;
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
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uint32_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uint32_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    struct o_10005a40_v6463 *t127;
    uintptr_t t128;
    struct o_10005a40_v6471 *t129;
    struct o_10005a40_v6076 **t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t *t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    struct o_10005a40_v6076 *t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t146;
    struct o_10005a40_v6471 *t147;
    uintptr_t t148;
    uintptr_t t149;
    uintptr_t t15;
    uintptr_t t150;
    struct o_100030c0_v5 **t151;
    struct o_10005a40_v6471 *t152;
    uintptr_t t153;
    uintptr_t t154;
    uintptr_t t155;
    struct o_100030c0_v5 **t156;
    uintptr_t t157;
    uintptr_t t158;
    uint32_t t159;
    uintptr_t t16;
    uintptr_t t160;
    uintptr_t t161;
    uintptr_t t162;
    uintptr_t t163;
    uintptr_t t164;
    uintptr_t t165;
    uintptr_t t166;
    uintptr_t t167;
    uintptr_t t168;
    uintptr_t t169;
    struct o_10005a40_v6076 **t17;
    uintptr_t t170;
    uintptr_t t171;
    uintptr_t t172;
    uintptr_t t173;
    uint32_t t174;
    uintptr_t t175;
    uint32_t t176;
    uintptr_t t177;
    uint32_t t178;
    uintptr_t t179;
    struct o_10005a40_v6076 **t18;
    uint32_t t180;
    uintptr_t t181;
    uint32_t t182;
    uintptr_t t183;
    uint32_t t184;
    uintptr_t t185;
    uintptr_t t186;
    uintptr_t t187;
    uintptr_t t188;
    uint32_t t189;
    struct o_10005a40_v6076 *t19;
    uintptr_t t190;
    uintptr_t t193;
    uintptr_t t194;
    uint32_t t195;
    uintptr_t t197;
    uint32_t t198;
    uint32_t t199;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t200;
    uint32_t t201;
    uint32_t t202;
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
    uint32_t t217;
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
    uintptr_t t229;
    struct o_10005a40_v6076 **t23;
    uint32_t t230;
    uintptr_t t231;
    uintptr_t t232;
    uintptr_t t233;
    uintptr_t t234;
    uintptr_t t235;
    uintptr_t t236;
    uintptr_t t237;
    uintptr_t t238;
    uintptr_t t239;
    uintptr_t t24;
    uintptr_t t240;
    uintptr_t t241;
    uintptr_t t242;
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
    uint32_t t261;
    uint32_t t262;
    uintptr_t t263;
    uintptr_t t264;
    uintptr_t t265;
    uintptr_t t266;
    uintptr_t t267;
    uintptr_t t268;
    uint32_t t269;
    struct o_10005a40_v6076 **t27;
    uint32_t t270;
    uint32_t t271;
    uintptr_t t272;
    uintptr_t t273;
    uintptr_t t274;
    uint32_t t275;
    uintptr_t t276;
    uintptr_t t277;
    uintptr_t t278;
    uintptr_t t279;
    struct o_10005a40_v6076 *t28;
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
    uintptr_t t291;
    uint32_t t292;
    uintptr_t t293;
    uintptr_t t294;
    uintptr_t t295;
    uintptr_t t296;
    uintptr_t t297;
    uintptr_t t298;
    uintptr_t t299;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t300;
    uintptr_t t301;
    uintptr_t t302;
    uintptr_t t303;
    uintptr_t t304;
    uint32_t t305;
    uintptr_t t306;
    uintptr_t t307;
    uintptr_t t308;
    uintptr_t t309;
    uintptr_t t31;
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
    uintptr_t t320;
    uintptr_t t321;
    uintptr_t t322;
    uintptr_t t323;
    uintptr_t t324;
    uintptr_t t325;
    uint32_t t326;
    uint32_t t327;
    uintptr_t t328;
    uintptr_t t329;
    uintptr_t t33;
    uintptr_t t330;
    uint32_t t331;
    uint32_t t332;
    uint32_t t333;
    uintptr_t t334;
    uintptr_t t335;
    uint32_t t336;
    uint32_t t337;
    uintptr_t t338;
    uintptr_t t339;
    uintptr_t t34;
    uintptr_t t340;
    uintptr_t t341;
    uintptr_t t343;
    uintptr_t t345;
    uint32_t t348;
    uint32_t t349;
    uintptr_t t35;
    uintptr_t t350;
    uintptr_t t351;
    uintptr_t t352;
    uintptr_t t354;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    struct o_10005a40_v6773 *t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uint32_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    struct o_10005a40_v6049 *t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    double x0;
    double x1;
    uint32_t zf;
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
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1a0.f_0;
            in_esi = l_19c.f_0;
            in_ebp = l_198.f_0;
            in_ebx = l_194.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_198.f_0;
            *out_ebx = l_194.f_0;
            *out_edi = l_1a0.f_0;
            *out_esi = l_19c.f_0;
            goto E_10005a55;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10005a5a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160_f = l_160.f_0_4;
            goto E_10005a77;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_10005a89;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_10005a90;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_10005a92;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_10005a99;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_10005aa0;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_10005aa9;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10005abc;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10005ac3;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_10005ace;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10005ada;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_10005ae5;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_10005ae9;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_10005af4;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_10005afb;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005b20;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005b27;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005b29;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005b30;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005b37;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005b40;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10005b53;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            self = (uint32_t)machine_ebx - 0x79cu;
            goto E_10005b5a;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005b5c;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            self = (uint32_t)machine_ebx - 0x79cu;
            goto E_10005b68;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            self = (uint32_t)machine_ebx - 0x79cu;
            goto E_10005b7c;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            self = (uint32_t)machine_ebx - 0x79cu;
            goto E_10005b80;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            self = (uint32_t)machine_ebx - 0x79cu;
            goto E_10005b89;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            self = (uint32_t)machine_ebx - 0x79cu;
            goto E_10005b90;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            self = (uint32_t)machine_ebx - 0x79cu;
            goto E_10005ba9;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            self = (uint32_t)machine_ebx - 0x79cu;
            goto E_10005bab;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            self = (uint32_t)machine_ebx - 0x79cu;
            goto E_10005bb4;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            self = (uint32_t)machine_ebx - 0x79cu;
            goto E_10005bbb;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            self = (uint32_t)machine_ebx - 0x79cu;
            goto E_10005bc5;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            self = (uint32_t)machine_ebx - 0x79cu;
            goto E_10005bcd;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            self = (uint32_t)machine_ebx - 0x79cu;
            goto E_10005bd0;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            self = (uint32_t)machine_ebx - 0x79cu;
            goto E_10005bd9;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1ac = l_1ac.f_0;
            loc_1a8 = l_1a8.f_0;
            loc_1a4 = l_1a4.f_0;
            self = (uint32_t)machine_ebx - 0x79cu;
            goto E_10005be0;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            self = (uint32_t)machine_ebx - 0x79cu;
            goto E_10005be5;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            self = (uint32_t)machine_ebx - 0x79cu;
            goto E_10005bef;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            self = (uint32_t)machine_ebx - 0x79cu;
            goto E_10005bfa;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            self = (uint32_t)machine_ebx - 0x79cu;
            goto E_10005bfc;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            self = (uint32_t)machine_ebx - 0x79cu;
            goto E_10005c08;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            self = (uint32_t)machine_ebx - 0x79cu;
            goto E_10005c10;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            self = (uint32_t)machine_ebx - 0x79cu;
            goto E_10005c13;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            self = (uint32_t)machine_ebx - 0x79cu;
            goto E_10005c1c;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1ac = l_1ac.f_0;
            loc_1a8 = l_1a8.f_0;
            loc_1a4 = l_1a4.f_0;
            self = (uint32_t)machine_ebx - 0x79cu;
            goto E_10005c23;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            self = (uint32_t)machine_ebx - 0x79cu;
            goto E_10005c28;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            self = (uint32_t)machine_ebx - 0x79cu;
            goto E_10005c30;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            self = (uint32_t)machine_ebx - 0x79cu;
            goto E_10005c42;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            self = (uint32_t)machine_ebx - 0x79cu;
            goto E_10005c4b;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            self = (uint32_t)machine_ebx - 0x79cu;
            goto E_10005c52;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005c56;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005c60;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005c67;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005c6f;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005c75;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_1a4 = l_1a4.f_0;
            loc_174 = *(&l_178.f_4);
            loc_164 = l_164.f_0;
            goto E_10005c90;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_1a4 = l_1a4.f_0;
            loc_174 = *(&l_178.f_4);
            loc_164 = l_164.f_0;
            goto E_10005c9d;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_1a4 = l_1a4.f_0;
            loc_174 = *(&l_178.f_4);
            loc_164 = l_164.f_0;
            goto E_10005ca2;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10005cad;
        case 64:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005cb7;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10005cbc;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10005cc7;
        case 67:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005cd2;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10005cd7;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_1a4 = l_1a4.f_0;
            loc_174 = *(&l_178.f_4);
            loc_164 = l_164.f_0;
            goto E_10005ce2;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10005ced;
        case 71:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005cf7;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10005cfc;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10005d07;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10005d12;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10005d22;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_1a4 = l_1a4.f_0;
            goto E_10005d2e;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_1a4 = l_1a4.f_0;
            goto E_10005d38;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_1a4 = l_1a4.f_0;
            goto E_10005d44;
        case 79:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005d46;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10005d4b;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_174 = *(&l_178.f_4);
            goto E_10005d66;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_174 = *(&l_178.f_4);
            goto E_10005d74;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10005d7f;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            goto E_10005da4;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_1a4 = l_1a4.f_0;
            loc_174 = *(&l_178.f_4);
            loc_164 = l_164.f_0;
            goto E_10005da6;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_1a4 = l_1a4.f_0;
            loc_174 = *(&l_178.f_4);
            loc_164 = l_164.f_0;
            goto E_10005db6;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005dc2;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005dc6;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005dd5;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005dd9;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005de5;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005de9;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_1a4 = l_1a4.f_0;
            goto E_10005df8;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_1a4 = l_1a4.f_0;
            goto E_10005dfc;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005e00;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_1a4 = l_1a4.f_0;
            goto E_10005e0f;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_1a4 = l_1a4.f_0;
            goto E_10005e13;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005e1f;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_1a4 = l_1a4.f_0;
            goto E_10005e24;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_1a4 = l_1a4.f_0;
            goto E_10005e2e;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10005e3f;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10005e48;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005e54;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005e5d;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005e69;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005e72;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005e81;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005e8a;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005e96;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005e9f;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005eab;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005eb4;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005ec0;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10005ec9;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            loc_160_f = l_160.f_0_4;
            goto E_10005ed8;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            loc_160_f = l_160.f_0_4;
            goto E_10005eec;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            loc_160_f = l_160.f_0_4;
            goto E_10005efa;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_10005f07;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_10005f0f;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_10005f2a;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_10005f32;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_10005f3a;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10005f7d;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1ac = l_1ac.f_0;
            loc_1a8 = l_1a8.f_0;
            loc_1a4 = l_1a4.f_0;
            goto E_10005fa5;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            loc_160_f = l_160.f_0_4;
            goto E_10005fac;
        case 126:
            eax = (*out_eax);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            loc_168 = l_168.f_0;
            loc_164 = l_164.f_0;
            loc_160_f = l_160.f_0_4;
            goto E_10006055;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            loc_168 = l_168.f_0;
            loc_164 = l_164.f_0;
            loc_160_f = l_160.f_0_4;
            goto E_100060eb;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            loc_168 = l_168.f_0;
            loc_164 = l_164.f_0;
            loc_160_f = l_160.f_0_4;
            goto E_100060fa;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            loc_168 = l_168.f_0;
            loc_164 = l_164.f_0;
            loc_160_f = l_160.f_0_4;
            goto E_100060fe;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10006104;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1000610d;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10006113;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1000611e;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10006124;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10006130;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            loc_168 = l_168.f_0;
            loc_164 = l_164.f_0;
            loc_160_f = l_160.f_0_4;
            goto E_10006136;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            loc_168 = l_168.f_0;
            loc_164 = l_164.f_0;
            loc_160_f = l_160.f_0_4;
            goto E_10006150;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            loc_168 = l_168.f_0;
            loc_164 = l_164.f_0;
            loc_160_f = l_160.f_0_4;
            goto E_10006157;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            loc_168 = l_168.f_0;
            loc_164 = l_164.f_0;
            loc_160_f = l_160.f_0_4;
            goto E_10006163;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            loc_168 = l_168.f_0;
            loc_164 = l_164.f_0;
            loc_160_f = l_160.f_0_4;
            goto E_1000616b;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            loc_168 = l_168.f_0;
            loc_164 = l_164.f_0;
            loc_160_f = l_160.f_0_4;
            goto E_10006175;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            loc_168 = l_168.f_0;
            loc_164 = l_164.f_0;
            loc_160_f = l_160.f_0_4;
            goto E_1000617b;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10006182;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_1000619a;
        case 145:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_100061a5;
        case 146:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_100061a7;
        case 147:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_100061ae;
        case 148:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_100061b9;
        case 149:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_100061c2;
        case 150:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100061c8;
        case 151:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100061d3;
        case 152:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_100061d9;
        case 153:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100061e5;
        case 154:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_100061e7;
        case 155:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_100061f0;
        case 156:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100061f6;
        case 157:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10006201;
        case 158:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_10006207;
        case 159:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10006213;
        case 160:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_10006244;
        case 161:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_1000624c;
        case 162:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_10006265;
        case 163:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_1000626a;
        case 164:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_1000626e;
        case 165:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_10006274;
        case 166:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_1000627f;
        case 167:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_10006281;
        case 168:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            goto E_10006286;
        case 169:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_1000628f;
        case 170:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_10006299;
        case 171:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_100062ad;
        case 172:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_100062b1;
        case 173:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_100062b6;
        case 174:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_100062c2;
        case 175:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_100062cb;
        case 176:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_100062e0;
        case 177:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_100062e8;
        case 178:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_100062ea;
        case 179:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_100062f3;
        case 180:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_100062fb;
        case 181:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_100062fd;
        case 182:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_10006308;
        case 183:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_1000630f;
        case 184:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_10006311;
        case 185:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_10006318;
        case 186:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_1000631a;
        case 187:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_1000631f;
        case 188:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_10006324;
        case 189:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_1000632d;
        case 190:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_10006336;
        case 191:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_1000633f;
        case 192:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_10006349;
        case 193:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_10006353;
        case 194:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_1000635a;
        case 195:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_10006361;
        case 196:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_10006367;
        case 197:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_10006371;
        case 198:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_10006377;
        case 199:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_1000637e;
        case 200:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_10006380;
        case 201:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_10006387;
        case 202:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_1000638e;
        case 203:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_10006398;
        case 204:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_100063a2;
        case 205:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_100063a8;
        case 206:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_100063af;
        case 207:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_100063b6;
        case 208:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_100063c0;
        case 209:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_100063c4;
        case 210:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            goto E_100063d4;
        case 211:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_100063df;
        case 212:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_100063f1;
        case 213:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_100063f3;
        case 214:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_100063fc;
        case 215:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_10006404;
        case 216:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_10006406;
        case 217:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_1000640f;
        case 218:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_10006419;
        case 219:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_1000642a;
        case 220:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_1000643e;
        case 221:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_1000644f;
        case 222:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_10006463;
        case 223:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_10006474;
        case 224:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_10006488;
        case 225:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_10006499;
        case 226:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_100064ad;
        case 227:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_100064be;
        case 228:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_100064d2;
        case 229:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_100064e3;
        case 230:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_100064f7;
        case 231:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_10006506;
        case 232:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_10006515;
        case 233:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_1000651e;
        case 234:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_10006532;
        case 235:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_10006541;
        case 236:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_10006550;
        case 237:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_10006559;
        case 238:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_1000656d;
        case 239:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_10006577;
        case 240:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_10006580;
        case 241:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1000658c;
        case 242:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_10006596;
        case 243:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_1000659f;
        case 244:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100065ab;
        case 245:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_100065b7;
        case 246:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_100065c0;
        case 247:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100065cc;
        case 248:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_100065d6;
        case 249:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_100065df;
        case 250:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100065eb;
        case 251:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_100065f7;
        case 252:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_100065f9;
        case 253:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_100065fc;
        case 254:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_1000660e;
        case 255:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_10006617;
        case 256:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_1000661f;
        case 257:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_10006628;
        case 258:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_10006630;
        case 259:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_10006653;
        case 260:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_1000665f;
        case 261:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_1000667b;
        case 262:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_10006687;
        case 263:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_100066a3;
        case 264:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_100066a9;
        case 265:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_100066c5;
        case 266:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_100066c9;
        case 267:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_100066d8;
        case 268:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_100066dc;
        case 269:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_100066e9;
        case 270:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_100066ef;
        case 271:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_100066fe;
        case 272:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_10006702;
        case 273:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_10006711;
        case 274:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_10006715;
        case 275:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_10006724;
        case 276:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_10006728;
        case 277:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_10006737;
        case 278:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            goto E_1000673b;
        case 279:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_1000676b;
        case 280:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10006781;
        case 281:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10006787;
        case 282:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1000678b;
        case 283:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10006798;
        case 284:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100067a7;
        case 285:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100067af;
        case 286:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100067c0;
        case 287:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100067ce;
        case 288:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100067dd;
        case 289:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100067eb;
        case 290:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_1000683c;
        case 291:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006847;
        case 292:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006875;
        case 293:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006886;
        case 294:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_1000688c;
        case 295:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006897;
        case 296:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100068c5;
        case 297:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100068d4;
        case 298:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100068dc;
        case 299:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100068e6;
        case 300:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100068f3;
        case 301:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_1000692d;
        case 302:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006944;
        case 303:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_1000694a;
        case 304:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006955;
        case 305:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_1000698f;
        case 306:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100069a4;
        case 307:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100069ac;
        case 308:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100069c6;
        case 309:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100069d4;
        case 310:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_100069e6;
        case 311:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_100069ea;
        case 312:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_100069ff;
        case 313:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10006a1f;
        case 314:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10006a24;
        case 315:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10006a38;
        case 316:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10006a46;
        case 317:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10006a4a;
        case 318:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10006a51;
        case 319:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10006a59;
        case 320:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10006a5e;
        case 321:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10006a6a;
        case 322:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10006a85;
        case 323:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10006af5;
        case 324:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10006b10;
        case 325:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10006b80;
        case 326:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10006b88;
        case 327:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10006b8a;
        case 328:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10006b91;
        case 329:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10006b99;
        case 330:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10006b9e;
        case 331:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10006ba6;
        case 332:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10006bc1;
        case 333:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10006c01;
        case 334:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10006c18;
        case 335:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10006c56;
        case 336:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10006c5b;
        case 337:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10006c5e;
        case 338:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            goto E_10006c6d;
        case 339:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006c72;
        case 340:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            loc_168 = l_168.f_0;
            loc_164 = l_164.f_0;
            loc_160_f = l_160.f_0_4;
            goto E_10006c7e;
        case 341:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            loc_168 = l_168.f_0;
            loc_164 = l_164.f_0;
            loc_160_f = l_160.f_0_4;
            goto E_10006c8c;
        case 342:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            loc_168 = l_168.f_0;
            loc_164 = l_164.f_0;
            goto E_10006ca3;
        case 343:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            loc_168 = l_168.f_0;
            loc_164 = l_164.f_0;
            goto E_10006ca7;
        case 344:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            loc_168 = l_168.f_0;
            loc_164 = l_164.f_0;
            goto E_10006cb9;
        case 345:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10006ccf;
        case 346:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10006cfc;
        case 347:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10006d04;
        case 348:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006d21;
        case 349:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006d2e;
        case 350:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006d35;
        case 351:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006d43;
        case 352:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006d49;
        case 353:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006d4d;
        case 354:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006d4f;
        case 355:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006d55;
        case 356:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006d5d;
        case 357:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006d6c;
        case 358:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006d7b;
        case 359:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006d92;
        case 360:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006da1;
        case 361:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006da8;
        case 362:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006db2;
        case 363:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006dbc;
        case 364:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006dc6;
        case 365:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006dd0;
        case 366:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006dda;
        case 367:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006de4;
        case 368:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006dee;
        case 369:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006df8;
        case 370:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006dff;
        case 371:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006e03;
        case 372:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006e08;
        case 373:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006e12;
        case 374:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006e16;
        case 375:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006e29;
        case 376:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006e2f;
        case 377:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006e3c;
        case 378:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006e43;
        case 379:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006e51;
        case 380:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006e57;
        case 381:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006e5b;
        case 382:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006e5d;
        case 383:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006e63;
        case 384:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006e6b;
        case 385:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006e7a;
        case 386:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006e82;
        case 387:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006e88;
        case 388:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006e8d;
        case 389:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006e98;
        case 390:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006ead;
        case 391:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006eb9;
        case 392:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006ebe;
        case 393:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006ec4;
        case 394:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006ec6;
        case 395:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006ecb;
        case 396:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006ed7;
        case 397:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006eee;
        case 398:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006ef5;
        case 399:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006efd;
        case 400:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006f01;
        case 401:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006f0a;
        case 402:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006f0c;
        case 403:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006f11;
        case 404:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006f2e;
        case 405:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006f45;
        case 406:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006fc8;
        case 407:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006fda;
        case 408:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006fdc;
        case 409:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006fe5;
        case 410:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006fed;
        case 411:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006fef;
        case 412:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006ff4;
        case 413:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10006ffe;
        case 414:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_1000700c;
        case 415:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007015;
        case 416:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007023;
        case 417:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_1000702c;
        case 418:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007033;
        case 419:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_1000703a;
        case 420:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007048;
        case 421:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007051;
        case 422:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_1000705f;
        case 423:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007066;
        case 424:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_1000706e;
        case 425:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007080;
        case 426:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007088;
        case 427:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_1000708e;
        case 428:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007092;
        case 429:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_1000709a;
        case 430:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100070a0;
        case 431:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100070a4;
        case 432:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100070ac;
        case 433:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100070b0;
        case 434:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100070b8;
        case 435:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100070bc;
        case 436:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100070c5;
        case 437:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100070cd;
        case 438:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100070d6;
        case 439:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100070de;
        case 440:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100070ef;
        case 441:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_1000710b;
        case 442:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007118;
        case 443:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007122;
        case 444:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_1000712e;
        case 445:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007138;
        case 446:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_1000713e;
        case 447:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007146;
        case 448:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_1000714a;
        case 449:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007152;
        case 450:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_1000715f;
        case 451:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007165;
        case 452:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007172;
        case 453:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007176;
        case 454:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007185;
        case 455:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007189;
        case 456:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007198;
        case 457:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_1000719c;
        case 458:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_1000720b;
        case 459:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007216;
        case 460:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_1000724a;
        case 461:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007261;
        case 462:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007267;
        case 463:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007272;
        case 464:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100072ac;
        case 465:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100072c1;
        case 466:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100072c9;
        case 467:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100072d3;
        case 468:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100072e0;
        case 469:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_1000731a;
        case 470:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007331;
        case 471:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007337;
        case 472:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007342;
        case 473:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_1000737c;
        case 474:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007391;
        case 475:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007399;
        case 476:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100073a1;
        case 477:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_100073ab;
        case 478:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007428;
        case 479:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            loc_168 = l_168.f_0;
            loc_164 = l_164.f_0;
            loc_160_f = l_160.f_0_4;
            goto E_1000743c;
        case 480:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            loc_168 = l_168.f_0;
            loc_164 = l_164.f_0;
            loc_160_f = l_160.f_0_4;
            goto E_10007445;
        case 481:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a4 = l_1a4.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_170 = l_170.f_0;
            loc_168 = l_168.f_0;
            loc_164 = l_164.f_0;
            loc_160_f = l_160.f_0_4;
            goto E_10007459;
        case 482:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_1a4 = l_1a4.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_168 = l_168.f_0;
            loc_164 = l_164.f_0;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_1000746a;
        case 483:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_1a4 = l_1a4.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_168 = l_168.f_0;
            loc_164 = l_164.f_0;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            goto E_10007477;
        case 484:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1000747c;
        case 485:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            goto E_100074b0;
        case 486:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_138 = l_138.f_0;
            goto E_100074b8;
        case 487:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_138 = l_138.f_0;
            goto E_100074c0;
        case 488:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100074cc;
        case 489:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_138 = l_138.f_0;
            goto E_100074dc;
        case 490:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_138 = l_138.f_0;
            goto E_100074f0;
        case 491:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_138 = l_138.f_0;
            goto E_10007524;
        case 492:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_138 = l_138.f_0;
            goto E_10007528;
        case 493:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_138 = l_138.f_0;
            goto E_1000752c;
        case 494:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_138 = l_138.f_0;
            goto E_1000754a;
        case 495:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_138 = l_138.f_0;
            goto E_10007555;
        case 496:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_138 = l_138.f_0;
            goto E_1000755b;
        case 497:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_138 = l_138.f_0;
            goto E_1000756d;
        case 498:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            goto E_1000756f;
        case 499:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            goto E_10007575;
        case 500:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10007583;
        case 501:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10007591;
        case 502:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100075a5;
        case 503:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100075c3;
        case 504:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_138 = l_138.f_0;
            goto E_100075c9;
        case 505:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_138 = l_138.f_0;
            goto E_100075e5;
        case 506:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_138 = l_138.f_0;
            goto E_100075ee;
        case 507:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_138 = l_138.f_0;
            goto E_100075fc;
        case 508:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_138 = l_138.f_0;
            goto E_10007616;
        case 509:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_138 = l_138.f_0;
            goto E_1000761f;
        case 510:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_138 = l_138.f_0;
            goto E_1000762d;
        case 511:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_138 = l_138.f_0;
            goto E_10007641;
        case 512:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_138 = l_138.f_0;
            goto E_10007655;
        case 513:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_138 = l_138.f_0;
            goto E_10007669;
        case 514:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10007674;
        case 515:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10007686;
        case 516:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            goto E_100076ab;
        case 517:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100076fb;
        case 518:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_138 = l_138.f_0;
            goto E_10007704;
        case 519:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_138 = l_138.f_0;
            goto E_10007715;
        case 520:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_138 = l_138.f_0;
            goto E_1000771b;
        case 521:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_138 = l_138.f_0;
            goto E_1000772d;
        case 522:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_138 = l_138.f_0;
            goto E_1000773f;
        case 523:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_138 = l_138.f_0;
            goto E_10007747;
        case 524:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_138 = l_138.f_0;
            goto E_1000774d;
        case 525:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_138 = l_138.f_0;
            goto E_1000774f;
        case 526:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_138 = l_138.f_0;
            goto E_10007751;
        case 527:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1a8 = l_1a8.f_0;
            loc_1a4 = l_1a4.f_0;
            loc_18c = l_18c.f_0;
            loc_188 = l_188.f_0;
            loc_184 = l_184.f_0;
            loc_180 = l_180.f_0;
            loc_17c = l_17c.f_0;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_170 = l_170.f_0;
            loc_168 = l_168.f_0;
            loc_164 = l_164.f_0;
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_158 = l_158.f_0;
            loc_154 = l_154.f_0;
            loc_150 = l_150.f_0;
            loc_13c = l_13c.f_0;
            loc_138 = l_138.f_0;
            goto E_10007757;
        case 528:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_138 = l_138.f_0;
            goto E_10007764;
        case 529:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_138 = l_138.f_0;
            goto E_1000776a;
        case 530:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_178 = l_178.f_0;
            loc_174 = *(&l_178.f_4);
            loc_160 = *(uint32_t *)&l_160.f_0_4;
            loc_138 = l_138.f_0;
            goto E_1000776e;
        default:
            break;
    }
    l_194.f_0 = in_ebx;
    l_198.f_0 = in_ebp;
    l_19c.f_0 = in_esi;
    l_1a0.f_0 = in_edi;
    l_16c = self;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    eax = t1;
    ecx = t2;
    edx = t3;
    x0 = d4;
E_10005a55:;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    t5 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_10005a5a:;
    *(uint32_t *)&l_160.f_0_4 = (uint32_t)((uint32_t)((int16_t)eax));
    d8 = (double)((float)((double)((int32_t)((uint32_t)((int16_t)eax)))));
    l_160.f_0_4 = (float)((float)d8);
    if (((struct o_10005a40_1 *)self)->f_88 == 0)
    {
        loc_160_f = d8;
    }
    else
    {
        eax = (uintptr_t)((struct o_10005a40_1 *)self)->f_88;
        loc_160_f = d8;
    E_10005a77:;
        l_1a4.f_0 = self + 0x98u;
        l_1a8.f_0 = 0x100u;
        l_1ac.f_0 = (uintptr_t)((struct o_10005a40_v6049 **)eax);
        *out_eax = (uintptr_t)((struct o_10005a40_v6049 **)eax);
        *out_edx = edx;
        t9 = *((struct o_10005a40_v6049 **)eax);
        t10 = XI_CALL_AT(-416, (uintptr_t)t9->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 3u, (uintptr_t)((struct o_10005a40_v6049 **)eax), (uintptr_t)0x100u, (uintptr_t)(self + 0x98u));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
    E_10005a89:;
        if (((int32_t)eax) > (-2147024726))
        {
            goto L_10005ae5;
        }
        zf = ((uint32_t)eax + 0x7ff8ff56u) == 0u;
    E_10005a90:;
        if (zf)
        {
            goto L_10005aa0;
        }
    E_10005a92:;
        if (eax == 0x8007000cu)
        {
            goto L_10005aa0;
        }
    E_10005a99:;
        if (eax != 0x8007001eu)
        {
            goto L_10005ae9;
        }
    L_10005aa0:;
    E_10005aa0:;
        if (g_10456548 != 0u)
        {
        E_10005ace:;
            t17 = ((struct o_10005a40_1 *)self)->f_88;
            l_1a4.f_0 = (uintptr_t)t17;
            XI_CALL_AT(-416, (uintptr_t)(*t17)->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)(*t17), (uintptr_t)0u, 1u, (uintptr_t)t17);
        E_10005ada:;
            edi = self + 0x98u;
            eax = 0u;
            ecx = 0x40u;
            while (ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
        }
        else
        {
        E_10005aa9:;
            g_10456548 = (uint8_t)1u;
            t13 = ((struct o_10005a40_1 *)self)->f_88;
            l_1a4.f_0 = (uintptr_t)t13;
            *out_eax = (uintptr_t)t13;
            *out_edx = (uintptr_t)(*t13);
            t14 = *t13;
            t15 = XI_CALL_AT(-416, (uintptr_t)t14->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t13);
            t16 = (*out_edx);
            eax = t15;
            edx = t16;
        E_10005abc:;
            {
                *out_edx = edx;
                (XI_AT(-420) DirectInput_InstallKeyboard((struct o_10007e20_0 *)self, (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
            }
        E_10005ac3:;
            edi = self + 0x98u;
            eax = 0u;
            ecx = 0x40u;
            while (ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
        }
    L_10005afb:;
    E_10005afb:;
        l_1a4.f_0 = 0u;
        l_1a8.f_0 = self + 0x8dcu;
        t18 = ((struct o_10005a40_1 *)self)->f_88;
        ((struct o_10005a40_1 *)self)->f_8dc = 0x10u;
        l_1ac.f_0 = self + 0x79cu;
        l_1b0.f_0 = 0x14u;
        l_1b4.f_0 = (uintptr_t)t18;
        *out_eax = (uintptr_t)t18;
        *out_edx = (uintptr_t)(*t18);
        t19 = *t18;
        t20 = XI_CALL_AT(-416, (uintptr_t)t19->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 5u, (uintptr_t)t18, (uintptr_t)0x14u, (uintptr_t)(self + 0x79cu), (uintptr_t)(self + 0x8dcu), (uintptr_t)0u);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
    E_10005b20:;
        if (((int32_t)eax) > (-2147024726))
        {
            goto L_10005b7c;
        }
        zf = ((uint32_t)eax + 0x7ff8ff56u) == 0u;
    E_10005b27:;
        if (zf)
        {
            goto L_10005b37;
        }
    E_10005b29:;
        if (eax == 0x8007000cu)
        {
            goto L_10005b37;
        }
    E_10005b30:;
        if (eax != 0x8007001eu)
        {
            goto L_10005b80;
        }
    L_10005b37:;
    E_10005b37:;
        if (g_10456548 != 0u)
        {
        E_10005b5c:;
            t27 = ((struct o_10005a40_1 *)self)->f_88;
            l_1a4.f_0 = (uintptr_t)t27;
            *out_edx = (uintptr_t)(*t27);
            t28 = *t27;
            XI_CALL_AT(-416, (uintptr_t)t28->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t27);
            t29 = (*out_edx);
            edx = t29;
        }
        else
        {
        E_10005b40:;
            g_10456548 = (uint8_t)1u;
            t23 = ((struct o_10005a40_1 *)self)->f_88;
            l_1a4.f_0 = (uintptr_t)t23;
            *out_eax = (uintptr_t)t23;
            *out_edx = edx;
            t24 = XI_CALL_AT(-416, (uintptr_t)(*t23)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*t23), (uintptr_t)0u, 1u, (uintptr_t)t23);
            t25 = (*out_edx);
            eax = t24;
            edx = t25;
        E_10005b53:;
            {
                *out_edx = edx;
                (XI_AT(-420) DirectInput_InstallKeyboard((struct o_10007e20_0 *)self, (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
            }
            t26 = (*out_edx);
            edx = t26;
        E_10005b5a:;
        }
    E_10005b68:;
        ((struct o_10005a40_1 *)self)->f_8dc = 0u;
        edi = self + 0x79cu;
        eax = 0u;
        ecx = 0x50u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
    L_10005b90:;
    E_10005b90:;
        edi = (uintptr_t)(l_100);
        eax = 0u;
        ecx = 0x40u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        if (((int32_t)((struct o_10005a40_1 *)self)->f_8dc) > 0)
        {
        E_10005ba9:;
            esi = self + 0x79cu;
            edi = 0u;
        L_10005bab:;
        E_10005bab:;
            if ((uint32_t)((struct o_10005a40_v6146 *)esi)->f_0 < 0x100u)
            {
                eax = ((struct o_10005a40_v6146 *)esi)->f_0;
            E_10005bb4:;
                if (((int8_t)((struct o_10005a40_v6148 *)esi)->f_4) >= 0)
                {
                    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10005a40_v6148 *)esi)->f_4;
                }
                else
                {
                E_10005bbb:;
                    if (g_10456a28 == 0)
                    {
                        ecx = g_10456a28;
                    }
                    else
                    {
                        ecx = g_10456a28;
                    E_10005bc5:;
                        if (((struct o_10004a80_1 *)ecx)->f_8 == 2u)
                        {
                            ecx = ((struct o_10004a80_1 *)ecx)->f_8 - 2u;
                            goto L_10005bd9;
                        }
                        ecx = ((struct o_10004a80_1 *)ecx)->f_8 - 2u;
                    E_10005bcd:;
                        if (ecx != 1u)
                        {
                            ecx = (uint32_t)ecx - 1u;
                            goto L_10005bef;
                        }
                        ecx = (uint32_t)ecx - 1u;
                    E_10005bd0:;
                        l_1a4.f_0 = eax;
                        l_1a8.f_0 = eax;
                        l_1ac.f_0 = (uintptr_t)(&g_1034f9b4);
                        loc_1a4 = eax;
                        loc_1a8 = eax;
                        loc_1ac = (uintptr_t)(&g_1034f9b4);
                    L_10005be0:;
                    E_10005be0:;
                        *out_ecx = ecx;
                        t30 = InputDevices_FindMapValue((struct o_10007830_0 *)((struct o_10005a40_v6162 *)loc_1ac), loc_1a8, loc_1a4, eax);
                        t31 = (*out_ecx);
                        t32 = (*out_edx);
                        eax = t30;
                        ecx = t31;
                        edx = t32;
                    E_10005be5:;
                        ((struct o_100013c0_t3 *)esi)->f_0 = (uint32_t)((uint16_t)eax);
                    }
                }
            }
        L_10005bef:;
        E_10005bef:;
            if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((struct o_10005a40_1 *)self)->f_8dc))
            {
                esi = (uint32_t)esi + 0x14u;
                edi = (uint32_t)edi + 1u;
                goto L_10005bab;
            }
        }
    E_10005bfa:;
        esi = 0u;
    L_10005bfc:;
    E_10005bfc:;
        if (g_10456a28 != 0)
        {
            eax = esi;
            ecx = g_10456a28;
        E_10005c08:;
            if (((struct o_10004a80_1 *)ecx)->f_8 == 2u)
            {
                ecx = ((struct o_10004a80_1 *)ecx)->f_8 - 2u;
                goto L_10005c1c;
            }
            ecx = ((struct o_10004a80_1 *)ecx)->f_8 - 2u;
        E_10005c10:;
            if (ecx != 1u)
            {
                ecx = (uint32_t)ecx - 1u;
                goto L_10005c30;
            }
            ecx = (uint32_t)ecx - 1u;
        E_10005c13:;
            l_1a4.f_0 = esi;
            l_1a8.f_0 = esi;
            l_1ac.f_0 = (uintptr_t)(&g_1034f9b4);
            loc_1a4 = esi;
            loc_1a8 = esi;
            loc_1ac = (uintptr_t)(&g_1034f9b4);
        L_10005c23:;
        E_10005c23:;
            *out_ecx = ecx;
            t33 = InputDevices_FindMapValue((struct o_10007830_0 *)((struct o_10005a40_v6162 *)loc_1ac), loc_1a8, loc_1a4, eax);
            t34 = (*out_ecx);
            t35 = (*out_edx);
            eax = t33;
            ecx = t34;
            edx = t35;
        E_10005c28:;
            eax = (uint16_t)eax;
        L_10005c30:;
        E_10005c30:;
            *(uint8_t *)((unsigned char *)l_16c + XI_BY(0x198, 0x1a4) + ((int32_t)((uint32_t)eax))) = (uint8_t)(*(uint8_t *)((unsigned char *)l_16c + XI_BY(0x98, 0xa4) + ((int32_t)((uint32_t)esi))));
        }
    E_10005c42:;
        if (((int32_t)((uint32_t)esi + 1u)) < 256)
        {
            esi = (uint32_t)esi + 1u;
            goto L_10005bfc;
        }
    E_10005c4b:;
        if (((int32_t)((struct o_10005a40_1 *)self)->f_8dc) <= 0)
        {
            ebx = self + 0x79cu;
        }
        else
        {
            ecx = ((struct o_10005a40_1 *)self)->f_8dc;
        E_10005c52:;
            eax = self + 0x79cu;
            edx = ecx;
            ebx = self + 0x79cu;
        L_10005c56:;
        E_10005c56:;
            if ((uint32_t)((struct o_10005a40_v6146 *)eax)->f_0 < 0x100u)
            {
                ecx = ((struct o_10005a40_v6146 *)eax)->f_0;
            E_10005c60:;
                if (((int8_t)((struct o_10005a40_v6148 *)eax)->f_4) >= 0)
                {
                    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_10005a40_v6148 *)eax)->f_4;
                }
                else
                {
                    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_10005a40_v6148 *)eax)->f_4;
                E_10005c67:;
                    l_100[(int32_t)((uint32_t)ecx)] = (uint8_t)1u;
                }
            }
        E_10005c6f:;
            if (edx != 1u)
            {
                eax = (uint32_t)eax + 0x14u;
                edx = (uint32_t)edx - 1u;
                goto L_10005c56;
            }
        }
    E_10005c75:;
        edx = (uintptr_t)(l_100);
        ebp = ((uint32_t)(l_16c - (uintptr_t)(l_100))) + 0x198u;
        esi = 0u;
        edi = l_16c + 0x398u;
    L_10005c90:;
    E_10005c90:;
        if (((int8_t)l_100[(int32_t)((uint32_t)ebp + (uint32_t)esi)]) < 0)
        {
            eax = (uintptr_t)(&l_100[(int32_t)((uint32_t)esi)]);
            goto L_10005ce2;
        }
        eax = (uintptr_t)(&l_100[(int32_t)((uint32_t)esi)]);
    E_10005c9d:;
        if ((*((uint8_t *)eax)) != 0u)
        {
            goto L_10005ce2;
        }
    E_10005ca2:;
        l_1a4.f_0 = esi;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t36 = (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), esi, &pnx_callee_eax), pnx_callee_eax);
        }
        t37 = (*out_edx);
        eax = t36;
        edx = t37;
    E_10005cad:;
        l_1a4.f_0 = esi;
        if (((uint8_t)eax) == 0u)
        {
            loc_1a4 = esi;
        E_10005cd2:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t42 = (Cell_ClearByte((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), loc_1a4, &pnx_callee_eax), pnx_callee_eax);
            }
            t43 = (*out_edx);
            eax = t42;
            edx = t43;
        E_10005cd7:;
            ((struct o_100013c0_t3 *)edi)->f_0 = 0u;
        }
        else
        {
            loc_1a4 = esi;
        E_10005cb7:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t38 = (Cell_ClearByte((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), loc_1a4, &pnx_callee_eax), pnx_callee_eax);
            }
            t39 = (*out_edx);
            eax = t38;
            edx = t39;
        E_10005cbc:;
            l_1a4.f_0 = esi;
            *out_eax = eax;
            *out_edx = edx;
            t40 = (Cell_SetFlagBit8((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), esi, &pnx_callee_eax), pnx_callee_eax);
            t41 = (*out_edx);
            eax = t40;
            edx = t41;
        E_10005cc7:;
            ((struct o_100013c0_t3 *)edi)->f_0 = 0u;
        }
    L_10005da6:;
    E_10005da6:;
        if (((int32_t)((uint32_t)esi + 1u)) < 256)
        {
            esi = (uint32_t)esi + 1u;
            edi = (uint32_t)edi + 4u;
            goto L_10005c90;
        }
    E_10005db6:;
        l_1a4.f_0 = 0x1cu;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t71 = (FsKeyboard_just((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), 0x1cu, &pnx_callee_eax), pnx_callee_eax);
        }
        t72 = (*out_edx);
        eax = t71;
        edx = t72;
    E_10005dc2:;
        if (((uint8_t)eax) != 0u)
        {
            goto L_10005e00;
        }
    E_10005dc6:;
        l_1a4.f_0 = 0x9cu;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t73 = (FsKeyboard_just((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), 0x9cu, &pnx_callee_eax), pnx_callee_eax);
        }
        t74 = (*out_edx);
        eax = t73;
        edx = t74;
    E_10005dd5:;
        if (((uint8_t)eax) != 0u)
        {
            goto L_10005e00;
        }
    E_10005dd9:;
        l_1a4.f_0 = 1u;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t75 = (FsKeyboard_just((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), 1u, &pnx_callee_eax), pnx_callee_eax);
        }
        t76 = (*out_edx);
        eax = t75;
        edx = t76;
    E_10005de5:;
        if (((uint8_t)eax) == 0u)
        {
            goto L_10005e2e;
        }
    E_10005de9:;
        l_1a4.f_0 = 0u;
        l_1a8.f_0 = 0x1bu;
        *out_ebx = ebx;
        *out_eax = eax;
        {
            l_1a4.f_0 = 0u;
            t77 = (XI_AT(-428) FsTextInput_fn_101b29f0(0u, (struct o_101b29f0_1 *)g_10662d40, 0u, in_cf, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (struct o_101b29f0_1 *)(*out_esi), 0x1bu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t78 = (*out_edx);
        eax = t77;
        edx = t78;
    E_10005df8:;
        if (eax == 0)
        {
            goto L_10005e2e;
        }
    E_10005dfc:;
        l_1a4.f_0 = 1u;
        loc_1a4 = 1u;
    L_10005e24:;
    E_10005e24:;
        *out_eax = eax;
        *out_edx = edx;
        t83 = Cell_ClearFlag01And08((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), loc_1a4);
        t84 = (*out_edx);
        eax = t83;
        edx = t84;
    L_10005e2e:;
    E_10005e2e:;
        t85 = l_16c + 0x298u;
        l_1a4.f_0 = t85;
        *out_eax = eax;
        *out_ecx = t85;
        *out_edx = edx;
        t86 = l_16c;
        t87 = XI_CALL_AT(-416, (uintptr_t)g_10329388, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t85);
        t88 = (*out_ecx);
        t89 = (*out_edx);
        eax = t87;
        ecx = t88;
        edx = t89;
        esi = t86;
    E_10005e3f:;
        if (((struct o_10005a40_v6336 *)esi)->f_328 & 1u)
        {
        E_10005e48:;
            l_1a4.f_0 = 0x45u;
            *out_eax = eax;
            *out_edx = edx;
            t90 = Cell_SetFlagBit10((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), 0x45u);
            t91 = (*out_ecx);
            t92 = (*out_edx);
            eax = t90;
            ecx = t91;
            edx = t92;
        }
    E_10005e54:;
        if (((struct o_10005a40_v6344 *)esi)->f_33c & 1u)
        {
        E_10005e5d:;
            l_1a4.f_0 = 0x38u;
            *out_eax = eax;
            *out_edx = edx;
            t93 = Cell_SetFlagBit10((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), 0x38u);
            t94 = (*out_ecx);
            t95 = (*out_edx);
            eax = t93;
            ecx = t94;
            edx = t95;
        }
    E_10005e69:;
        if (((struct o_10005a40_v6352 *)esi)->f_33d & 1u)
        {
        E_10005e72:;
            l_1a4.f_0 = 0xb8u;
            *out_eax = eax;
            *out_edx = edx;
            t96 = Cell_SetFlagBit10((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), 0xb8u);
            t97 = (*out_ecx);
            t98 = (*out_edx);
            eax = t96;
            ecx = t97;
            edx = t98;
        }
    E_10005e81:;
        if (((struct o_10005a40_v6360 *)esi)->f_338 & 1u)
        {
        E_10005e8a:;
            l_1a4.f_0 = 0x2au;
            *out_eax = eax;
            *out_edx = edx;
            t99 = Cell_SetFlagBit10((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), 0x2au);
            t100 = (*out_ecx);
            t101 = (*out_edx);
            eax = t99;
            ecx = t100;
            edx = t101;
        }
    E_10005e96:;
        if (((struct o_10005a40_v6368 *)esi)->f_339 & 1u)
        {
        E_10005e9f:;
            l_1a4.f_0 = 0x36u;
            *out_eax = eax;
            *out_edx = edx;
            t102 = Cell_SetFlagBit10((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), 0x36u);
            t103 = (*out_ecx);
            t104 = (*out_edx);
            eax = t102;
            ecx = t103;
            edx = t104;
        }
    E_10005eab:;
        if (((struct o_10005a40_v6376 *)esi)->f_33a & 1u)
        {
        E_10005eb4:;
            l_1a4.f_0 = 0x1du;
            *out_eax = eax;
            *out_edx = edx;
            t105 = Cell_SetFlagBit10((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), 0x1du);
            t106 = (*out_ecx);
            t107 = (*out_edx);
            eax = t105;
            ecx = t106;
            edx = t107;
        }
    E_10005ec0:;
        if (!(((struct o_10005a40_v6384 *)esi)->f_33b & 1u))
        {
            loc_160_f = (double)l_160.f_0_4;
        }
        else
        {
        E_10005ec9:;
            l_1a4.f_0 = 0x9du;
            Cell_SetFlagBit10((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), 0x9du);
            t108 = (*out_ecx);
            ecx = t108;
            loc_160_f = (double)l_160.f_0_4;
        }
    }
E_10005ed8:;
    if (((struct o_10005a40_v6655 *)l_16c)->f_8c == 0u)
    {
        ebx = l_16c;
    }
    else
    {
        eax = ((struct o_10005a40_v6655 *)l_16c)->f_8c;
        ebx = l_16c;
    E_10005eec:;
        if (g_1034f92c != 0u)
        {
        E_10005efa:;
            l_1a4.f_0 = (uintptr_t)(&l_14c);
            l_1a8.f_0 = 0x10u;
            l_1ac.f_0 = eax;
            *out_eax = eax;
            *out_edx = *((uintptr_t *)eax);
            t109 = *((uintptr_t *)eax);
            t110 = XI_CALL_AT(-416, (uintptr_t)((struct o_10005a40_v6049 *)t109)->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_14c), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0x10u, (uintptr_t)(&l_14c));
            t111 = (*out_edx);
            eax = t110;
            edx = t111;
        E_10005f07:;
            if (eax == 0)
            {
            E_10005f0f:;
                t112 = l_144.f_0;
                t113 = l_148.f_0;
                g_10456549 = (uint8_t)((uint8_t)eax);
                if (l_14c != ((struct o_10005a40_v6398 *)ebx)->f_a34)
                {
                    eax = l_14c;
                    ecx = t112;
                    edx = t113;
                    esi = ((struct o_10005a40_v6398 *)ebx)->f_a34;
                    goto L_10005f3a;
                }
                eax = l_14c;
                ecx = t112;
                edx = t113;
                esi = ((struct o_10005a40_v6398 *)ebx)->f_a34;
            E_10005f2a:;
                if (edx != ((struct o_10005a40_v6406 *)ebx)->f_a38)
                {
                    goto L_10005f3a;
                }
            E_10005f32:;
                if (ecx == ((struct o_10005a40_v6408 *)ebx)->f_a3c)
                {
                    goto L_10005fa5;
                }
            L_10005f3a:;
            E_10005f3a:;
                l_178.f_0 = (uint32_t)((uint32_t)eax - (uint32_t)esi);
                t114 = (uint32_t)edx - ((struct o_10005a40_v6412 *)ebx)->f_a38;
                *(&l_178.f_4) = t114;
                l_1a4.f_0 = (uintptr_t)(&l_178);
                q115 = (int64_t)cow_muls(0x88888889u, (uint32_t)ecx - ((struct o_10005a40_v6412 *)ebx)->f_a3c);
                t116 = (uint32_t)(((int32_t)(((uint32_t)ecx + cow_qhi(q115)) - ((struct o_10005a40_v6412 *)ebx)->f_a3c)) >> 5u);
                t117 = t116 + (t116 >> 0x1fu);
                l_1a8.f_0 = t117;
                l_1ac.f_0 = (uintptr_t)(&l_178);
                {
                    l_1a4.f_0 = (uintptr_t)(&l_178);
                    (XI_AT(-432) CTkMouse_OnTrgButtons((struct o_101245d0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), (struct o_101245d0_1 *)(&l_178), t117, (*out_edx), out_ecx, out_edx));
                }
            E_10005f7d:;
                t118 = l_14c;
                t119 = l_148.f_0;
                t120 = l_144.f_0;
                ((struct o_10005a40_v6425 *)ebx)->f_a34 = t118;
                t121 = l_140.f_0;
                ((struct o_10005a40_v6425 *)ebx)->f_a38 = t119;
                ((struct o_10005a40_v6425 *)ebx)->f_a3c = t120;
                ((struct o_10005a40_v6425 *)ebx)->f_a40 = t121;
                eax = t119;
                edx = t121;
            }
        L_10005fa5:;
        E_10005fa5:;
            ((XI_AT(-420) DirectInput_PollMouse((struct o_100089d0_0 *)((struct o_10005a40_v6435 *)ebx), in_df, (*out_ebx), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            loc_160_f = (double)l_160.f_0_4;
        }
    }
E_10005fac:;
    l_134.f_0 = (uintptr_t)(&l_184);
    l_128.f_0 = (uintptr_t)(&l_180);
    l_130.f_0 = (uintptr_t)(&l_184);
    l_12c.f_0 = (uintptr_t)(&l_180);
    l_11c.f_0 = (uintptr_t)(&l_188);
    l_124.f_0 = (uintptr_t)(&l_18c);
    l_120.f_0 = (uintptr_t)(&l_18c);
    l_110.f_0 = (uintptr_t)(&l_17c);
    l_118.f_0 = (uintptr_t)(&l_188);
    l_114.f_0 = (uintptr_t)(&l_17c);
    l_168.f_0 = 0u;
    l_164.f_0 = 0u;
    l_18c.f_0 = 0u;
    l_188.f_0 = 0u;
    l_184.f_0 = 0u;
    l_180.f_0 = 0u;
    l_17c.f_0 = 0u;
    l_170.f_0 = 0u;
    l_10c.f_0 = (uintptr_t)(&l_170);
    l_108.f_0 = (uintptr_t)(&l_170);
    l_104.f_0 = 0u;
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)) == 0)
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        ecx = (uintptr_t)(&l_170);
        edx = (uintptr_t)(&l_170);
        loc_168 = 0u;
        loc_164 = 0u;
    }
    else
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    E_10006055:;
        t122 = ((struct o_10005a40_v6444 *)eax)->f_220;
        l_168.f_0 = t122;
        t123 = ((struct o_10005a40_v6444 *)eax)->f_224;
        l_164.f_0 = t123;
        ((struct o_10005a40_v6444 *)eax)->f_220 = 0u;
        ((struct o_10005a40_v6444 *)eax)->f_224 = 0u;
        ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_228 = 0u;
        ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_22c = 0u;
        ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238 = 0u;
        ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_23c = 0u;
        ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_230 = 0u;
        ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_234 = 0u;
        ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_252 = (uint8_t)0x80u;
        t124 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        ((struct o_10005a40_v6450 *)t124)->f_253 = (uint8_t)0x80u;
        t125 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        ((struct o_10005a40_v6450 *)t125)->f_250 = (uint8_t)0x80u;
        t126 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        ((struct o_10005a40_v6450 *)t126)->f_251 = (uint8_t)0x80u;
        eax = t126;
        ecx = t124;
        edx = t125;
        loc_168 = t122;
        loc_164 = t123;
    }
E_100060eb:;
    if ((*((uint8_t *)((unsigned char *)&g_10455c3e.f_0_4 + 2))) == 0u)
    {
        eax = ((struct o_10005a40_v6458 *)ebx)->f_90;
        goto L_10006163;
    }
    eax = ((struct o_10005a40_v6458 *)ebx)->f_90;
E_100060fa:;
    if (eax != 0)
    {
    E_100060fe:;
        l_1a4.f_0 = (uintptr_t)((struct o_10005a40_v6463 **)eax);
        t127 = *((struct o_10005a40_v6463 **)eax);
        XI_CALL_AT(-416, (uintptr_t)t127->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)t127, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10005a40_v6463 **)eax));
        t128 = (*out_ecx);
        ecx = t128;
    E_10006104:;
        if (g_10455c28 != 0)
        {
            eax = (uintptr_t)g_10455c28;
        E_1000610d:;
            l_1a4.f_0 = (uintptr_t)((struct o_10005a40_v6471 **)eax);
            *out_edx = (uintptr_t)(*((struct o_10005a40_v6471 **)eax));
            t129 = *((struct o_10005a40_v6471 **)eax);
            XI_CALL_AT(-416, (uintptr_t)t129->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10005a40_v6471 **)eax));
            t130 = (*out_edx);
            edx = t130;
        E_10006113:;
            l_1a4.f_0 = (uintptr_t)g_10455c28;
            t131 = *g_10455c28;
            XI_CALL_AT(-416, (uintptr_t)((struct o_10005720_v10 *)t131)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t131, (uintptr_t)0u, 1u, (uintptr_t)g_10455c28);
            t132 = (*out_ecx);
            ecx = t132;
        E_1000611e:;
            g_10455c28 = 0;
        }
    E_10006124:;
        t133 = ((struct o_10005a40_v6480 *)ebx)->f_90;
        l_1a4.f_0 = (uintptr_t)t133;
        *out_eax = (uintptr_t)t133;
        *out_edx = *t133;
        t134 = *t133;
        t135 = XI_CALL_AT(-416, (uintptr_t)((struct o_100030c0_v5 *)t134)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t133);
        t136 = (*out_ecx);
        t137 = (*out_edx);
        eax = t135;
        ecx = t136;
        edx = t137;
    E_10006130:;
        ((struct o_10005a40_v6458 *)ebx)->f_90 = 0u;
        loc_168 = l_168.f_0;
        loc_164 = l_164.f_0;
    }
E_10006136:;
    ((struct o_10005a40_v6494 *)ebx)->f_c9c = 0xffffffffu;
    ((struct o_10005a40_v6494 *)ebx)->f_c99 = (uint8_t)0u;
    if (g_10455c34 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_10455c34;
    E_10006150:;
        (XI_AT(-420) DirectInput_InstallJoystick(0u, (uintptr_t)((struct o_10005a40_v6497 *)ebx), in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t138 = (*out_ecx);
        t139 = (*out_edx);
        ecx = t138;
        edx = t139;
        loc_168 = l_168.f_0;
        loc_164 = l_164.f_0;
    }
E_10006157:;
    *((uint8_t *)((unsigned char *)&g_10455c3e.f_0_4 + 2)) = (uint8_t)0u;
L_1000746a:;
E_1000746a:;
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)) == 0)
    {
        goto L_10007757;
    }
    eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
E_10007477:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t319 = (XI_AT(-420) GetEmuKeydata((*out_ebx), (*out_edx), &pnx_callee_ebx, out_ecx, out_edx));
    t320 = (*out_edx);
    eax = t319;
    edx = t320;
E_1000747c:;
    l_178.f_0 = eax;
    *(&l_178.f_4) = edx;
    t321 = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_220 | (uint32_t)eax;
    t322 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    ((struct o_10005a40_v6450 *)t322)->f_220 = t321;
    t323 = (uint32_t)((struct o_10005a40_v6450 *)t322)->f_224 | (uint32_t)edx;
    ((struct o_10005a40_v6450 *)t322)->f_224 = t323;
    if (((uint32_t)eax | (uint32_t)edx) == 0u)
    {
        edi = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    E_1000756f:;
        ebx = l_168.f_0;
        ebp = 0u;
    L_10007575:;
    E_10007575:;
        t334 = free_allshl_10312a60(ebp, 1u, 0u, out_edx);
        t335 = (*out_edx);
        eax = t334;
        edx = t335;
    E_10007583:;
        if ((((uint32_t)eax & (uint32_t)ebx) | ((uint32_t)edx & (uint32_t)l_164.f_0)) != 0u)
        {
        E_10007591:;
            if (((((struct o_10005a40_v6548 *)edi)->f_220 & (uint32_t)eax) | (((struct o_10005a40_v6548 *)edi)->f_224 & (uint32_t)edx)) == 0u)
            {
            E_100075a5:;
                t336 = ((struct o_10005a40_v6552 *)edi)->f_230 | (uint32_t)eax;
                ((struct o_10005a40_v6552 *)edi)->f_230 = t336;
                t337 = ((struct o_10005a40_v6552 *)edi)->f_234 | (uint32_t)edx;
                ((struct o_10005a40_v6552 *)edi)->f_234 = t337;
                edi = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
            }
        }
    E_100075c3:;
        if (((int32_t)((uint32_t)ebp + 1u)) < 64)
        {
            ebp = (uint32_t)ebp + 1u;
            goto L_10007575;
        }
    }
    else
    {
        ebx = edx;
        esi = eax;
        edi = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        loc_178 = eax;
        loc_174 = edx;
    E_100074b0:;
        *(uint32_t *)&l_160.f_0_4 = 0u;
        ecx = 0u;
        loc_160 = 0u;
    L_100074c0:;
    E_100074c0:;
        t324 = free_allshl_10312a60(ecx, 1u, 0u, out_edx);
        t325 = (*out_edx);
        eax = t324;
        edx = t325;
    E_100074cc:;
        l_138.f_0 = (uint32_t)((uint32_t)ebx & (uint32_t)edx);
        if ((((uint32_t)esi & (uint32_t)eax) | ((uint32_t)ebx & (uint32_t)edx)) == 0u)
        {
            ecx = (uint32_t)ebx & (uint32_t)edx;
            esi = (uint32_t)esi & (uint32_t)eax;
            goto L_10007528;
        }
        esi = (uint32_t)esi & (uint32_t)eax;
        loc_138 = (uint32_t)ebx & (uint32_t)edx;
    E_100074dc:;
        if ((((uint32_t)eax & (uint32_t)l_168.f_0) | ((uint32_t)edx & (uint32_t)l_164.f_0)) != 0u)
        {
            goto L_10007524;
        }
    E_100074f0:;
        t326 = ((struct o_10005a40_v6587 *)edi)->f_228 | (uint32_t)eax;
        ((struct o_10005a40_v6587 *)edi)->f_228 = t326;
        t327 = ((struct o_10005a40_v6587 *)edi)->f_22c | (uint32_t)edx;
        ((struct o_10005a40_v6587 *)edi)->f_22c = t327;
        t328 = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238 | (uint32_t)eax;
        t329 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        ((struct o_10005a40_v6450 *)t329)->f_238 = t328;
        t330 = (uint32_t)((struct o_10005a40_v6450 *)t329)->f_23c | (uint32_t)edx;
        ((struct o_10005a40_v6450 *)t329)->f_23c = t330;
    L_10007555:;
    E_10007555:;
        edi = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    L_1000755b:;
    E_1000755b:;
        t332 = (*(uint32_t *)&l_160.f_0_4) + 1u;
        t333 = *(uint32_t *)&l_160.f_0_4;
        *(uint32_t *)&l_160.f_0_4 = t332;
        if (((int32_t)(t333 + 1u)) < 64)
        {
            ecx = t332;
            loc_160 = t332;
            goto L_100074b8;
        }
    E_1000756d:;
    }
E_100075c9:;
    t338 = ((struct o_10005a40_v6606 *)edi)->f_228;
    if (((uint32_t)t338 & 0x80u) != 0u)
    {
        ecx = t338;
        edx = (uintptr_t)(&((struct o_10005a40_v6606 *)edi)->f_228);
        ebp = ((struct o_10005a40_v6606 *)edi)->f_22c;
        goto L_100075ee;
    }
    ecx = t338;
    edx = (uintptr_t)(&((struct o_10005a40_v6606 *)edi)->f_228);
    ebp = ((struct o_10005a40_v6606 *)edi)->f_22c;
E_100075e5:;
    if (((uint32_t)ecx & 0x40u) == 0u)
    {
        goto L_100075fc;
    }
L_100075ee:;
E_100075ee:;
    ((struct o_10005a40_v6615 *)edx)->f_0 = (uint32_t)((uint32_t)ecx & 0xffffffcfu);
    ((struct o_10005a40_v6615 *)edx)->f_4 = ebp;
    edi = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
L_100075fc:;
E_100075fc:;
    t339 = ((struct o_10005a40_v6619 *)edi)->f_238;
    if (((uint32_t)t339 & 0x80u) != 0u)
    {
        ecx = t339;
        edx = (uintptr_t)(&((struct o_10005a40_v6619 *)edi)->f_238);
        ebp = ((struct o_10005a40_v6619 *)edi)->f_23c;
        goto L_1000761f;
    }
    ecx = t339;
    edx = (uintptr_t)(&((struct o_10005a40_v6619 *)edi)->f_238);
    ebp = ((struct o_10005a40_v6619 *)edi)->f_23c;
E_10007616:;
    if (((uint32_t)ecx & 0x40u) == 0u)
    {
        goto L_1000762d;
    }
L_1000761f:;
E_1000761f:;
    ((struct o_10005a40_v6615 *)edx)->f_0 = (uint32_t)((uint32_t)ecx & 0xffffffcfu);
    ((struct o_10005a40_v6615 *)edx)->f_4 = ebp;
    ecx = (uint32_t)ecx & 0xffffffcfu;
    edi = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
L_1000762d:;
E_1000762d:;
    if ((((struct o_10005a40_v6587 *)edi)->f_228 | ((struct o_10005a40_v6587 *)edi)->f_22c) != 0u)
    {
        goto L_10007704;
    }
    edx = ((struct o_10005a40_v6587 *)edi)->f_228 | ((struct o_10005a40_v6587 *)edi)->f_22c;
E_10007641:;
    if ((((struct o_10005a40_v6637 *)edi)->f_230 | (uint32_t)((struct o_10005a40_v6637 *)edi)->f_234) != 0u)
    {
        ecx = ((struct o_10005a40_v6637 *)edi)->f_234;
        goto L_10007704;
    }
E_10007655:;
    if ((((struct o_10005a40_v6640 *)edi)->f_220 | (uint32_t)((struct o_10005a40_v6640 *)edi)->f_224) == 0u)
    {
        ecx = ((struct o_10005a40_v6640 *)edi)->f_220 | (uint32_t)((struct o_10005a40_v6640 *)edi)->f_224;
        goto L_1000771b;
    }
    eax = ((struct o_10005a40_v6640 *)edi)->f_224;
    ecx = ((struct o_10005a40_v6640 *)edi)->f_220 | (uint32_t)((struct o_10005a40_v6640 *)edi)->f_224;
E_10007669:;
    *out_edx = edx;
    t340 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t341 = (*out_edx);
    d342 = xi_fpop(pnx_st, pnx_top);
    eax = t340;
    edx = t341;
    edi = (uint32_t)edi + 0x248u;
    x0 = d342;
E_10007674:;
    t343 = l_16c;
    d344 = xi_fr(pnx_fcw, x0 + ((double)((struct o_10005a40_v6653 *)edi)->f_0));
    ((struct o_10005a40_v6653 *)edi)->f_0 = (float)((float)d344);
    if (((struct o_10005a40_v6655 *)t343)->f_dac == 0u)
    {
        ecx = t343;
        goto L_100076fb;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10005a40_v6655 *)t343)->f_dac;
    ecx = t343;
E_10007686:;
    t345 = ((struct o_10005a40_v6660 *)ecx)->f_94;
    l_178.f_0 = t345;
    *(&l_178.f_4) = 0u;
    d346 = (double)((int64_t)cow_i64((uint32_t)t345, 0u));
    d347 = (double)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_248;
    if (!(d346 < d347))
    {
        edx = t345;
        edi = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        goto L_1000771b;
    }
    edi = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
E_100076ab:;
    *(&l_178.f_4) = 0u;
    t348 = ((struct o_10005a40_v6664 *)edi)->f_238 | ((struct o_10005a40_v6664 *)edi)->f_220;
    ((struct o_10005a40_v6664 *)edi)->f_238 = t348;
    t349 = ((struct o_10005a40_v6664 *)edi)->f_23c | (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_224;
    t350 = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_224;
    ((struct o_10005a40_v6664 *)edi)->f_23c = t349;
    t351 = ((struct o_10005a40_v6660 *)ecx)->f_94;
    l_178.f_0 = t351;
    t352 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    d353 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64((uint32_t)t351, 0u))) - ((double)g_10329990));
    ((struct o_10005a40_v6450 *)t352)->f_248 = (float)((float)d353);
    ecx = t352;
    edx = t350;
L_10007715:;
E_10007715:;
    edi = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
L_1000771b:;
E_1000771b:;
    if ((((struct o_10005a40_v6677 *)edi)->f_228 & 0x80000000u) == 0u)
    {
        goto L_10007757;
    }
E_1000772d:;
    eax = g_10455c3e.f_0_2;
    ecx = ((uint32_t)ecx & 0xffffff00u) | g_10455c3b;
    edx = ((uint32_t)edx & 0xffffff00u) | g_10455c3c;
L_1000773f:;
E_1000773f:;
    if (((int16_t)(((uint16_t)eax) + 1u)) >= 3)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(((uint16_t)eax) + 1u));
        goto L_1000776e;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(((uint16_t)eax) + 1u));
E_10007747:;
    if (((uint16_t)eax) != 1u)
    {
        goto L_10007764;
    }
E_1000774d:;
    zf = ((uint8_t)ecx) == 0u;
L_1000774f:;
E_1000774f:;
    if (zf)
    {
        goto L_1000773f;
    }
E_10007751:;
    g_10455c3e.f_0_2 = (uint16_t)((uint16_t)eax);
L_10007757:;
E_10007757:;
    *out_ebx = l_194.f_0;
    *out_esi = l_19c.f_0;
    *out_edi = l_1a0.f_0;
    *out_ebp = l_198.f_0;
    return 0u;
L_10005ae5:;
E_10005ae5:;
    if (eax == 0)
    {
        goto L_10005af4;
    }
L_10005ae9:;
E_10005ae9:;
    edi = self + 0x98u;
    eax = 0u;
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    goto L_10005afb;
L_10005af4:;
E_10005af4:;
    g_10456548 = (uint8_t)0u;
    goto L_10005afb;
L_10005b7c:;
E_10005b7c:;
    if (eax == 0)
    {
        goto L_10005b89;
    }
L_10005b80:;
E_10005b80:;
    ((struct o_10005a40_1 *)self)->f_8dc = 0u;
    goto L_10005b90;
L_10005b89:;
E_10005b89:;
    g_10456548 = (uint8_t)0u;
    goto L_10005b90;
L_10005bd9:;
E_10005bd9:;
    l_1a4.f_0 = eax;
    l_1a8.f_0 = eax;
    l_1ac.f_0 = (uintptr_t)(&g_1034f9d4);
    loc_1a4 = eax;
    loc_1a8 = eax;
    loc_1ac = (uintptr_t)(&g_1034f9d4);
    goto L_10005be0;
L_10005c1c:;
E_10005c1c:;
    l_1a4.f_0 = esi;
    l_1a8.f_0 = esi;
    l_1ac.f_0 = (uintptr_t)(&g_1034f9d4);
    loc_1a4 = esi;
    loc_1a8 = esi;
    loc_1ac = (uintptr_t)(&g_1034f9d4);
    goto L_10005c23;
L_10005ce2:;
E_10005ce2:;
    l_1a4.f_0 = esi;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t44 = (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), esi, &pnx_callee_eax), pnx_callee_eax);
    }
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
E_10005ced:;
    l_1a4.f_0 = esi;
    if (((uint8_t)eax) != 0u)
    {
        loc_1a4 = esi;
    E_10005d46:;
        *out_edx = edx;
        Cell_ClearFlag01And08((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), loc_1a4);
        t58 = (*out_ecx);
        t59 = (*out_edx);
        ecx = t58;
        edx = t59;
    E_10005d4b:;
        *(&l_178.f_4) = 0u;
        l_178.f_0 = ((struct o_10005a40_v6146 *)edi)->f_0;
        *out_edx = edx;
        t60 = ((struct o_10005a40_v6146 *)edi)->f_0;
        d61 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64((uint32_t)((struct o_10005a40_v6146 *)edi)->f_0, 0u))) + ((double)l_160.f_0_4));
        xi_fpush(pnx_st, pnx_top, d61);
        t62 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t63 = (*out_edx);
        eax = t62;
        edx = t63;
    E_10005d66:;
        t64 = l_16c;
        ((struct o_10005a40_v6732 *)edi)->f_0 = eax;
        if ((uint32_t)eax > (uint32_t)((struct o_10005a40_v6655 *)t64)->f_94)
        {
        E_10005d74:;
            l_1a4.f_0 = esi;
            NetCellFont_SetByteFlag1((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), esi);
            t65 = (*out_ecx);
            ecx = t65;
        E_10005d7f:;
            l_164.f_0 = 0u;
            t66 = ((struct o_10005a40_v6655 *)l_16c)->f_94;
            l_168.f_0 = t66;
            *out_edx = l_16c;
            t67 = l_16c;
            d68 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64((uint32_t)t66, 0u))) - ((double)g_10329990));
            xi_fpush(pnx_st, pnx_top, d68);
            t69 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t70 = (*out_edx);
            eax = t69;
            edx = t70;
        E_10005da4:;
            ((struct o_10005a40_v6732 *)edi)->f_0 = eax;
        }
    }
    else
    {
        loc_1a4 = esi;
    E_10005cf7:;
        *out_eax = eax;
        t46 = Cell_SetFlagBit4Dirty((struct o_10123fc0_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), loc_1a4);
        t47 = (*out_edx);
        eax = t46;
        edx = t47;
    E_10005cfc:;
        l_1a4.f_0 = esi;
        *out_eax = eax;
        *out_edx = edx;
        t48 = Cell_SetFlagBit2((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), esi);
        t49 = (*out_edx);
        eax = t48;
        edx = t49;
    E_10005d07:;
        l_1a4.f_0 = esi;
        *out_eax = eax;
        *out_edx = edx;
        t50 = NetCellFont_SetByteFlag1((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), esi);
        t51 = (*out_edx);
        eax = t50;
        edx = t51;
    E_10005d12:;
        ((struct o_100013c0_t3 *)edi)->f_0 = 0u;
        if (g_10662770 != 0)
        {
            ecx = g_10662770;
        E_10005d22:;
            l_1a4.f_0 = 0u;
            l_1a8.f_0 = 0u;
            l_1ac.f_0 = esi;
            l_1b0.f_0 = 0u;
            *out_eax = (uintptr_t)(*((struct o_10005a40_v6773 **)ecx));
            *out_edx = edx;
            t52 = *((struct o_10005a40_v6773 **)ecx);
            t53 = XI_CALL_AT(-416, (uintptr_t)t52->f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10005a40_v6773 **)ecx), (uintptr_t)0u, 4u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, (uintptr_t)0u);
            t54 = (*out_edx);
            eax = t53;
            edx = t54;
        }
    E_10005d2e:;
        if (g_10662774 != 0)
        {
            ecx = g_10662774;
        E_10005d38:;
            l_1a4.f_0 = 0u;
            l_1a8.f_0 = 0u;
            l_1ac.f_0 = esi;
            l_1b0.f_0 = 0u;
            *out_eax = eax;
            *out_edx = *((uintptr_t *)ecx);
            t55 = *((uintptr_t *)ecx);
            t56 = XI_CALL_AT(-416, (uintptr_t)((struct o_10005a40_v6773 *)t55)->f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 4u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, (uintptr_t)0u);
            t57 = (*out_edx);
            eax = t56;
            edx = t57;
        E_10005d44:;
        }
    }
    goto L_10005da6;
L_10005e00:;
E_10005e00:;
    l_1a4.f_0 = 0u;
    l_1a8.f_0 = 0xdu;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_1a4.f_0 = 0u;
        t79 = (XI_AT(-428) FsTextInput_fn_101b29f0(0u, (struct o_101b29f0_1 *)g_10662d40, 0u, in_cf, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (struct o_101b29f0_1 *)(*out_esi), 0xdu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t80 = (*out_edx);
    eax = t79;
    edx = t80;
E_10005e0f:;
    if (eax == 0)
    {
        goto L_10005e2e;
    }
E_10005e13:;
    l_1a4.f_0 = 0x1cu;
    *out_eax = eax;
    *out_edx = edx;
    t81 = Cell_ClearFlag01And08((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), 0x1cu);
    t82 = (*out_edx);
    eax = t81;
    edx = t82;
E_10005e1f:;
    l_1a4.f_0 = 0x9cu;
    loc_1a4 = 0x9cu;
    goto L_10005e24;
L_10006163:;
E_10006163:;
    if (eax == 0)
    {
        goto L_10006c7e;
    }
E_1000616b:;
    if (((struct o_10005a40_v6823 *)ebx)->f_c98 != 0u)
    {
    E_10006175:;
        l_1a4.f_0 = (uintptr_t)((struct o_1003ba20_v296 **)eax);
        *out_eax = (uintptr_t)((struct o_1003ba20_v296 **)eax);
        *out_edx = edx;
        t140 = XI_CALL_AT(-416, (uintptr_t)(*((struct o_1003ba20_v296 **)eax))->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_1003ba20_v296 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_1003ba20_v296 **)eax));
        t141 = (*out_edx);
        eax = t140;
        edx = t141;
        loc_168 = l_168.f_0;
        loc_164 = l_164.f_0;
    }
E_1000617b:;
    (XI_AT(-420) DirectInput_ApplyRumble(0u, (uintptr_t)((struct o_10005a40_v6833 *)ebx), in_df, eax, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
E_10006182:;
    l_1a4.f_0 = (uintptr_t)(&((struct o_10005a40_v6849 *)ebx)->p_a44);
    l_1a8.f_0 = 0x110u;
    t142 = ((struct o_10005a40_v6849 *)ebx)->f_90;
    l_1ac.f_0 = t142;
    *out_eax = t142;
    *out_edx = *((uintptr_t *)((struct o_10005a40_v6849 *)ebx)->f_90);
    t143 = *((uintptr_t *)((struct o_10005a40_v6849 *)ebx)->f_90);
    t144 = XI_CALL_AT(-416, (uintptr_t)((struct o_10005a40_v6049 *)t143)->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)(&((struct o_10005a40_v6849 *)ebx)->p_a44), (uintptr_t)0u, 3u, (uintptr_t)t142, (uintptr_t)0x110u, (uintptr_t)(&((struct o_10005a40_v6849 *)ebx)->p_a44));
    t145 = (*out_ecx);
    t146 = (*out_edx);
    eax = t144;
    ecx = t145;
    edx = t146;
E_1000619a:;
    if (((int32_t)eax) > (-2147024726))
    {
        goto L_10006244;
    }
    zf = ((uint32_t)eax + 0x7ff8ff56u) == 0u;
E_100061a5:;
    if (zf)
    {
        goto L_100061e7;
    }
E_100061a7:;
    if (eax == 0x8007000cu)
    {
        goto L_100061e7;
    }
E_100061ae:;
    if (eax != 0x8007001eu)
    {
        goto L_100069ac;
    }
E_100061b9:;
    if (g_10455c28 != 0)
    {
        eax = (uintptr_t)g_10455c28;
    E_100061c2:;
        l_1a4.f_0 = (uintptr_t)((struct o_10005a40_v6471 **)eax);
        t147 = *((struct o_10005a40_v6471 **)eax);
        XI_CALL_AT(-416, (uintptr_t)t147->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t147, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10005a40_v6471 **)eax));
        t148 = (*out_ecx);
        ecx = t148;
    E_100061c8:;
        l_1a4.f_0 = (uintptr_t)g_10455c28;
        *out_edx = *g_10455c28;
        t149 = *g_10455c28;
        XI_CALL_AT(-416, (uintptr_t)((struct o_10005720_v10 *)t149)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)g_10455c28);
        t150 = (*out_edx);
        edx = t150;
    E_100061d3:;
        g_10455c28 = 0;
    }
E_100061d9:;
    t151 = ((struct o_10005a40_v6880 *)ebx)->f_90;
    l_1a4.f_0 = (uintptr_t)t151;
    XI_CALL_AT(-416, (uintptr_t)(*t151)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*t151), (uintptr_t)0u, 1u, (uintptr_t)t151);
E_100061e5:;
L_10006213:;
E_10006213:;
    ((struct o_10005a40_v6885 *)ebx)->f_90 = 0u;
    g_10455c28 = 0;
    ((struct o_10005a40_v6885 *)ebx)->f_c94 = 0u;
    edi = (uintptr_t)(&((struct o_10005a40_v6885 *)ebx)->p_b54);
    eax = 0u;
    ecx = 0x50u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_ebx = l_194.f_0;
    *out_esi = l_19c.f_0;
    *out_edi = l_1a0.f_0;
    *out_ebp = l_198.f_0;
    return 1u;
L_100061e7:;
E_100061e7:;
    if (g_10455c28 != 0)
    {
        eax = (uintptr_t)g_10455c28;
    E_100061f0:;
        l_1a4.f_0 = (uintptr_t)((struct o_10005a40_v6471 **)eax);
        *out_edx = (uintptr_t)(*((struct o_10005a40_v6471 **)eax));
        t152 = *((struct o_10005a40_v6471 **)eax);
        XI_CALL_AT(-416, (uintptr_t)t152->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10005a40_v6471 **)eax));
        t153 = (*out_edx);
        edx = t153;
    E_100061f6:;
        l_1a4.f_0 = (uintptr_t)g_10455c28;
        t154 = *g_10455c28;
        XI_CALL_AT(-416, (uintptr_t)((struct o_10005720_v10 *)t154)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t154, (uintptr_t)0u, 1u, (uintptr_t)g_10455c28);
        t155 = (*out_ecx);
        ecx = t155;
    E_10006201:;
        g_10455c28 = 0;
    }
E_10006207:;
    t156 = ((struct o_10005a40_v6880 *)ebx)->f_90;
    l_1a4.f_0 = (uintptr_t)t156;
    XI_CALL_AT(-416, (uintptr_t)(*t156)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t156);
    goto L_10006213;
L_10006244:;
E_10006244:;
    if (eax != 0)
    {
        goto L_100069ac;
    }
E_1000624c:;
    g_1045654a = (uint8_t)0u;
    l_18d = (uint8_t)0u;
    eax = (uintptr_t)(&g_10455c48);
    ecx = (uint32_t)ebx + 0xa74u;
    edx = (uint32_t)ebx + 0xa74u;
L_10006265:;
E_10006265:;
    if (((*((uint8_t *)ecx)) & 0x80u) == 0u)
    {
        goto L_10006274;
    }
E_1000626a:;
    if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
    {
        goto L_10006274;
    }
E_1000626e:;
    if (((struct o_10005a40_v6916 *)eax)->f_4 == 4u)
    {
        goto L_10006281;
    }
L_10006274:;
E_10006274:;
    if (((int32_t)((uint32_t)eax + 8u)) < (uintptr_t)(&g_10455d48))
    {
        eax = (uint32_t)eax + 8u;
        ecx = (uint32_t)ecx + 1u;
        goto L_10006265;
    }
    ecx = (uint32_t)ecx + 1u;
E_1000627f:;
L_10006286:;
E_10006286:;
    ebp = edx;
    esi = 0u;
    loc_170 = l_170.f_0;
    loc_17c = l_17c.f_0;
    loc_184 = l_184.f_0;
    loc_180 = l_180.f_0;
    loc_18c = l_18c.f_0;
    loc_188 = l_188.f_0;
L_1000628f:;
E_1000628f:;
    if (((int8_t)(*((uint8_t *)ebp))) < 0)
    {
    E_10006299:;
        if (l_18d == 0u)
        {
            eax = *(uint32_t *)&(*(uint8_t *)(r_10455c48 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
            edx = *(uint32_t *)&(*(uint8_t *)(r_10455c48 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
        }
        else
        {
            eax = *(uint32_t *)&(*(uint8_t *)(r_10455c48 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
            edx = *(uint32_t *)&(*(uint8_t *)(r_10455c48 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
        E_100062ad:;
            if (eax != 0)
            {
                goto L_100062b6;
            }
        E_100062b1:;
            if (edx == 4u)
            {
                goto L_100062c2;
            }
        L_100062b6:;
        E_100062b6:;
            eax = *(uint32_t *)&(*(uint8_t *)(r_10456048 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
            edx = *(uint32_t *)&(*(uint8_t *)(r_10456048 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
        }
    L_100062c2:;
    E_100062c2:;
        if (((uint32_t)eax & (uint32_t)edx) == 0xffffffffu)
        {
            ecx = (uint32_t)eax & (uint32_t)edx;
        }
        else
        {
        E_100062cb:;
            t157 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
            ((struct o_10005a40_v6450 *)t157)->f_220 = (uint32_t)((uint32_t)((struct o_10005a40_v6450 *)t157)->f_220 | (uint32_t)eax);
            ((struct o_10005a40_v6450 *)t157)->f_224 = (uint32_t)((uint32_t)((struct o_10005a40_v6450 *)t157)->f_224 | (uint32_t)edx);
            ecx = t157 + 0x220u;
        }
    E_100062e0:;
        if (((int32_t)edx) >= 0)
        {
            zf = edx == 0;
            sf = ((int32_t)edx) < 0;
        E_100062e8:;
            if (!zf && !sf)
            {
                goto L_100062f3;
            }
        E_100062ea:;
            if ((uint32_t)eax < 0x10u)
            {
                goto L_100063c4;
            }
        L_100062f3:;
        E_100062f3:;
            if (((int32_t)edx) <= 0)
            {
                sf = ((int32_t)edx) < 0;
            E_100062fb:;
                if (sf)
                {
                    goto L_10006308;
                }
            E_100062fd:;
                if ((uint32_t)eax > 0x1000000u)
                {
                    goto L_100063c4;
                }
            L_10006308:;
            E_10006308:;
                if (((int32_t)eax) > 524288)
                {
                E_10006377:;
                    if (((int32_t)eax) > 4194304)
                    {
                    E_100063a8:;
                        if (eax == 0x800000u)
                        {
                        E_100063c0:;
                            l_188.f_0 = 0xffffff81u;
                            loc_188 = 0xffffff81u;
                        }
                        else
                        {
                        E_100063af:;
                            if (eax == 0x1000000u)
                            {
                            E_100063b6:;
                                l_188.f_0 = 0x7fu;
                                loc_188 = 0x7fu;
                            }
                        }
                    }
                    else
                    {
                        zf = eax == 0x400000u;
                    E_1000637e:;
                        if (zf)
                        {
                        E_100063a2:;
                            l_18c.f_0 = 0xffffff81u;
                            loc_18c = 0xffffff81u;
                        }
                        else
                        {
                        E_10006380:;
                            if (eax == 0x100000u)
                            {
                            E_10006398:;
                                l_180.f_0 = 0x7fu;
                                loc_180 = 0x7fu;
                            }
                            else
                            {
                            E_10006387:;
                                if (eax == 0x200000u)
                                {
                                E_1000638e:;
                                    l_18c.f_0 = 0x7fu;
                                    loc_18c = 0x7fu;
                                }
                            }
                        }
                    }
                }
                else
                {
                    zf = eax == 0x80000u;
                E_1000630f:;
                    if (zf)
                    {
                    E_10006371:;
                        l_180.f_0 = 0xffffff81u;
                        loc_180 = 0xffffff81u;
                    }
                    else
                    {
                    E_10006311:;
                        if (((int32_t)eax) > 128)
                        {
                        E_10006353:;
                            if (eax == 0x20000u)
                            {
                            E_10006367:;
                                l_184.f_0 = 0x7fu;
                                loc_184 = 0x7fu;
                            }
                            else
                            {
                            E_1000635a:;
                                if (eax == 0x40000u)
                                {
                                E_10006361:;
                                    l_184.f_0 = 0xffffff81u;
                                    loc_184 = 0xffffff81u;
                                }
                            }
                        }
                        else
                        {
                            zf = eax == 0x80u;
                        E_10006318:;
                            if (zf)
                            {
                            E_10006349:;
                                l_170.f_0 = 0x7fu;
                                loc_170 = 0x7fu;
                            }
                            else
                            {
                            E_1000631a:;
                                if (eax == 0x10u)
                                {
                                E_1000633f:;
                                    l_17c.f_0 = 0x7fu;
                                    loc_17c = 0x7fu;
                                }
                                else
                                {
                                E_1000631f:;
                                    if (eax == 0x20u)
                                    {
                                    E_10006336:;
                                        l_17c.f_0 = 0xffffff81u;
                                        loc_17c = 0xffffff81u;
                                    }
                                    else
                                    {
                                    E_10006324:;
                                        if (eax == 0x40u)
                                        {
                                        E_1000632d:;
                                            l_170.f_0 = 0xffffff81u;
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
L_100063c4:;
E_100063c4:;
    if (((int32_t)((uint32_t)esi + 8u)) < 256)
    {
        ebp = (uint32_t)ebp + 1u;
        esi = (uint32_t)esi + 8u;
        goto L_1000628f;
    }
E_100063d4:;
    edx = (uintptr_t)(&l_134);
    edi = (uintptr_t)(&g_10456448);
L_100063df:;
E_100063df:;
    t158 = ((struct o_10005a40_v6973 *)edi)->f_4;
    *(&l_178.f_4) = t158;
    if (((int32_t)((struct o_10005a40_v6973 *)edi)->f_4) < (-1))
    {
        eax = t158;
        goto L_100065fc;
    }
    eax = t158;
    ecx = ((struct o_10005a40_v6973 *)edi)->f_0;
    zf = ((uint32_t)((struct o_10005a40_v6973 *)edi)->f_4 + 1u) == 0u;
    sf = ((int32_t)((uint32_t)((struct o_10005a40_v6973 *)edi)->f_4 + 1u)) < 0;
    of = ((~(uint32_t)((struct o_10005a40_v6973 *)edi)->f_4) & ((uint32_t)((struct o_10005a40_v6973 *)edi)->f_4 ^ ((uint32_t)((struct o_10005a40_v6973 *)edi)->f_4 + 1u))) >> 0x1fu;
E_100063f1:;
    if (!zf && (sf == of))
    {
        goto L_100063fc;
    }
E_100063f3:;
    if ((uint32_t)ecx < 0xfffffff6u)
    {
        goto L_100065fc;
    }
L_100063fc:;
E_100063fc:;
    if (((int32_t)eax) > 0)
    {
        goto L_100065fc;
    }
    sf = ((int32_t)eax) < 0;
E_10006404:;
    if (sf)
    {
        goto L_1000640f;
    }
E_10006406:;
    if ((uint32_t)ecx > 0xau)
    {
        goto L_100065fc;
    }
L_1000640f:;
E_1000640f:;
    t159 = g_100077b0[(int32_t)((uint32_t)ecx)];
    switch (t159 - 0)
    {
        case 0x10006419u:
            ecx = (uint32_t)ecx + 0xau;
            goto L_10006419;
        case 0x1000642au:
            goto L_1000642a;
        case 0x1000643eu:
            ecx = (uint32_t)ecx + 0xau;
            goto L_1000643e;
        case 0x1000644fu:
            goto L_1000644f;
        case 0x10006463u:
            ecx = (uint32_t)ecx + 0xau;
            goto L_10006463;
        case 0x10006474u:
            goto L_10006474;
        case 0x10006488u:
            ecx = (uint32_t)ecx + 0xau;
            goto L_10006488;
        case 0x10006499u:
            goto L_10006499;
        case 0x100064adu:
            ecx = (uint32_t)ecx + 0xau;
            goto L_100064ad;
        case 0x100064beu:
            goto L_100064be;
        case 0x100064d2u:
            ecx = (uint32_t)ecx + 0xau;
            goto L_100064d2;
        case 0x100064e3u:
            goto L_100064e3;
        case 0x100064f7u:
            ecx = (uint32_t)ecx + 0xau;
            goto L_100064f7;
        case 0x10006515u:
            ecx = (uint32_t)ecx + 0xau;
            goto L_10006515;
        case 0x10006532u:
            ecx = (uint32_t)ecx + 0xau;
            goto L_10006532;
        case 0x10006550u:
            ecx = (uint32_t)ecx + 0xau;
            goto L_10006550;
        case 0x10006577u:
            ecx = (uint32_t)ecx + 0xau;
            goto L_10006577;
        case 0x10006596u:
            goto L_10006596;
        case 0x100065b7u:
            goto L_100065b7;
        case 0x100065d6u:
            goto L_100065d6;
        case c_100065fc:
            goto L_100065fc;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10006281:;
E_10006281:;
    l_18d = (uint8_t)1u;
    goto L_10006286;
L_10006419:;
E_10006419:;
    t185 = *((uintptr_t *)edx);
    *((uint16_t *)t185) = (uint16_t)((struct o_10005a40_v7007 *)ebx)->f_a44;
    eax = t185;
L_100065fc:;
E_100065fc:;
    if (((int32_t)((uint32_t)edi + 8u)) < (uintptr_t)(&g_104564a8))
    {
        edx = (uint32_t)edx + 4u;
        edi = (uint32_t)edi + 8u;
        goto L_100063df;
    }
E_1000660e:;
    if (g_10455c3b == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_10455c3b;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_10455c3b;
    E_10006617:;
        l_170.f_0 = 0u;
        l_17c.f_0 = 0u;
        loc_170 = 0u;
        loc_17c = 0u;
    }
E_1000661f:;
    if (g_10455c3c != 0u)
    {
    E_10006628:;
        l_180.f_0 = 0u;
        l_184.f_0 = 0u;
        loc_184 = 0u;
        loc_180 = 0u;
    }
E_10006630:;
    t186 = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_220;
    t187 = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_224;
    *(&l_178.f_4) = t187;
    if (((uint32_t)t186 & 0x2000000u) != 0u)
    {
        edi = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        goto L_100066a9;
    }
    ecx = t186;
    edi = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
E_10006653:;
    if (((uint32_t)ecx & 0x4000000u) == 0u)
    {
        goto L_1000667b;
    }
E_1000665f:;
    l_184.f_0 = loc_18c;
    l_180.f_0 = loc_188;
    l_188.f_0 = 0u;
    l_18c.f_0 = 0u;
    ebp = 0u;
    loc_184 = loc_18c;
    loc_180 = loc_188;
    loc_18c = 0u;
    loc_188 = 0u;
L_100066c9:;
E_100066c9:;
    if (((int32_t)((((uint32_t)((int16_t)loc_18c)) ^ ((uint32_t)(((int32_t)((uint32_t)((int16_t)loc_18c))) >> 0x1fu))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)loc_18c))) >> 0x1fu)))) < 42)
    {
    E_100066d8:;
        l_18c.f_0 = 0u;
        loc_18c = 0u;
    }
E_100066dc:;
    if (((int32_t)((((uint32_t)((int16_t)ebp)) ^ ((uint32_t)(((int32_t)((uint32_t)((int16_t)ebp))) >> 0x1fu))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)ebp))) >> 0x1fu)))) < 42)
    {
    E_100066e9:;
        l_188.f_0 = 0u;
        ebp = 0u;
        loc_188 = 0u;
    }
E_100066ef:;
    if (((int32_t)((((uint32_t)((int16_t)loc_184)) ^ ((uint32_t)(((int32_t)((uint32_t)((int16_t)loc_184))) >> 0x1fu))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)loc_184))) >> 0x1fu)))) < 42)
    {
    E_100066fe:;
        l_184.f_0 = 0u;
        loc_184 = 0u;
    }
E_10006702:;
    if (((int32_t)((((uint32_t)((int16_t)loc_180)) ^ ((uint32_t)(((int32_t)((uint32_t)((int16_t)loc_180))) >> 0x1fu))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)loc_180))) >> 0x1fu)))) < 42)
    {
    E_10006711:;
        l_180.f_0 = 0u;
        loc_180 = 0u;
    }
E_10006715:;
    if (((int32_t)((((uint32_t)((int16_t)loc_17c)) ^ ((uint32_t)(((int32_t)((uint32_t)((int16_t)loc_17c))) >> 0x1fu))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)loc_17c))) >> 0x1fu)))) < 42)
    {
    E_10006724:;
        l_17c.f_0 = 0u;
        loc_17c = 0u;
    }
E_10006728:;
    if (((int32_t)((((uint32_t)((int16_t)loc_170)) ^ ((uint32_t)(((int32_t)((uint32_t)((int16_t)loc_170))) >> 0x1fu))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)loc_170))) >> 0x1fu)))) < 42)
    {
    E_10006737:;
        l_170.f_0 = 0u;
        loc_170 = 0u;
    }
E_1000673b:;
    t188 = ((uint32_t)((int16_t)ebp)) * ((uint32_t)((int16_t)ebp));
    l_154.f_0 = t188;
    l_158.f_0 = (uint32_t)((uint32_t)((int16_t)ebp));
    l_150.f_0 = (uint32_t)((uint32_t)((int16_t)loc_18c));
    t189 = ((uint32_t)((int16_t)loc_18c)) * ((uint32_t)((int16_t)loc_18c));
    *(uint32_t *)&l_160.f_0_4 = t189;
    t190 = (uint32_t)t188 + (((uint32_t)((int16_t)loc_18c)) * ((uint32_t)((int16_t)loc_18c)));
    l_13c.f_0 = t190;
    if (((int32_t)((uint32_t)t188 + (((uint32_t)((int16_t)loc_18c)) * ((uint32_t)((int16_t)loc_18c))))) > 9677)
    {
        eax = (uint32_t)((int16_t)ebp);
        esi = (uint32_t)((int16_t)loc_18c);
        loc_154 = t188;
        loc_158 = (uint32_t)((int16_t)ebp);
        loc_150 = (uint32_t)((int16_t)loc_18c);
        loc_160 = t189;
        loc_13c = t190;
    E_1000676b:;
        if (((int32_t)(((uint32_t)esi ^ ((uint32_t)(((int32_t)esi) >> 0x1fu))) - ((uint32_t)(((int32_t)esi) >> 0x1fu)))) <= ((int32_t)(((uint32_t)eax ^ ((uint32_t)(((int32_t)eax) >> 0x1fu))) - ((uint32_t)(((int32_t)eax) >> 0x1fu)))))
        {
            ecx = ((uint32_t)eax ^ ((uint32_t)(((int32_t)eax) >> 0x1fu))) - ((uint32_t)(((int32_t)eax) >> 0x1fu));
            eax = ((uint32_t)esi ^ ((uint32_t)(((int32_t)esi) >> 0x1fu))) - ((uint32_t)(((int32_t)esi) >> 0x1fu));
            edx = (uint32_t)(((int32_t)esi) >> 0x1fu);
            x0 = (double)((int32_t)loc_13c);
        E_10006787:;
            x1 = (double)((int32_t)loc_154);
        }
        else
        {
            ecx = ((uint32_t)eax ^ ((uint32_t)(((int32_t)eax) >> 0x1fu))) - ((uint32_t)(((int32_t)eax) >> 0x1fu));
            eax = ((uint32_t)esi ^ ((uint32_t)(((int32_t)esi) >> 0x1fu))) - ((uint32_t)(((int32_t)esi) >> 0x1fu));
            edx = (uint32_t)(((int32_t)esi) >> 0x1fu);
            x0 = (double)((int32_t)loc_13c);
        E_10006781:;
            x1 = (double)((int32_t)loc_160);
        }
    E_1000678b:;
        *out_ecx = ecx;
        *out_edx = edx;
        d191 = xi_fr(pnx_fcw, ((double)((int32_t)loc_150)) * xi_fr(pnx_fcw, x0 / x1));
        d192 = xi_fr(pnx_fcw, x0 / x1);
        xi_fpush(pnx_st, pnx_top, d191);
        t193 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t194 = (*out_ecx);
        t195 = (uint32_t)(*out_edx);
        eax = t193;
        ecx = t194;
        edx = t195;
        x0 = d192;
    E_10006798:;
        l_18c.f_0 = eax;
        d196 = xi_fr(pnx_fcw, ((double)((int32_t)l_158.f_0)) * x0);
        xi_fpush(pnx_st, pnx_top, d196);
        t197 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        eax = t197;
    E_100067a7:;
        l_188.f_0 = eax;
        ebp = eax;
        loc_170 = l_170.f_0;
        loc_17c = l_17c.f_0;
        loc_184 = l_184.f_0;
        loc_180 = l_180.f_0;
        loc_18c = l_18c.f_0;
        loc_188 = eax;
    }
E_100067af:;
    if (((int32_t)((((uint32_t)((int16_t)loc_18c)) ^ ((uint32_t)(((int32_t)((uint32_t)((int16_t)loc_18c))) >> 0x1fu))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)loc_18c))) >> 0x1fu)))) > 127)
    {
        eax = (((uint32_t)((int16_t)loc_18c)) ^ ((uint32_t)(((int32_t)((uint32_t)((int16_t)loc_18c))) >> 0x1fu))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)loc_18c))) >> 0x1fu));
        ecx = (uint32_t)((int16_t)loc_18c);
    E_100067c0:;
        t198 = xi_divs((uint32_t)eax, (uint32_t)ecx);
        t199 = xi_mods((uint32_t)eax, (uint32_t)ecx);
        t200 = (t198 << 7u) - t198;
        l_18c.f_0 = t200;
        loc_18c = t200;
    }
E_100067ce:;
    if (((int32_t)((((uint32_t)((int16_t)ebp)) ^ ((uint32_t)(((int32_t)((uint32_t)((int16_t)ebp))) >> 0x1fu))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)ebp))) >> 0x1fu)))) <= 127)
    {
        eax = (((uint32_t)((int16_t)ebp)) ^ ((uint32_t)(((int32_t)((uint32_t)((int16_t)ebp))) >> 0x1fu))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)ebp))) >> 0x1fu));
        edx = (uint32_t)(((int32_t)((uint32_t)((int16_t)ebp))) >> 0x1fu);
    }
    else
    {
        eax = (((uint32_t)((int16_t)ebp)) ^ ((uint32_t)(((int32_t)((uint32_t)((int16_t)ebp))) >> 0x1fu))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)ebp))) >> 0x1fu));
        ecx = (uint32_t)((int16_t)ebp);
    E_100067dd:;
        t201 = xi_divs((uint32_t)eax, (uint32_t)ecx);
        t202 = xi_mods((uint32_t)eax, (uint32_t)ecx);
        t203 = (t201 << 7u) - t201;
        l_188.f_0 = t203;
        eax = t201;
        edx = t203;
        loc_188 = t203;
    }
E_100067eb:;
    ((struct o_10005a40_v7137 *)edi)->f_252 = (uint8_t)((uint8_t)(((uint8_t)loc_18c) + 0x80u));
    t204 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    ((struct o_10005a40_v6450 *)t204)->f_253 = (uint8_t)((uint8_t)(((uint8_t)loc_188) + 0x80u));
    ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_250 = (uint8_t)((uint8_t)(((uint8_t)loc_184) + 0x80u));
    ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_251 = (uint8_t)((uint8_t)(((uint8_t)loc_180) + 0x80u));
    if (((int16_t)loc_17c) <= 63)
    {
        eax = loc_17c;
        ecx = ((uint32_t)t204 & 0xffffff00u) | ((uint8_t)(((uint8_t)loc_180) + 0x80u));
        edx = l_168.f_0;
        goto L_10006886;
    }
    edx = l_168.f_0;
E_1000683c:;
    if (((uint32_t)edx & 0x10u) == 0u)
    {
    E_10006847:;
        t205 = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_228 | 0x10u;
        t206 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        ((struct o_10005a40_v6450 *)t206)->f_228 = t205;
        t207 = ((struct o_10005a40_v6450 *)t206)->f_22c;
        ((struct o_10005a40_v6450 *)t206)->f_22c = t207;
        t208 = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238 | 0x10u;
        t209 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        ((struct o_10005a40_v6450 *)t209)->f_238 = t208;
        t210 = ((struct o_10005a40_v6450 *)t209)->f_23c;
        ((struct o_10005a40_v6450 *)t209)->f_23c = t210;
    }
E_10006875:;
    eax = (*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)) + 0x220u;
    ecx = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_220 | 0x10u;
L_100068d4:;
E_100068d4:;
    ((struct o_10005a40_v7158 *)eax)->f_0 = ecx;
    t217 = ((struct o_10005a40_v7158 *)eax)->f_4;
    ((struct o_10005a40_v7158 *)eax)->f_4 = t217;
    ecx = t217;
L_100068dc:;
E_100068dc:;
    if (((int16_t)loc_170) <= 63)
    {
        eax = loc_170;
        goto L_10006944;
    }
E_100068e6:;
    if (((uint32_t)edx & 0x80u) == 0u)
    {
    E_100068f3:;
        t218 = ((uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_228 & 0xffffff00u) | ((uint8_t)((uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_228 | 0x80u));
        t219 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        ((struct o_10005a40_v6450 *)t219)->f_228 = t218;
        t220 = ((struct o_10005a40_v6450 *)t219)->f_22c;
        ((struct o_10005a40_v6450 *)t219)->f_22c = t220;
        t221 = ((uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238 & 0xffffff00u) | ((uint8_t)((uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238 | 0x80u));
        t222 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        ((struct o_10005a40_v6450 *)t222)->f_238 = t221;
        t223 = ((struct o_10005a40_v6450 *)t222)->f_23c;
        ((struct o_10005a40_v6450 *)t222)->f_23c = t223;
    }
E_1000692d:;
    eax = (*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)) + 0x220u;
    ecx = ((uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_220 & 0xffffff00u) | ((uint8_t)((uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_220 | 0x80u));
    edx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
L_100069a4:;
E_100069a4:;
    ((struct o_10005a40_v7158 *)eax)->f_0 = ecx;
    t230 = ((struct o_10005a40_v7158 *)eax)->f_4;
    ((struct o_10005a40_v7158 *)eax)->f_4 = t230;
    ecx = t230;
L_100069ac:;
E_100069ac:;
    ((struct o_10005a40_v7183 *)ebx)->f_c94 = 0x10u;
    if (g_10455c34 == 0u)
    {
        ebp = (uintptr_t)(&((struct o_10005a40_v7183 *)ebx)->f_c94);
        goto L_10006c72;
    }
    ebp = (uintptr_t)(&((struct o_10005a40_v7183 *)ebx)->f_c94);
E_100069c6:;
    if (((struct o_10005a40_v6458 *)ebx)->f_90 == 0u)
    {
        goto L_10006c72;
    }
    eax = ((struct o_10005a40_v6458 *)ebx)->f_90;
E_100069d4:;
    l_1a4.f_0 = 0u;
    l_1a8.f_0 = ebp;
    l_1ac.f_0 = (uint32_t)((uint32_t)ebx + 0xb54u);
    l_1b0.f_0 = 0x14u;
    l_1b4.f_0 = (uintptr_t)((uintptr_t *)eax);
    *out_eax = (uintptr_t)((uintptr_t *)eax);
    *out_edx = *((uintptr_t *)eax);
    t231 = *((uintptr_t *)eax);
    t232 = XI_CALL_AT(-416, (uintptr_t)((struct o_10005a40_v7194 *)t231)->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 5u, (uintptr_t)((uintptr_t *)eax), (uintptr_t)0x14u, (uintptr_t)((uint32_t)ebx + 0xb54u), (uintptr_t)ebp, (uintptr_t)0u);
    t233 = (*out_edx);
    eax = t232;
    edx = t233;
    edi = (uint32_t)ebx + 0xb54u;
E_100069e6:;
    if (eax == 0)
    {
    E_100069ff:;
        t234 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        g_1045654a = (uint8_t)0u;
        l_18d = (uint8_t)1u;
        if (((uint32_t)((struct o_10005a40_v6450 *)t234)->f_224 & 4u) != 0u)
        {
            ecx = (uint32_t)((struct o_10005a40_v6450 *)t234)->f_224 & 4u;
        }
        else
        {
            ecx = (uint32_t)((struct o_10005a40_v6450 *)t234)->f_224 & 4u;
        E_10006a1f:;
            l_18d = (uint8_t)0u;
        }
    E_10006a24:;
        g_1045654a = (uint8_t)0u;
        if (((int32_t)(*((uint32_t *)ebp))) <= 0)
        {
            ebx = 0u;
            loc_168 = l_168.f_0;
            loc_164 = l_164.f_0;
            goto L_1000746a;
        }
        ebx = 0u;
    L_10006a38:;
    E_10006a38:;
        if (((struct o_10005a40_v7208 *)edi)->f_4 != 0x80u)
        {
            eax = ((struct o_10005a40_v7208 *)edi)->f_4;
            goto L_10006b80;
        }
    E_10006a46:;
        eax = 0u;
        ecx = ((struct o_100013c0_t3 *)edi)->f_0;
    L_10006a4a:;
    E_10006a4a:;
        if (ecx == (uint32_t)eax + 0x30u)
        {
            goto L_10006a5e;
        }
        edx = (uint32_t)eax + 0x30u;
    E_10006a51:;
        if (((int32_t)((uint32_t)eax + 1u)) < 128)
        {
            eax = (uint32_t)eax + 1u;
            goto L_10006a4a;
        }
    E_10006a59:;
    L_10006c5e:;
    E_10006c5e:;
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)(*((uint32_t *)ebp))))
        {
            ebx = (uint32_t)ebx + 1u;
            edi = (uint32_t)edi + 0x14u;
            goto L_10006a38;
        }
        ebx = (uint32_t)ebx + 1u;
    E_10006c6d:;
        loc_168 = l_168.f_0;
        loc_164 = l_164.f_0;
    }
    else
    {
    E_100069ea:;
        ((struct o_100013c0_t3 *)ebp)->f_0 = 0u;
        eax = 0u;
        ecx = 0x50u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        loc_168 = l_168.f_0;
        loc_164 = l_164.f_0;
    }
    goto L_1000746a;
L_1000642a:;
E_1000642a:;
    t184 = ((struct o_10005a40_v7007 *)ebx)->f_a44;
    *(*((uint16_t **)edx)) = (uint16_t)((uint16_t)(-t184));
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(-t184));
    goto L_100065fc;
L_1000643e:;
E_1000643e:;
    t183 = *((uintptr_t *)edx);
    *((uint16_t *)t183) = (uint16_t)((struct o_10005a40_v7007 *)ebx)->f_a48;
    eax = t183;
    goto L_100065fc;
L_1000644f:;
E_1000644f:;
    t182 = ((struct o_10005a40_v7007 *)ebx)->f_a48;
    *(*((uint16_t **)edx)) = (uint16_t)((uint16_t)(-t182));
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(-t182));
    goto L_100065fc;
L_10006463:;
E_10006463:;
    t181 = *((uintptr_t *)edx);
    *((uint16_t *)t181) = (uint16_t)((struct o_10005a40_v7007 *)ebx)->f_a4c;
    eax = t181;
    goto L_100065fc;
L_10006474:;
E_10006474:;
    t180 = ((struct o_10005a40_v7007 *)ebx)->f_a4c;
    *(*((uint16_t **)edx)) = (uint16_t)((uint16_t)(-t180));
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(-t180));
    goto L_100065fc;
L_10006488:;
E_10006488:;
    t179 = *((uintptr_t *)edx);
    *((uint16_t *)t179) = (uint16_t)((struct o_10005a40_v7007 *)ebx)->f_a50;
    eax = t179;
    goto L_100065fc;
L_10006499:;
E_10006499:;
    t178 = ((struct o_10005a40_v7007 *)ebx)->f_a50;
    *(*((uint16_t **)edx)) = (uint16_t)((uint16_t)(-t178));
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(-t178));
    goto L_100065fc;
L_100064ad:;
E_100064ad:;
    t177 = *((uintptr_t *)edx);
    *((uint16_t *)t177) = (uint16_t)((struct o_10005a40_v7007 *)ebx)->f_a54;
    eax = t177;
    goto L_100065fc;
L_100064be:;
E_100064be:;
    t176 = ((struct o_10005a40_v7007 *)ebx)->f_a54;
    *(*((uint16_t **)edx)) = (uint16_t)((uint16_t)(-t176));
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(-t176));
    goto L_100065fc;
L_100064d2:;
E_100064d2:;
    t175 = *((uintptr_t *)edx);
    *((uint16_t *)t175) = (uint16_t)((struct o_10005a40_v7007 *)ebx)->f_a58;
    eax = t175;
    goto L_100065fc;
L_100064e3:;
E_100064e3:;
    t174 = ((struct o_10005a40_v7007 *)ebx)->f_a58;
    *(*((uint16_t **)edx)) = (uint16_t)((uint16_t)(-t174));
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(-t174));
    goto L_100065fc;
L_100064f7:;
E_100064f7:;
    if (g_10455c36 == 0u)
    {
        eax = ((struct o_10005a40_v6146 *)edx)->f_0;
        goto L_100065f9;
    }
    eax = ((struct o_10005a40_v6146 *)edx)->f_0;
E_10006506:;
    *((uint16_t *)eax) = (uint16_t)((struct o_10005a40_v7007 *)ebx)->f_a5c;
    goto L_100065fc;
L_10006515:;
E_10006515:;
    if (g_10455c36 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_10455c36;
        goto L_1000656d;
    }
E_1000651e:;
    t173 = *((uintptr_t *)edx);
    *((uint16_t *)t173) = (uint16_t)((uint16_t)(-((struct o_10005a40_v7007 *)ebx)->f_a5c));
    eax = t173;
    goto L_100065fc;
L_10006532:;
E_10006532:;
    if (g_10455c36 == 0u)
    {
        eax = ((struct o_10005a40_v6146 *)edx)->f_0;
        goto L_100065f9;
    }
    eax = ((struct o_10005a40_v6146 *)edx)->f_0;
E_10006541:;
    *((uint16_t *)eax) = (uint16_t)((struct o_10005a40_v7007 *)ebx)->f_a60;
    goto L_100065fc;
L_10006550:;
E_10006550:;
    if (g_10455c36 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_10455c36;
        goto L_1000656d;
    }
E_10006559:;
    t172 = *((uintptr_t *)edx);
    *((uint16_t *)t172) = (uint16_t)((uint16_t)(-((struct o_10005a40_v7007 *)ebx)->f_a60));
    eax = t172;
    goto L_100065fc;
L_1000656d:;
E_1000656d:;
    *(*((uint16_t **)edx)) = (uint16_t)0u;
    goto L_100065fc;
L_10006577:;
E_10006577:;
    if (g_10455c35 == 0u)
    {
        goto L_100065f7;
    }
E_10006580:;
    t169 = ((struct o_10005a40_v7007 *)ebx)->f_a64;
    l_1a4.f_0 = t169;
    *out_eax = t169;
    *out_edx = edx;
    t170 = Input_MapAxisLow(t169);
    t171 = (*out_edx);
    eax = t170;
    edx = t171;
E_1000658c:;
    *(*((uint16_t **)edx)) = (uint16_t)((uint16_t)eax);
    loc_170 = l_170.f_0;
    loc_17c = l_17c.f_0;
    loc_184 = l_184.f_0;
    loc_180 = l_180.f_0;
    loc_18c = l_18c.f_0;
    loc_188 = l_188.f_0;
    goto L_100065fc;
L_10006596:;
E_10006596:;
    if (g_10455c35 == 0u)
    {
        goto L_100065f7;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_10455c35;
E_1000659f:;
    t166 = ((struct o_10005a40_v7007 *)ebx)->f_a64;
    l_1a4.f_0 = t166;
    *out_eax = eax;
    *out_edx = edx;
    t167 = Input_MapAxisLow(t166);
    t168 = (*out_edx);
    eax = t167;
    edx = t168;
E_100065ab:;
    *(*((uint16_t **)edx)) = (uint16_t)((uint16_t)(-(uint32_t)eax));
    eax = -(uint32_t)eax;
    loc_170 = l_170.f_0;
    loc_17c = l_17c.f_0;
    loc_184 = l_184.f_0;
    loc_180 = l_180.f_0;
    loc_18c = l_18c.f_0;
    loc_188 = l_188.f_0;
    goto L_100065fc;
L_100065b7:;
E_100065b7:;
    if (g_10455c35 == 0u)
    {
        goto L_100065f7;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_10455c35;
E_100065c0:;
    t163 = ((struct o_10005a40_v7007 *)ebx)->f_a64;
    l_1a4.f_0 = t163;
    *out_eax = eax;
    *out_edx = edx;
    t164 = (Input_MapAxisHigh(t163, (*out_eax), &pnx_callee_eax), pnx_callee_eax);
    t165 = (*out_edx);
    eax = t164;
    edx = t165;
E_100065cc:;
    *(*((uint16_t **)edx)) = (uint16_t)((uint16_t)eax);
    loc_170 = l_170.f_0;
    loc_17c = l_17c.f_0;
    loc_184 = l_184.f_0;
    loc_180 = l_180.f_0;
    loc_18c = l_18c.f_0;
    loc_188 = l_188.f_0;
    goto L_100065fc;
L_100065d6:;
E_100065d6:;
    if (g_10455c35 == 0u)
    {
        goto L_100065f7;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_10455c35;
E_100065df:;
    t160 = ((struct o_10005a40_v7007 *)ebx)->f_a64;
    l_1a4.f_0 = t160;
    *out_eax = eax;
    *out_edx = edx;
    t161 = (Input_MapAxisHigh(t160, (*out_eax), &pnx_callee_eax), pnx_callee_eax);
    t162 = (*out_edx);
    eax = t161;
    edx = t162;
E_100065eb:;
    *(*((uint16_t **)edx)) = (uint16_t)((uint16_t)(-(uint32_t)eax));
    eax = -(uint32_t)eax;
    loc_170 = l_170.f_0;
    loc_17c = l_17c.f_0;
    loc_184 = l_184.f_0;
    loc_180 = l_180.f_0;
    loc_18c = l_18c.f_0;
    loc_188 = l_188.f_0;
    goto L_100065fc;
L_100065f7:;
E_100065f7:;
    eax = ((struct o_10005a40_v6146 *)edx)->f_0;
L_100065f9:;
E_100065f9:;
    *((uint16_t *)eax) = (uint16_t)0u;
    goto L_100065fc;
L_1000667b:;
E_1000667b:;
    if (g_10455c3e.f_0_2 != 2u)
    {
        eax = g_10455c3e.f_0_2;
        goto L_100066a3;
    }
E_10006687:;
    l_184.f_0 = loc_18c;
    l_180.f_0 = loc_188;
    l_188.f_0 = 0u;
    l_18c.f_0 = 0u;
    ebp = 0u;
    loc_184 = loc_18c;
    loc_180 = loc_188;
    loc_18c = 0u;
    loc_188 = 0u;
    goto L_100066c9;
L_100066a3:;
E_100066a3:;
    if (((uint16_t)eax) != 1u)
    {
        goto L_100066c5;
    }
L_100066a9:;
E_100066a9:;
    l_17c.f_0 = loc_18c;
    l_170.f_0 = loc_188;
    l_188.f_0 = 0u;
    l_18c.f_0 = 0u;
    ebp = 0u;
    loc_170 = loc_188;
    loc_17c = loc_18c;
    loc_18c = 0u;
    loc_188 = 0u;
    goto L_100066c9;
L_100066c5:;
E_100066c5:;
    ebp = loc_188;
    goto L_100066c9;
L_10006886:;
E_10006886:;
    if (((int16_t)eax) >= (-63))
    {
        goto L_100068dc;
    }
E_1000688c:;
    if (((uint32_t)edx & 0x20u) == 0u)
    {
    E_10006897:;
        t211 = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_228 | 0x20u;
        t212 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        ((struct o_10005a40_v6450 *)t212)->f_228 = t211;
        t213 = ((struct o_10005a40_v6450 *)t212)->f_22c;
        ((struct o_10005a40_v6450 *)t212)->f_22c = t213;
        t214 = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238 | 0x20u;
        t215 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        ((struct o_10005a40_v6450 *)t215)->f_238 = t214;
        t216 = ((struct o_10005a40_v6450 *)t215)->f_23c;
        ((struct o_10005a40_v6450 *)t215)->f_23c = t216;
    }
E_100068c5:;
    eax = (*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)) + 0x220u;
    ecx = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_220 | 0x20u;
    goto L_100068d4;
L_10006944:;
E_10006944:;
    if (((int16_t)eax) >= (-63))
    {
        goto L_100069ac;
    }
E_1000694a:;
    if (((uint32_t)edx & 0x40u) == 0u)
    {
    E_10006955:;
        t224 = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_228 | 0x40u;
        t225 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        ((struct o_10005a40_v6450 *)t225)->f_228 = t224;
        t226 = ((struct o_10005a40_v6450 *)t225)->f_22c;
        ((struct o_10005a40_v6450 *)t225)->f_22c = t226;
        t227 = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238 | 0x40u;
        t228 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        ((struct o_10005a40_v6450 *)t228)->f_238 = t227;
        t229 = ((struct o_10005a40_v6450 *)t228)->f_23c;
        ((struct o_10005a40_v6450 *)t228)->f_23c = t229;
    }
E_1000698f:;
    eax = (*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)) + 0x220u;
    ecx = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_220 | 0x40u;
    edx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    goto L_100069a4;
L_10006a5e:;
E_10006a5e:;
    if (l_18d == 0u)
    {
        goto L_10006af5;
    }
E_10006a6a:;
    t235 = *(uintptr_t *)(r_10456048 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 16));
    if (((uint32_t)t235 & (uint32_t)(*(uintptr_t *)(r_10456048 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)eax)) * XI_BY(8, 16)))) == 0xffffffffu)
    {
        ecx = (uint32_t)t235 & (uint32_t)(*(uintptr_t *)(r_10456048 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)eax)) * XI_BY(8, 16)));
        edx = t235;
        goto L_10006c5e;
    }
    edx = t235;
    esi = *(uintptr_t *)(r_10456048 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)eax)) * XI_BY(8, 16));
E_10006a85:;
    t236 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    ((struct o_10005a40_v6450 *)t236)->f_228 = (uint32_t)((uint32_t)((struct o_10005a40_v6450 *)t236)->f_228 | (uint32_t)edx);
    t237 = (uint32_t)((struct o_10005a40_v6450 *)t236)->f_22c | (uint32_t)esi;
    ((struct o_10005a40_v6450 *)t236)->f_22c = t237;
    t238 = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238 | (uint32_t)(*(uintptr_t *)(r_10456048 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 16)));
    t239 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    ((struct o_10005a40_v6450 *)t239)->f_238 = t238;
    t240 = (uint32_t)((struct o_10005a40_v6450 *)t239)->f_23c | (uint32_t)(*(uintptr_t *)(r_10456048 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)eax)) * XI_BY(8, 16)));
    ((struct o_10005a40_v6450 *)t239)->f_23c = t240;
    t241 = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_220 | (uint32_t)(*(uintptr_t *)(r_10456048 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 16)));
    t242 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    ((struct o_10005a40_v6450 *)t242)->f_220 = t241;
    ecx = t242 + 0x220u;
    edx = (uint32_t)((struct o_10005a40_v6450 *)t242)->f_224 | (uint32_t)(*(uintptr_t *)(r_10456048 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)eax)) * XI_BY(8, 16)));
L_10006c5b:;
E_10006c5b:;
    ((struct o_10005a40_v7412 *)ecx)->f_4 = edx;
    goto L_10006c5e;
L_10006af5:;
E_10006af5:;
    t243 = *(uintptr_t *)(r_10455c48 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 16));
    if (((uint32_t)t243 & (uint32_t)(*(uintptr_t *)(r_10455c48 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)eax)) * XI_BY(8, 16)))) == 0xffffffffu)
    {
        ecx = (uint32_t)t243 & (uint32_t)(*(uintptr_t *)(r_10455c48 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)eax)) * XI_BY(8, 16)));
        edx = t243;
        goto L_10006c5e;
    }
    edx = t243;
    esi = *(uintptr_t *)(r_10455c48 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)eax)) * XI_BY(8, 16));
E_10006b10:;
    t244 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    ((struct o_10005a40_v6450 *)t244)->f_228 = (uint32_t)((uint32_t)((struct o_10005a40_v6450 *)t244)->f_228 | (uint32_t)edx);
    t245 = (uint32_t)((struct o_10005a40_v6450 *)t244)->f_22c | (uint32_t)esi;
    ((struct o_10005a40_v6450 *)t244)->f_22c = t245;
    t246 = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238 | (uint32_t)(*(uintptr_t *)(r_10455c48 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 16)));
    t247 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    ((struct o_10005a40_v6450 *)t247)->f_238 = t246;
    t248 = (uint32_t)((struct o_10005a40_v6450 *)t247)->f_23c | (uint32_t)(*(uintptr_t *)(r_10455c48 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)eax)) * XI_BY(8, 16)));
    ((struct o_10005a40_v6450 *)t247)->f_23c = t248;
    t249 = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_220 | (uint32_t)(*(uintptr_t *)(r_10455c48 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 16)));
    t250 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    ((struct o_10005a40_v6450 *)t250)->f_220 = t249;
    ecx = t250 + 0x220u;
    edx = (uint32_t)((struct o_10005a40_v6450 *)t250)->f_224 | (uint32_t)(*(uintptr_t *)(r_10455c48 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)eax)) * XI_BY(8, 16)));
    goto L_10006c5b;
L_10006b80:;
E_10006b80:;
    if (eax != 0)
    {
        goto L_10006c5e;
    }
E_10006b88:;
    ecx = ((struct o_100013c0_t3 *)edi)->f_0;
L_10006b8a:;
E_10006b8a:;
    if (ecx == (uint32_t)eax + 0x30u)
    {
        goto L_10006b9e;
    }
    edx = (uint32_t)eax + 0x30u;
E_10006b91:;
    if (((int32_t)((uint32_t)eax + 1u)) < 128)
    {
        eax = (uint32_t)eax + 1u;
        goto L_10006b8a;
    }
E_10006b99:;
    goto L_10006c5e;
L_10006b9e:;
E_10006b9e:;
    if (l_18d == 0u)
    {
        goto L_10006c01;
    }
E_10006ba6:;
    t251 = *(uintptr_t *)(r_10456048 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 16));
    if (((uint32_t)t251 & (uint32_t)(*(uintptr_t *)(r_10456048 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)eax)) * XI_BY(8, 16)))) == 0xffffffffu)
    {
        ecx = (uint32_t)t251 & (uint32_t)(*(uintptr_t *)(r_10456048 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)eax)) * XI_BY(8, 16)));
        edx = t251;
        goto L_10006c5e;
    }
    edx = t251;
    esi = *(uintptr_t *)(r_10456048 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)eax)) * XI_BY(8, 16));
E_10006bc1:;
    t252 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    ((struct o_10005a40_v6450 *)t252)->f_230 = (uint32_t)((uint32_t)((struct o_10005a40_v6450 *)t252)->f_230 | (uint32_t)edx);
    t253 = (uint32_t)((struct o_10005a40_v6450 *)t252)->f_234 | (uint32_t)esi;
    ((struct o_10005a40_v6450 *)t252)->f_234 = t253;
    t254 = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_220 ^ (uint32_t)(*(uintptr_t *)(r_10456048 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 16)));
    t255 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    ((struct o_10005a40_v6450 *)t255)->f_220 = t254;
    eax = *(uintptr_t *)(r_10456048 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)eax)) * XI_BY(8, 16));
    ecx = t255 + 0x220u;
L_10006c56:;
E_10006c56:;
    edx = ((struct o_10005a40_v6916 *)ecx)->f_4 ^ (uint32_t)eax;
    goto L_10006c5b;
L_10006c01:;
E_10006c01:;
    t256 = *(uintptr_t *)(r_10455c48 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 16));
    if (((uint32_t)t256 & (uint32_t)(*(uintptr_t *)(r_10455c48 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)eax)) * XI_BY(8, 16)))) == 0xffffffffu)
    {
        ecx = (uint32_t)t256 & (uint32_t)(*(uintptr_t *)(r_10455c48 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)eax)) * XI_BY(8, 16)));
        edx = t256;
        goto L_10006c5e;
    }
    edx = t256;
    esi = *(uintptr_t *)(r_10455c48 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)eax)) * XI_BY(8, 16));
E_10006c18:;
    t257 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    ((struct o_10005a40_v6450 *)t257)->f_230 = (uint32_t)((uint32_t)((struct o_10005a40_v6450 *)t257)->f_230 | (uint32_t)edx);
    t258 = (uint32_t)((struct o_10005a40_v6450 *)t257)->f_234 | (uint32_t)esi;
    ((struct o_10005a40_v6450 *)t257)->f_234 = t258;
    t259 = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_220 ^ (uint32_t)(*(uintptr_t *)(r_10455c48 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 16)));
    t260 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    ((struct o_10005a40_v6450 *)t260)->f_220 = t259;
    eax = *(uintptr_t *)(r_10455c48 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)eax)) * XI_BY(8, 16));
    ecx = t260 + 0x220u;
    goto L_10006c56;
L_10006c72:;
E_10006c72:;
    ((struct o_100013c0_t3 *)ebp)->f_0 = 0u;
    loc_168 = l_168.f_0;
    loc_164 = l_164.f_0;
    goto L_1000746a;
L_10006c7e:;
E_10006c7e:;
    if (((struct o_10005a40_v7492 *)ebx)->f_c99 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10005a40_v7492 *)ebx)->f_c99;
        goto L_1000743c;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10005a40_v7492 *)ebx)->f_c99;
E_10006c8c:;
    t261 = ((struct o_10016300_v3 *)g_103d3c64)->f_1c;
    t262 = g_10455c37;
    l_160.f_0_1 = (uint8_t)((uint8_t)t261);
    if (((uint8_t)t262) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t261;
        goto L_10006ca7;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | t261;
E_10006ca3:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10006cb9;
    }
L_10006ca7:;
E_10006ca7:;
    t263 = (uint8_t)(*(uint32_t *)&l_160.f_0_4);
    l_1a4.f_0 = t263;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-424) Frame_Render_step_sys_get_frame_delta_clamped_inner_step(0u, t263, &pnx_callee_eax));
    }
    t264 = (*out_edx);
    edx = t264;
    loc_168 = l_168.f_0;
    loc_164 = l_164.f_0;
L_10006cb9:;
E_10006cb9:;
    edi = (uintptr_t)(&((struct o_10005a40_v6833 *)ebx)->p_a44);
    eax = 0u;
    ecx = 0x44u;
    while ((uint32_t)ecx)
    {
        ((struct o_10005a40_v6732 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    (XI_AT(-420) DirectInput_ApplyRumble(0u, (uintptr_t)((struct o_10005a40_v6833 *)ebx), in_df, eax, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
E_10006ccf:;
    l_14c = 0u;
    l_148.f_0 = 0u;
    l_1a4.f_0 = (uintptr_t)(&l_14c);
    l_144.f_0 = 0u;
    t265 = ((struct o_10005a40_v7533 *)ebx)->f_c9c;
    l_1a8.f_0 = t265;
    l_178.f_0 = 0u;
    *(&l_178.f_4) = 0u;
    l_140.f_0 = 0u;
    *out_eax = 0u;
    *out_ecx = (uintptr_t)((struct o_10005a40_v7533 *)ebx);
    *out_edx = t265;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t266 = (XI_AT(-428) Frame_Render_step_sys_get_frame_delta_clamped_inner_step_a(0u, t265, (uintptr_t)(&l_14c), &pnx_callee_eax));
    }
    t267 = (*out_ecx);
    t268 = (*out_edx);
    eax = t266;
    ecx = t267;
    edx = t268;
E_10006cfc:;
    if (eax != 0)
    {
        loc_168 = l_168.f_0;
        loc_164 = l_164.f_0;
        goto L_1000746a;
    }
E_10006d04:;
    l_13c.f_0 = 0u;
    l_154.f_0 = 0u;
    l_150.f_0 = 0u;
    l_158.f_0 = 0u;
    l_18d = (uint8_t)0u;
    *(uint32_t *)&l_160.f_0_4 = 0u;
    ecx = 0u;
    loc_13c = 0u;
    loc_154 = 0u;
    loc_150 = 0u;
    loc_158 = 0u;
    loc_160 = 0u;
L_10006d21:;
E_10006d21:;
    if ((*(uint32_t *)&((uint8_t *)&g_10329810.a_0[0].p_c)[(int32_t)((uint32_t)ecx)]) == 0x10000u)
    {
        eax = *(uint32_t *)&((uint8_t *)&g_10329810.a_0[0].p_c)[(int32_t)((uint32_t)ecx)];
        goto L_10006d49;
    }
    eax = *(uint32_t *)&((uint8_t *)&g_10329810.a_0[0].p_c)[(int32_t)((uint32_t)ecx)];
E_10006d2e:;
    if (eax == 0x20000u)
    {
        goto L_10006d43;
    }
E_10006d35:;
    zf = 1u;
L_10006d4f:;
E_10006d4f:;
    if (zf)
    {
        goto L_10006e16;
    }
E_10006d55:;
    edx = 0u;
    esi = *(uint32_t *)&((uint8_t *)&g_10329810.a_0[0].p_8)[(int32_t)((uint32_t)ecx)];
L_10006d5d:;
E_10006d5d:;
    if (((int8_t)(*(uint8_t *)(r_10455b20 + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5)))) > 16)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)(r_10455b20 + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5)));
        goto L_10006e08;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)(r_10455b20 + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5)));
    cf = (*(uint8_t *)(r_10455b20 + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5))) < 0x10u;
    pf = PARITY((uint8_t)((*(uint8_t *)(r_10455b20 + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5))) - 0x10u));
    zf = ((uint8_t)((*(uint8_t *)(r_10455b20 + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5))) - 0x10u)) == 0u;
    sf = ((int8_t)((*(uint8_t *)(r_10455b20 + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5))) - 0x10u)) < 0;
    of = (((*(uint8_t *)(r_10455b20 + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5))) ^ 0x10u) & ((*(uint8_t *)(r_10455b20 + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5))) ^ ((uint8_t)((*(uint8_t *)(r_10455b20 + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5))) - 0x10u)))) >> 7u;
E_10006d6c:;
    if (esi != 1u << ((uint32_t)ecx & 0x1fu))
    {
        goto L_10006e08;
    }
E_10006d7b:;
    t269 = *(uint32_t *)(r_10329688 + ((int32_t)((uint32_t)edx)) * XI_BY(8, 12));
    if ((t269 & (uint32_t)(*(uintptr_t *)(r_10329688 + 4 + ((int32_t)((uint32_t)edx)) * XI_BY(8, 12)))) != 0xffffffffu)
    {
        eax = t269;
        ecx = *(uintptr_t *)(r_10329688 + 4 + ((int32_t)((uint32_t)edx)) * XI_BY(8, 12));
        goto L_10006df8;
    }
    ecx = *(uintptr_t *)(r_10329688 + 4 + ((int32_t)((uint32_t)edx)) * XI_BY(8, 12));
E_10006d92:;
    if (((uint32_t)g_1034f930[(int32_t)((uint32_t)edx)] - 0x11u) > 7u)
    {
        goto L_10006e08;
    }
    eax = (uint32_t)g_1034f930[(int32_t)((uint32_t)edx)] - 0x11u;
E_10006da1:;
    switch ((uint32_t)eax)
    {
        case 6:
            goto L_10006da8;
        case 7:
            goto L_10006db2;
        case 5:
            goto L_10006dbc;
        case 4:
            goto L_10006dc6;
        case 2:
            goto L_10006dd0;
        case 3:
            goto L_10006dda;
        case 1:
            goto L_10006de4;
        case 0:
            goto L_10006dee;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10006d43:;
E_10006d43:;
    eax = (uint32_t)eax & 0xffffff00u;
L_10006d4d:;
E_10006d4d:;
    zf = ((uint8_t)eax) == 0u;
    goto L_10006d4f;
L_10006d49:;
E_10006d49:;
    eax = (uint32_t)eax & 0xffffff00u;
    goto L_10006d4d;
L_10006da8:;
E_10006da8:;
    l_150.f_0 = 0xffffff81u;
    loc_150 = 0xffffff81u;
L_10006e08:;
E_10006e08:;
    if (((uint32_t)edx + 1u) < 0x21u)
    {
        edx = (uint32_t)edx + 1u;
        goto L_10006d5d;
    }
E_10006e12:;
    ecx = loc_160;
L_10006e16:;
E_10006e16:;
    *(uint32_t *)&l_160.f_0_4 = (uint32_t)((uint32_t)ecx + 0x10u);
    if (((uint32_t)ecx + 0x10u) < 0x180u)
    {
        loc_160 = (uint32_t)ecx + 0x10u;
        ecx = (uint32_t)ecx + 0x10u;
        goto L_10006d21;
    }
E_10006e29:;
    *(uint32_t *)&l_160.f_0_4 = 0u;
    ecx = 0u;
    loc_160 = 0u;
    loc_178 = l_178.f_0;
    loc_174 = *(&l_178.f_4);
L_10006e2f:;
E_10006e2f:;
    if ((*(uint32_t *)&((uint8_t *)&g_10329810.a_0[0].p_c)[(int32_t)((uint32_t)ecx)]) == 0x10000u)
    {
        eax = *(uint32_t *)&((uint8_t *)&g_10329810.a_0[0].p_c)[(int32_t)((uint32_t)ecx)];
        goto L_10006e57;
    }
    eax = *(uint32_t *)&((uint8_t *)&g_10329810.a_0[0].p_c)[(int32_t)((uint32_t)ecx)];
E_10006e3c:;
    if (eax == 0x20000u)
    {
        goto L_10006e51;
    }
E_10006e43:;
    zf = 1u;
L_10006e5d:;
E_10006e5d:;
    if (!zf)
    {
    E_10006e63:;
        edx = 0u;
        esi = *(uint32_t *)&((uint8_t *)&g_10329810.a_0[0].p_8)[(int32_t)((uint32_t)ecx)];
    L_10006e6b:;
    E_10006e6b:;
        if (l_18d == 0u)
        {
            eax = g_10329790[(int32_t)((uint32_t)edx)];
            ecx = ((uint32_t)ecx & 0xffffff00u) | l_18d;
        E_10006e82:;
            ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)(r_10455b20 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
        }
        else
        {
            eax = g_10329790[(int32_t)((uint32_t)edx)];
            ecx = ((uint32_t)ecx & 0xffffff00u) | l_18d;
        E_10006e7a:;
            ecx = ((uint32_t)ecx & 0xffffff00u) | g_10455ba0.a_0[(int32_t)((uint32_t)eax)];
        }
    E_10006e88:;
        if (((int8_t)ecx) > 16)
        {
            goto L_10006ebe;
        }
        cf = ((uint8_t)ecx) < 0x10u;
        pf = PARITY((uint8_t)(((uint8_t)ecx) - 0x10u));
        zf = ((uint8_t)(((uint8_t)ecx) - 0x10u)) == 0u;
        sf = ((int8_t)(((uint8_t)ecx) - 0x10u)) < 0;
        of = ((((uint8_t)ecx) ^ 0x10u) & (((uint8_t)ecx) ^ ((uint8_t)(((uint8_t)ecx) - 0x10u)))) >> 7u;
    E_10006e8d:;
        if (esi != 1u << ((uint32_t)ecx & 0x1fu))
        {
            goto L_10006ebe;
        }
    E_10006e98:;
        if (((*(uint32_t *)(r_10329688 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 12))) & (uint32_t)(*(uintptr_t *)(r_10329688 + 4 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 12)))) != 0xffffffffu)
        {
            goto L_10006ec6;
        }
        ecx = (*(uint32_t *)(r_10329688 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 12))) & (uint32_t)(*(uintptr_t *)(r_10329688 + 4 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 12)));
    E_10006ead:;
        if (((int32_t)g_1034f930[(int32_t)((uint32_t)eax)]) < 17)
        {
            goto L_10006ec6;
        }
        eax = g_1034f930[(int32_t)((uint32_t)eax)];
    E_10006eb9:;
        if (((int32_t)eax) > 24)
        {
            goto L_10006ec6;
        }
    L_10006ebe:;
    E_10006ebe:;
        if (((uint32_t)edx + 1u) < 0x21u)
        {
            edx = (uint32_t)edx + 1u;
            goto L_10006e6b;
        }
    E_10006ec4:;
    }
L_10006f2e:;
E_10006f2e:;
    *(uint32_t *)&l_160.f_0_4 = (uint32_t)(loc_160 + 0x10u);
    if ((loc_160 + 0x10u) < 0x180u)
    {
        ecx = loc_160 + 0x10u;
        loc_160 = loc_160 + 0x10u;
        goto L_10006e2f;
    }
E_10006f45:;
    ((struct o_10005a40_v7622 *)ebx)->f_a44 = 0u;
    ((struct o_10005a40_v7622 *)ebx)->f_a48 = 0u;
    ((struct o_10005a40_v7622 *)ebx)->f_a50 = 0u;
    ((struct o_10005a40_v7622 *)ebx)->f_a54 = 0u;
    eax = (uintptr_t)(&l_134);
    esi = (uintptr_t)(&g_10456448);
L_10006fc8:;
E_10006fc8:;
    t274 = ((struct o_10005a40_v6973 *)esi)->f_4;
    l_15c.f_0 = t274;
    if (((int32_t)((struct o_10005a40_v6973 *)esi)->f_4) < (-1))
    {
        goto L_1000706e;
    }
    ecx = t274;
    edx = ((struct o_10005a40_v6973 *)esi)->f_0;
    zf = ((uint32_t)((struct o_10005a40_v6973 *)esi)->f_4 + 1u) == 0u;
    sf = ((int32_t)((uint32_t)((struct o_10005a40_v6973 *)esi)->f_4 + 1u)) < 0;
    of = ((~(uint32_t)((struct o_10005a40_v6973 *)esi)->f_4) & ((uint32_t)((struct o_10005a40_v6973 *)esi)->f_4 ^ ((uint32_t)((struct o_10005a40_v6973 *)esi)->f_4 + 1u))) >> 0x1fu;
E_10006fda:;
    if (!zf && (sf == of))
    {
        goto L_10006fe5;
    }
E_10006fdc:;
    if ((uint32_t)edx < 0xfffffffbu)
    {
        goto L_1000706e;
    }
L_10006fe5:;
E_10006fe5:;
    if (((int32_t)ecx) > 0)
    {
        goto L_1000706e;
    }
    sf = ((int32_t)ecx) < 0;
E_10006fed:;
    if (sf)
    {
        goto L_10006ff4;
    }
E_10006fef:;
    if ((uint32_t)edx > 5u)
    {
        goto L_1000706e;
    }
L_10006ff4:;
E_10006ff4:;
    t275 = g_10007810[(int32_t)((uint32_t)edx)];
    switch (t275 - 0)
    {
        case 0x10006ffeu:
            edx = (uint32_t)edx + 5u;
            goto L_10006ffe;
        case 0x1000700cu:
            goto L_1000700c;
        case 0x10007015u:
            edx = (uint32_t)edx + 5u;
            goto L_10007015;
        case 0x10007023u:
            goto L_10007023;
        case 0x1000702cu:
            goto L_1000702c;
        case 0x10007033u:
            goto L_10007033;
        case 0x1000703au:
            edx = (uint32_t)edx + 5u;
            goto L_1000703a;
        case 0x10007048u:
            goto L_10007048;
        case 0x10007051u:
            edx = (uint32_t)edx + 5u;
            goto L_10007051;
        case 0x1000705fu:
            goto L_1000705f;
        case 0x1000706eu:
            goto L_1000706e;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10006db2:;
E_10006db2:;
    l_150.f_0 = 0x7fu;
    loc_150 = 0x7fu;
    goto L_10006e08;
L_10006dbc:;
E_10006dbc:;
    l_158.f_0 = 0xffffff81u;
    loc_158 = 0xffffff81u;
    goto L_10006e08;
L_10006dc6:;
E_10006dc6:;
    l_158.f_0 = 0x7fu;
    loc_158 = 0x7fu;
    goto L_10006e08;
L_10006dd0:;
E_10006dd0:;
    l_13c.f_0 = 0xffffff81u;
    loc_13c = 0xffffff81u;
    goto L_10006e08;
L_10006dda:;
E_10006dda:;
    l_13c.f_0 = 0x7fu;
    loc_13c = 0x7fu;
    goto L_10006e08;
L_10006de4:;
E_10006de4:;
    l_154.f_0 = 0xffffff81u;
    loc_154 = 0xffffff81u;
    goto L_10006e08;
L_10006dee:;
E_10006dee:;
    l_154.f_0 = 0x7fu;
    loc_154 = 0x7fu;
    goto L_10006e08;
L_10006df8:;
E_10006df8:;
    if (eax == 0x100000u)
    {
    E_10006dff:;
        if (ecx == 0)
        {
        E_10006e03:;
            l_18d = (uint8_t)1u;
        }
    }
    goto L_10006e08;
L_10006e51:;
E_10006e51:;
    eax = (uint32_t)eax & 0xffffff00u;
L_10006e5b:;
E_10006e5b:;
    zf = ((uint8_t)eax) == 0u;
    goto L_10006e5d;
L_10006e57:;
E_10006e57:;
    eax = (uint32_t)eax & 0xffffff00u;
    goto L_10006e5b;
L_10006ec6:;
E_10006ec6:;
    if ((uint32_t)edx < 0x21u)
    {
    E_10006ecb:;
        if ((uint32_t)g_10329790[(int32_t)((uint32_t)edx)] < 0x21u)
        {
            eax = g_10329790[(int32_t)((uint32_t)edx)];
        E_10006ed7:;
            t271 = *(uint32_t *)(r_10329688 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 12));
            if ((t271 & (uint32_t)(*(uintptr_t *)(r_10329688 + 4 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 12)))) != 0xffffffffu)
            {
                ebp = *(uintptr_t *)(r_10329688 + 4 + ((int32_t)((uint32_t)eax)) * XI_BY(8, 12));
                edi = t271;
            E_10006eee:;
                eax = 0u;
                ecx = (uintptr_t)(((uint8_t *)&g_10329810.a_0[0].p_8));
            L_10006ef5:;
            E_10006ef5:;
                if (edi != ((struct o_100013c0_t3 *)ecx)->f_0)
                {
                    goto L_10006f01;
                }
            E_10006efd:;
                if (ebp == 0)
                {
                    goto L_10006f0c;
                }
            L_10006f01:;
            E_10006f01:;
                if (((uint32_t)eax + 1u) < 0x18u)
                {
                    eax = (uint32_t)eax + 1u;
                    ecx = (uint32_t)ecx + 0x10u;
                    goto L_10006ef5;
                }
            E_10006f0a:;
            }
        }
    }
    goto L_10006f2e;
L_10006f0c:;
E_10006f0c:;
    if ((uint32_t)eax < 0x18u)
    {
    E_10006f11:;
        t272 = (uint32_t)loc_178 | g_10329810.a_0[(int32_t)((uint32_t)eax)].f_0;
        l_178.f_0 = t272;
        t273 = (uint32_t)loc_174 | ((struct o_10329814 *)&g_10329810.a_0[0].p_4)->a_0[(int32_t)((uint32_t)eax)].f_0;
        *(&l_178.f_4) = t273;
        loc_178 = t272;
        loc_174 = t273;
    }
    goto L_10006f2e;
L_10006ffe:;
E_10006ffe:;
    *(*((uint16_t **)eax)) = (uint16_t)((struct o_10005a40_v7679 *)ebx)->f_a44;
L_1000706e:;
E_1000706e:;
    if (((int32_t)((uint32_t)esi + 8u)) < (uintptr_t)(&g_104564a8))
    {
        eax = (uint32_t)eax + 4u;
        esi = (uint32_t)esi + 8u;
        goto L_10006fc8;
    }
E_10007080:;
    if (loc_158 == 0)
    {
    E_1000708e:;
        ecx = l_18c.f_0;
    }
    else
    {
        ecx = loc_158;
    E_10007088:;
        l_18c.f_0 = ecx;
    }
E_10007092:;
    if (loc_150 == 0)
    {
    E_100070a0:;
        esi = l_188.f_0;
        loc_188 = l_188.f_0;
    }
    else
    {
        esi = loc_150;
    E_1000709a:;
        l_188.f_0 = esi;
        loc_188 = esi;
    }
E_100070a4:;
    if (loc_154 == 0)
    {
        loc_184 = l_184.f_0;
    }
    else
    {
        eax = loc_154;
    E_100070ac:;
        l_184.f_0 = eax;
        loc_184 = eax;
    }
E_100070b0:;
    if (loc_13c == 0)
    {
        eax = loc_13c;
        loc_180 = l_180.f_0;
    }
    else
    {
        eax = loc_13c;
    E_100070b8:;
        l_180.f_0 = eax;
        loc_180 = eax;
    }
E_100070bc:;
    if (g_10455c3b == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_10455c3b;
        loc_170 = l_170.f_0;
        loc_17c = l_17c.f_0;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_10455c3b;
    E_100070c5:;
        l_170.f_0 = 0u;
        l_17c.f_0 = 0u;
        loc_170 = 0u;
        loc_17c = 0u;
    }
E_100070cd:;
    if (g_10455c3c != 0u)
    {
    E_100070d6:;
        l_180.f_0 = 0u;
        l_184.f_0 = 0u;
        loc_184 = 0u;
        loc_180 = 0u;
    }
E_100070de:;
    if (((uint32_t)loc_178 & 0x2000000u) == 0u)
    {
        edi = loc_178;
        goto L_1000710b;
    }
    edi = loc_178;
E_100070ef:;
    l_17c.f_0 = ecx;
    l_170.f_0 = esi;
    *(&l_178.f_4) = loc_174;
    edi = (uint32_t)edi & 0xffffff0fu;
    loc_170 = esi;
    loc_17c = ecx;
L_1000714a:;
E_1000714a:;
    l_188.f_0 = 0u;
    l_18c.f_0 = 0u;
    ecx = 0u;
    esi = 0u;
    loc_188 = 0u;
L_10007152:;
E_10007152:;
    if (((int32_t)((((uint32_t)((int16_t)ecx)) ^ ((uint32_t)(((int32_t)((uint32_t)((int16_t)ecx))) >> 0x1fu))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)ecx))) >> 0x1fu)))) < 42)
    {
    E_1000715f:;
        l_18c.f_0 = 0u;
        ecx = 0u;
    }
E_10007165:;
    if (((int32_t)((((uint32_t)((int16_t)esi)) ^ ((uint32_t)(((int32_t)((uint32_t)((int16_t)esi))) >> 0x1fu))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)esi))) >> 0x1fu)))) < 42)
    {
    E_10007172:;
        l_188.f_0 = 0u;
        loc_188 = 0u;
    }
E_10007176:;
    if (((int32_t)((((uint32_t)((int16_t)loc_184)) ^ ((uint32_t)(((int32_t)((uint32_t)((int16_t)loc_184))) >> 0x1fu))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)loc_184))) >> 0x1fu)))) < 42)
    {
    E_10007185:;
        l_184.f_0 = 0u;
        loc_184 = 0u;
    }
E_10007189:;
    if (((int32_t)((((uint32_t)((int16_t)loc_180)) ^ ((uint32_t)(((int32_t)((uint32_t)((int16_t)loc_180))) >> 0x1fu))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)loc_180))) >> 0x1fu)))) >= 42)
    {
        eax = (((uint32_t)((int16_t)loc_180)) ^ ((uint32_t)(((int32_t)((uint32_t)((int16_t)loc_180))) >> 0x1fu))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)loc_180))) >> 0x1fu));
    }
    else
    {
        eax = (((uint32_t)((int16_t)loc_180)) ^ ((uint32_t)(((int32_t)((uint32_t)((int16_t)loc_180))) >> 0x1fu))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)loc_180))) >> 0x1fu));
    E_10007198:;
        l_180.f_0 = 0u;
        loc_180 = 0u;
    }
E_1000719c:;
    t276 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    t277 = l_168.f_0;
    ((struct o_10005a40_v6450 *)t276)->f_252 = (uint8_t)((uint8_t)(((uint8_t)ecx) + 0x80u));
    t278 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    ((struct o_10005a40_v6450 *)t278)->f_253 = (uint8_t)((uint8_t)(((uint8_t)loc_188) + 0x80u));
    ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_250 = (uint8_t)((uint8_t)(((uint8_t)loc_184) + 0x80u));
    ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_251 = (uint8_t)((uint8_t)(((uint8_t)loc_180) + 0x80u));
    ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_220 = edi;
    t279 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    ((struct o_10005a40_v6450 *)t279)->f_224 = loc_174;
    if (((int16_t)loc_17c) <= 63)
    {
        eax = loc_17c;
        ecx = t279;
        edx = loc_174;
        ebx = t277;
        goto L_10007261;
    }
    ebx = t277;
E_1000720b:;
    if (((uint32_t)ebx & 0x10u) == 0u)
    {
    E_10007216:;
        t280 = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_228 | 0x10u;
        t281 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        ((struct o_10005a40_v6450 *)t281)->f_228 = t280;
        t282 = ((struct o_10005a40_v6450 *)t281)->f_22c;
        ((struct o_10005a40_v6450 *)t281)->f_22c = t282;
        t283 = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238 | 0x10u;
        t284 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        ((struct o_10005a40_v6450 *)t284)->f_238 = t283;
        t285 = ((struct o_10005a40_v6450 *)t284)->f_23c;
        ((struct o_10005a40_v6450 *)t284)->f_23c = t285;
    }
E_1000724a:;
    eax = (*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)) + 0x220u;
    ecx = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_220 | 0x10u;
    edx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
L_100072c1:;
E_100072c1:;
    ((struct o_10005a40_v7158 *)eax)->f_0 = ecx;
    t292 = ((struct o_10005a40_v7158 *)eax)->f_4;
    ((struct o_10005a40_v7158 *)eax)->f_4 = t292;
    ecx = t292;
L_100072c9:;
E_100072c9:;
    if (((int16_t)loc_170) <= 63)
    {
        eax = loc_170;
        goto L_10007331;
    }
E_100072d3:;
    if (((uint32_t)ebx & 0x80u) == 0u)
    {
    E_100072e0:;
        t293 = ((uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_228 & 0xffffff00u) | ((uint8_t)((uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_228 | 0x80u));
        t294 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        ((struct o_10005a40_v6450 *)t294)->f_228 = t293;
        t295 = ((struct o_10005a40_v6450 *)t294)->f_22c;
        ((struct o_10005a40_v6450 *)t294)->f_22c = t295;
        t296 = ((uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238 & 0xffffff00u) | ((uint8_t)((uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238 | 0x80u));
        t297 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        ((struct o_10005a40_v6450 *)t297)->f_238 = t296;
        t298 = ((struct o_10005a40_v6450 *)t297)->f_23c;
        ((struct o_10005a40_v6450 *)t297)->f_23c = t298;
    }
E_1000731a:;
    eax = (*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)) + 0x220u;
    ecx = ((uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_220 & 0xffffff00u) | ((uint8_t)((uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_220 | 0x80u));
    edx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
L_10007391:;
E_10007391:;
    ((struct o_10005a40_v7158 *)eax)->f_0 = ecx;
    t305 = ((struct o_10005a40_v7158 *)eax)->f_4;
    ((struct o_10005a40_v7158 *)eax)->f_4 = t305;
    ecx = t305;
L_10007399:;
E_10007399:;
    if (edi != ebx)
    {
        esi = l_164.f_0;
        goto L_100073ab;
    }
    esi = l_164.f_0;
E_100073a1:;
    if (loc_174 == esi)
    {
        loc_168 = l_168.f_0;
        loc_164 = l_164.f_0;
        goto L_1000746a;
    }
L_100073ab:;
E_100073ab:;
    t306 = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_220;
    t307 = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_224;
    t308 = ((uint32_t)t306 ^ (uint32_t)ebx) & (uint32_t)t306;
    ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_228 = t308;
    t309 = ((uint32_t)t307 ^ (uint32_t)esi) & (uint32_t)t307;
    ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_22c = t309;
    t310 = ((uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_228 ^ (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_220) ^ (uint32_t)ebx;
    t311 = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_22c;
    t312 = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_224;
    ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_230 = t310;
    t313 = ((uint32_t)t311 ^ (uint32_t)t312) ^ (uint32_t)esi;
    ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_234 = t313;
    t314 = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_228;
    if (((uint32_t)t314 | (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_22c) == 0u)
    {
        ecx = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_22c;
        edx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        loc_168 = l_168.f_0;
        loc_164 = l_164.f_0;
    }
    else
    {
        eax = t314;
        ecx = ((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_22c;
        edx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    E_10007428:;
        ((struct o_10005a40_v7799 *)edx)->f_238 = eax;
        t315 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        ((struct o_10005a40_v6450 *)t315)->f_23c = ecx;
        edx = t315;
        loc_168 = l_168.f_0;
        loc_164 = l_164.f_0;
    }
    goto L_1000746a;
L_1000700c:;
E_1000700c:;
    ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_10005a40_v7679 *)ebx)->f_a44;
L_10007066:;
E_10007066:;
    *(*((uint16_t **)eax)) = (uint16_t)((uint16_t)(-((uint16_t)ecx)));
    goto L_1000706e;
L_10007015:;
E_10007015:;
    *(*((uint16_t **)eax)) = (uint16_t)((struct o_10005a40_v7679 *)ebx)->f_a48;
    goto L_1000706e;
L_10007023:;
E_10007023:;
    ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_10005a40_v7679 *)ebx)->f_a48;
    goto L_10007066;
L_1000702c:;
E_1000702c:;
    *(*((uint16_t **)eax)) = (uint16_t)0u;
    goto L_1000706e;
L_10007033:;
E_10007033:;
    *(*((uint16_t **)eax)) = (uint16_t)0u;
    goto L_1000706e;
L_1000703a:;
E_1000703a:;
    *(*((uint16_t **)eax)) = (uint16_t)((struct o_10005a40_v7679 *)ebx)->f_a50;
    goto L_1000706e;
L_10007048:;
E_10007048:;
    ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_10005a40_v7679 *)ebx)->f_a50;
    goto L_10007066;
L_10007051:;
E_10007051:;
    *(*((uint16_t **)eax)) = (uint16_t)((struct o_10005a40_v7679 *)ebx)->f_a54;
    goto L_1000706e;
L_1000705f:;
E_1000705f:;
    ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_10005a40_v7679 *)ebx)->f_a54;
    goto L_10007066;
L_1000710b:;
E_1000710b:;
    if (((uint32_t)edi & 0x4000000u) == 0u)
    {
        eax = (uint32_t)edi & 0x4000000u;
        goto L_10007122;
    }
E_10007118:;
    l_184.f_0 = ecx;
    l_180.f_0 = esi;
    loc_184 = ecx;
    loc_180 = esi;
L_10007146:;
E_10007146:;
    goto L_1000714a;
L_10007122:;
E_10007122:;
    if (g_10455c3e.f_0_2 != 2u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | g_10455c3e.f_0_2;
        goto L_10007138;
    }
E_1000712e:;
    l_184.f_0 = ecx;
    l_180.f_0 = esi;
    loc_184 = ecx;
    loc_180 = esi;
    goto L_10007146;
L_10007138:;
E_10007138:;
    if (((uint16_t)eax) != 1u)
    {
        goto L_10007152;
    }
E_1000713e:;
    l_17c.f_0 = ecx;
    l_170.f_0 = esi;
    loc_170 = esi;
    loc_17c = ecx;
    goto L_10007146;
L_10007261:;
E_10007261:;
    if (((int16_t)eax) >= (-63))
    {
        goto L_100072c9;
    }
E_10007267:;
    if (((uint32_t)ebx & 0x20u) == 0u)
    {
    E_10007272:;
        t286 = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_228 | 0x20u;
        t287 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        ((struct o_10005a40_v6450 *)t287)->f_228 = t286;
        t288 = ((struct o_10005a40_v6450 *)t287)->f_22c;
        ((struct o_10005a40_v6450 *)t287)->f_22c = t288;
        t289 = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238 | 0x20u;
        t290 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        ((struct o_10005a40_v6450 *)t290)->f_238 = t289;
        t291 = ((struct o_10005a40_v6450 *)t290)->f_23c;
        ((struct o_10005a40_v6450 *)t290)->f_23c = t291;
    }
E_100072ac:;
    eax = (*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)) + 0x220u;
    ecx = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_220 | 0x20u;
    edx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    goto L_100072c1;
L_10007331:;
E_10007331:;
    if (((int16_t)eax) >= (-63))
    {
        goto L_10007399;
    }
E_10007337:;
    if (((uint32_t)ebx & 0x40u) == 0u)
    {
    E_10007342:;
        t299 = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_228 | 0x40u;
        t300 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        ((struct o_10005a40_v6450 *)t300)->f_228 = t299;
        t301 = ((struct o_10005a40_v6450 *)t300)->f_22c;
        ((struct o_10005a40_v6450 *)t300)->f_22c = t301;
        t302 = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_238 | 0x40u;
        t303 = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
        ((struct o_10005a40_v6450 *)t303)->f_238 = t302;
        t304 = ((struct o_10005a40_v6450 *)t303)->f_23c;
        ((struct o_10005a40_v6450 *)t303)->f_23c = t304;
    }
E_1000737c:;
    eax = (*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)) + 0x220u;
    ecx = (uint32_t)((struct o_10005a40_v6450 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3ec)))->f_220 | 0x40u;
    edx = *((uintptr_t *)&g_104e1958.a_0[0].p_3ec);
    goto L_10007391;
L_1000743c:;
E_1000743c:;
    if (g_10455c34 != 0u)
    {
    E_10007445:;
        t316 = (uint32_t)((struct o_10005a40_v7862 *)ebx)->f_da4 + 1u;
        ((struct o_10005a40_v7862 *)ebx)->f_da4 = t316;
        if (((int32_t)t316) <= 90)
        {
            ecx = t316;
        }
        else
        {
            eax = t316;
        E_10007459:;
            ((struct o_10005a40_v7868 *)ebx)->f_da4 = 0u;
            (XI_AT(-420) DirectInput_InstallJoystick(0u, (uintptr_t)((struct o_10005a40_v7868 *)ebx), in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t317 = (*out_ecx);
            t318 = (*out_edx);
            ecx = t317;
            edx = t318;
            loc_168 = l_168.f_0;
            loc_164 = l_164.f_0;
        }
    }
    goto L_1000746a;
L_100074b8:;
E_100074b8:;
    ebx = *(&l_178.f_4);
    esi = l_178.f_0;
    loc_178 = l_178.f_0;
    loc_174 = *(&l_178.f_4);
    goto L_100074c0;
L_10007524:;
E_10007524:;
    ecx = loc_138;
L_10007528:;
E_10007528:;
    if (((uint32_t)esi | (uint32_t)ecx) == 0u)
    {
        goto L_1000755b;
    }
E_1000752c:;
    if ((((uint32_t)eax & ((struct o_10005a40_v7894 *)edi)->f_230) | ((uint32_t)edx & (uint32_t)((struct o_10005a40_v7894 *)edi)->f_234)) == 0u)
    {
        goto L_1000755b;
    }
    ebp = ((struct o_10005a40_v7894 *)edi)->f_234;
    esi = (uintptr_t)(&((struct o_10005a40_v7894 *)edi)->f_230);
E_1000754a:;
    t331 = (uint32_t)eax ^ ((struct o_10005a40_v7900 *)esi)->f_0;
    ((struct o_10005a40_v7900 *)esi)->f_0 = t331;
    ((struct o_10005a40_v7900 *)esi)->f_4 = (uint32_t)((uint32_t)edx ^ (uint32_t)ebp);
    goto L_10007555;
L_100076fb:;
E_100076fb:;
    ((struct o_10005a40_v7906 *)ecx)->f_dac = (uint8_t)1u;
    goto L_10007715;
L_10007704:;
E_10007704:;
    t354 = l_16c;
    ((struct o_10005a40_v7907 *)edi)->f_248 = 0u;
    ((struct o_10005a40_v6655 *)t354)->f_dac = (uint8_t)0u;
    edx = t354;
    goto L_10007715;
L_10007764:;
E_10007764:;
    if (((uint16_t)eax) != 2u)
    {
        goto L_1000773f;
    }
E_1000776a:;
    zf = ((uint8_t)edx) == 0u;
    goto L_1000774f;
L_1000776e:;
E_1000776e:;
    g_10455c3e.f_0_2 = (uint16_t)((uint16_t)eax);
    g_10455c3e.f_0_2 = (uint16_t)0u;
    *out_ebx = l_194.f_0;
    *out_esi = l_19c.f_0;
    *out_edi = l_1a0.f_0;
    *out_ebp = l_198.f_0;
    return 0u;
}

#undef free_ftol_10311c6c
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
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
#undef l_13c
#undef l_140
#undef l_144
#undef l_148
#undef l_14c
#undef l_150
#undef l_154
#undef l_158
#undef l_15c
#undef l_160
#undef l_164
#undef l_168
#undef l_16c
#undef l_170
#undef l_178
#undef l_17c
#undef l_180
#undef l_184
#undef l_188
#undef l_18c
#undef l_18d
#undef l_194
#undef l_198
#undef l_19c
#undef l_1a0
#undef l_1a4
#undef l_1a8
#undef l_1ac
#undef l_1b0
#undef l_1b4

/* the judge's shim includes this file and calls it with 32-bit words */
#define Frame_Render_step_sys_get_frame_delta_clamped(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) (XI_SP(a18) Frame_Render_step_sys_get_frame_delta_clamped(((a0) == 0x10005a55u ? 1u : (a0) == 0x10005a5au ? 2u : (a0) == 0x10005a77u ? 3u : (a0) == 0x10005a89u ? 4u : (a0) == 0x10005a90u ? 5u : (a0) == 0x10005a92u ? 6u : (a0) == 0x10005a99u ? 7u : (a0) == 0x10005aa0u ? 8u : (a0) == 0x10005aa9u ? 9u : (a0) == 0x10005abcu ? 10u : (a0) == 0x10005ac3u ? 11u : (a0) == 0x10005aceu ? 12u : (a0) == 0x10005adau ? 13u : (a0) == 0x10005ae5u ? 14u : (a0) == 0x10005ae9u ? 15u : (a0) == 0x10005af4u ? 16u : (a0) == 0x10005afbu ? 17u : (a0) == 0x10005b20u ? 18u : (a0) == 0x10005b27u ? 19u : (a0) == 0x10005b29u ? 20u : (a0) == 0x10005b30u ? 21u : (a0) == 0x10005b37u ? 22u : (a0) == 0x10005b40u ? 23u : (a0) == 0x10005b53u ? 24u : (a0) == 0x10005b5au ? 25u : (a0) == 0x10005b5cu ? 26u : (a0) == 0x10005b68u ? 27u : (a0) == 0x10005b7cu ? 28u : (a0) == 0x10005b80u ? 29u : (a0) == 0x10005b89u ? 30u : (a0) == 0x10005b90u ? 31u : (a0) == 0x10005ba9u ? 32u : (a0) == 0x10005babu ? 33u : (a0) == 0x10005bb4u ? 34u : (a0) == 0x10005bbbu ? 35u : (a0) == 0x10005bc5u ? 36u : (a0) == 0x10005bcdu ? 37u : (a0) == 0x10005bd0u ? 38u : (a0) == 0x10005bd9u ? 39u : (a0) == 0x10005be0u ? 40u : (a0) == 0x10005be5u ? 41u : (a0) == 0x10005befu ? 42u : (a0) == 0x10005bfau ? 43u : (a0) == 0x10005bfcu ? 44u : (a0) == 0x10005c08u ? 45u : (a0) == 0x10005c10u ? 46u : (a0) == 0x10005c13u ? 47u : (a0) == 0x10005c1cu ? 48u : (a0) == 0x10005c23u ? 49u : (a0) == 0x10005c28u ? 50u : (a0) == 0x10005c30u ? 51u : (a0) == 0x10005c42u ? 52u : (a0) == 0x10005c4bu ? 53u : (a0) == 0x10005c52u ? 54u : (a0) == 0x10005c56u ? 55u : (a0) == 0x10005c60u ? 56u : (a0) == 0x10005c67u ? 57u : (a0) == 0x10005c6fu ? 58u : (a0) == 0x10005c75u ? 59u : (a0) == 0x10005c90u ? 60u : (a0) == 0x10005c9du ? 61u : (a0) == 0x10005ca2u ? 62u : (a0) == 0x10005cadu ? 63u : (a0) == 0x10005cb7u ? 64u : (a0) == 0x10005cbcu ? 65u : (a0) == 0x10005cc7u ? 66u : (a0) == 0x10005cd2u ? 67u : (a0) == 0x10005cd7u ? 68u : (a0) == 0x10005ce2u ? 69u : (a0) == 0x10005cedu ? 70u : (a0) == 0x10005cf7u ? 71u : (a0) == 0x10005cfcu ? 72u : (a0) == 0x10005d07u ? 73u : (a0) == 0x10005d12u ? 74u : (a0) == 0x10005d22u ? 75u : (a0) == 0x10005d2eu ? 76u : (a0) == 0x10005d38u ? 77u : (a0) == 0x10005d44u ? 78u : (a0) == 0x10005d46u ? 79u : (a0) == 0x10005d4bu ? 80u : (a0) == 0x10005d66u ? 81u : (a0) == 0x10005d74u ? 82u : (a0) == 0x10005d7fu ? 83u : (a0) == 0x10005da4u ? 84u : (a0) == 0x10005da6u ? 85u : (a0) == 0x10005db6u ? 86u : (a0) == 0x10005dc2u ? 87u : (a0) == 0x10005dc6u ? 88u : (a0) == 0x10005dd5u ? 89u : (a0) == 0x10005dd9u ? 90u : (a0) == 0x10005de5u ? 91u : (a0) == 0x10005de9u ? 92u : (a0) == 0x10005df8u ? 93u : (a0) == 0x10005dfcu ? 94u : (a0) == 0x10005e00u ? 95u : (a0) == 0x10005e0fu ? 96u : (a0) == 0x10005e13u ? 97u : (a0) == 0x10005e1fu ? 98u : (a0) == 0x10005e24u ? 99u : (a0) == 0x10005e2eu ? 100u : (a0) == 0x10005e3fu ? 101u : (a0) == 0x10005e48u ? 102u : (a0) == 0x10005e54u ? 103u : (a0) == 0x10005e5du ? 104u : (a0) == 0x10005e69u ? 105u : (a0) == 0x10005e72u ? 106u : (a0) == 0x10005e81u ? 107u : (a0) == 0x10005e8au ? 108u : (a0) == 0x10005e96u ? 109u : (a0) == 0x10005e9fu ? 110u : (a0) == 0x10005eabu ? 111u : (a0) == 0x10005eb4u ? 112u : (a0) == 0x10005ec0u ? 113u : (a0) == 0x10005ec9u ? 114u : (a0) == 0x10005ed8u ? 115u : (a0) == 0x10005eecu ? 116u : (a0) == 0x10005efau ? 117u : (a0) == 0x10005f07u ? 118u : (a0) == 0x10005f0fu ? 119u : (a0) == 0x10005f2au ? 120u : (a0) == 0x10005f32u ? 121u : (a0) == 0x10005f3au ? 122u : (a0) == 0x10005f7du ? 123u : (a0) == 0x10005fa5u ? 124u : (a0) == 0x10005facu ? 125u : (a0) == 0x10006055u ? 126u : (a0) == 0x100060ebu ? 127u : (a0) == 0x100060fau ? 128u : (a0) == 0x100060feu ? 129u : (a0) == 0x10006104u ? 130u : (a0) == 0x1000610du ? 131u : (a0) == 0x10006113u ? 132u : (a0) == 0x1000611eu ? 133u : (a0) == 0x10006124u ? 134u : (a0) == 0x10006130u ? 135u : (a0) == 0x10006136u ? 136u : (a0) == 0x10006150u ? 137u : (a0) == 0x10006157u ? 138u : (a0) == 0x10006163u ? 139u : (a0) == 0x1000616bu ? 140u : (a0) == 0x10006175u ? 141u : (a0) == 0x1000617bu ? 142u : (a0) == 0x10006182u ? 143u : (a0) == 0x1000619au ? 144u : (a0) == 0x100061a5u ? 145u : (a0) == 0x100061a7u ? 146u : (a0) == 0x100061aeu ? 147u : (a0) == 0x100061b9u ? 148u : (a0) == 0x100061c2u ? 149u : (a0) == 0x100061c8u ? 150u : (a0) == 0x100061d3u ? 151u : (a0) == 0x100061d9u ? 152u : (a0) == 0x100061e5u ? 153u : (a0) == 0x100061e7u ? 154u : (a0) == 0x100061f0u ? 155u : (a0) == 0x100061f6u ? 156u : (a0) == 0x10006201u ? 157u : (a0) == 0x10006207u ? 158u : (a0) == 0x10006213u ? 159u : (a0) == 0x10006244u ? 160u : (a0) == 0x1000624cu ? 161u : (a0) == 0x10006265u ? 162u : (a0) == 0x1000626au ? 163u : (a0) == 0x1000626eu ? 164u : (a0) == 0x10006274u ? 165u : (a0) == 0x1000627fu ? 166u : (a0) == 0x10006281u ? 167u : (a0) == 0x10006286u ? 168u : (a0) == 0x1000628fu ? 169u : (a0) == 0x10006299u ? 170u : (a0) == 0x100062adu ? 171u : (a0) == 0x100062b1u ? 172u : (a0) == 0x100062b6u ? 173u : (a0) == 0x100062c2u ? 174u : (a0) == 0x100062cbu ? 175u : (a0) == 0x100062e0u ? 176u : (a0) == 0x100062e8u ? 177u : (a0) == 0x100062eau ? 178u : (a0) == 0x100062f3u ? 179u : (a0) == 0x100062fbu ? 180u : (a0) == 0x100062fdu ? 181u : (a0) == 0x10006308u ? 182u : (a0) == 0x1000630fu ? 183u : (a0) == 0x10006311u ? 184u : (a0) == 0x10006318u ? 185u : (a0) == 0x1000631au ? 186u : (a0) == 0x1000631fu ? 187u : (a0) == 0x10006324u ? 188u : (a0) == 0x1000632du ? 189u : (a0) == 0x10006336u ? 190u : (a0) == 0x1000633fu ? 191u : (a0) == 0x10006349u ? 192u : (a0) == 0x10006353u ? 193u : (a0) == 0x1000635au ? 194u : (a0) == 0x10006361u ? 195u : (a0) == 0x10006367u ? 196u : (a0) == 0x10006371u ? 197u : (a0) == 0x10006377u ? 198u : (a0) == 0x1000637eu ? 199u : (a0) == 0x10006380u ? 200u : (a0) == 0x10006387u ? 201u : (a0) == 0x1000638eu ? 202u : (a0) == 0x10006398u ? 203u : (a0) == 0x100063a2u ? 204u : (a0) == 0x100063a8u ? 205u : (a0) == 0x100063afu ? 206u : (a0) == 0x100063b6u ? 207u : (a0) == 0x100063c0u ? 208u : (a0) == 0x100063c4u ? 209u : (a0) == 0x100063d4u ? 210u : (a0) == 0x100063dfu ? 211u : (a0) == 0x100063f1u ? 212u : (a0) == 0x100063f3u ? 213u : (a0) == 0x100063fcu ? 214u : (a0) == 0x10006404u ? 215u : (a0) == 0x10006406u ? 216u : (a0) == 0x1000640fu ? 217u : (a0) == 0x10006419u ? 218u : (a0) == 0x1000642au ? 219u : (a0) == 0x1000643eu ? 220u : (a0) == 0x1000644fu ? 221u : (a0) == 0x10006463u ? 222u : (a0) == 0x10006474u ? 223u : (a0) == 0x10006488u ? 224u : (a0) == 0x10006499u ? 225u : (a0) == 0x100064adu ? 226u : (a0) == 0x100064beu ? 227u : (a0) == 0x100064d2u ? 228u : (a0) == 0x100064e3u ? 229u : (a0) == 0x100064f7u ? 230u : (a0) == 0x10006506u ? 231u : (a0) == 0x10006515u ? 232u : (a0) == 0x1000651eu ? 233u : (a0) == 0x10006532u ? 234u : (a0) == 0x10006541u ? 235u : (a0) == 0x10006550u ? 236u : (a0) == 0x10006559u ? 237u : (a0) == 0x1000656du ? 238u : (a0) == 0x10006577u ? 239u : (a0) == 0x10006580u ? 240u : (a0) == 0x1000658cu ? 241u : (a0) == 0x10006596u ? 242u : (a0) == 0x1000659fu ? 243u : (a0) == 0x100065abu ? 244u : (a0) == 0x100065b7u ? 245u : (a0) == 0x100065c0u ? 246u : (a0) == 0x100065ccu ? 247u : (a0) == 0x100065d6u ? 248u : (a0) == 0x100065dfu ? 249u : (a0) == 0x100065ebu ? 250u : (a0) == 0x100065f7u ? 251u : (a0) == 0x100065f9u ? 252u : (a0) == 0x100065fcu ? 253u : (a0) == 0x1000660eu ? 254u : (a0) == 0x10006617u ? 255u : (a0) == 0x1000661fu ? 256u : (a0) == 0x10006628u ? 257u : (a0) == 0x10006630u ? 258u : (a0) == 0x10006653u ? 259u : (a0) == 0x1000665fu ? 260u : (a0) == 0x1000667bu ? 261u : (a0) == 0x10006687u ? 262u : (a0) == 0x100066a3u ? 263u : (a0) == 0x100066a9u ? 264u : (a0) == 0x100066c5u ? 265u : (a0) == 0x100066c9u ? 266u : (a0) == 0x100066d8u ? 267u : (a0) == 0x100066dcu ? 268u : (a0) == 0x100066e9u ? 269u : (a0) == 0x100066efu ? 270u : (a0) == 0x100066feu ? 271u : (a0) == 0x10006702u ? 272u : (a0) == 0x10006711u ? 273u : (a0) == 0x10006715u ? 274u : (a0) == 0x10006724u ? 275u : (a0) == 0x10006728u ? 276u : (a0) == 0x10006737u ? 277u : (a0) == 0x1000673bu ? 278u : (a0) == 0x1000676bu ? 279u : (a0) == 0x10006781u ? 280u : (a0) == 0x10006787u ? 281u : (a0) == 0x1000678bu ? 282u : (a0) == 0x10006798u ? 283u : (a0) == 0x100067a7u ? 284u : (a0) == 0x100067afu ? 285u : (a0) == 0x100067c0u ? 286u : (a0) == 0x100067ceu ? 287u : (a0) == 0x100067ddu ? 288u : (a0) == 0x100067ebu ? 289u : (a0) == 0x1000683cu ? 290u : (a0) == 0x10006847u ? 291u : (a0) == 0x10006875u ? 292u : (a0) == 0x10006886u ? 293u : (a0) == 0x1000688cu ? 294u : (a0) == 0x10006897u ? 295u : (a0) == 0x100068c5u ? 296u : (a0) == 0x100068d4u ? 297u : (a0) == 0x100068dcu ? 298u : (a0) == 0x100068e6u ? 299u : (a0) == 0x100068f3u ? 300u : (a0) == 0x1000692du ? 301u : (a0) == 0x10006944u ? 302u : (a0) == 0x1000694au ? 303u : (a0) == 0x10006955u ? 304u : (a0) == 0x1000698fu ? 305u : (a0) == 0x100069a4u ? 306u : (a0) == 0x100069acu ? 307u : (a0) == 0x100069c6u ? 308u : (a0) == 0x100069d4u ? 309u : (a0) == 0x100069e6u ? 310u : (a0) == 0x100069eau ? 311u : (a0) == 0x100069ffu ? 312u : (a0) == 0x10006a1fu ? 313u : (a0) == 0x10006a24u ? 314u : (a0) == 0x10006a38u ? 315u : (a0) == 0x10006a46u ? 316u : (a0) == 0x10006a4au ? 317u : (a0) == 0x10006a51u ? 318u : (a0) == 0x10006a59u ? 319u : (a0) == 0x10006a5eu ? 320u : (a0) == 0x10006a6au ? 321u : (a0) == 0x10006a85u ? 322u : (a0) == 0x10006af5u ? 323u : (a0) == 0x10006b10u ? 324u : (a0) == 0x10006b80u ? 325u : (a0) == 0x10006b88u ? 326u : (a0) == 0x10006b8au ? 327u : (a0) == 0x10006b91u ? 328u : (a0) == 0x10006b99u ? 329u : (a0) == 0x10006b9eu ? 330u : (a0) == 0x10006ba6u ? 331u : (a0) == 0x10006bc1u ? 332u : (a0) == 0x10006c01u ? 333u : (a0) == 0x10006c18u ? 334u : (a0) == 0x10006c56u ? 335u : (a0) == 0x10006c5bu ? 336u : (a0) == 0x10006c5eu ? 337u : (a0) == 0x10006c6du ? 338u : (a0) == 0x10006c72u ? 339u : (a0) == 0x10006c7eu ? 340u : (a0) == 0x10006c8cu ? 341u : (a0) == 0x10006ca3u ? 342u : (a0) == 0x10006ca7u ? 343u : (a0) == 0x10006cb9u ? 344u : (a0) == 0x10006ccfu ? 345u : (a0) == 0x10006cfcu ? 346u : (a0) == 0x10006d04u ? 347u : (a0) == 0x10006d21u ? 348u : (a0) == 0x10006d2eu ? 349u : (a0) == 0x10006d35u ? 350u : (a0) == 0x10006d43u ? 351u : (a0) == 0x10006d49u ? 352u : (a0) == 0x10006d4du ? 353u : (a0) == 0x10006d4fu ? 354u : (a0) == 0x10006d55u ? 355u : (a0) == 0x10006d5du ? 356u : (a0) == 0x10006d6cu ? 357u : (a0) == 0x10006d7bu ? 358u : (a0) == 0x10006d92u ? 359u : (a0) == 0x10006da1u ? 360u : (a0) == 0x10006da8u ? 361u : (a0) == 0x10006db2u ? 362u : (a0) == 0x10006dbcu ? 363u : (a0) == 0x10006dc6u ? 364u : (a0) == 0x10006dd0u ? 365u : (a0) == 0x10006ddau ? 366u : (a0) == 0x10006de4u ? 367u : (a0) == 0x10006deeu ? 368u : (a0) == 0x10006df8u ? 369u : (a0) == 0x10006dffu ? 370u : (a0) == 0x10006e03u ? 371u : (a0) == 0x10006e08u ? 372u : (a0) == 0x10006e12u ? 373u : (a0) == 0x10006e16u ? 374u : (a0) == 0x10006e29u ? 375u : (a0) == 0x10006e2fu ? 376u : (a0) == 0x10006e3cu ? 377u : (a0) == 0x10006e43u ? 378u : (a0) == 0x10006e51u ? 379u : (a0) == 0x10006e57u ? 380u : (a0) == 0x10006e5bu ? 381u : (a0) == 0x10006e5du ? 382u : (a0) == 0x10006e63u ? 383u : (a0) == 0x10006e6bu ? 384u : (a0) == 0x10006e7au ? 385u : (a0) == 0x10006e82u ? 386u : (a0) == 0x10006e88u ? 387u : (a0) == 0x10006e8du ? 388u : (a0) == 0x10006e98u ? 389u : (a0) == 0x10006eadu ? 390u : (a0) == 0x10006eb9u ? 391u : (a0) == 0x10006ebeu ? 392u : (a0) == 0x10006ec4u ? 393u : (a0) == 0x10006ec6u ? 394u : (a0) == 0x10006ecbu ? 395u : (a0) == 0x10006ed7u ? 396u : (a0) == 0x10006eeeu ? 397u : (a0) == 0x10006ef5u ? 398u : (a0) == 0x10006efdu ? 399u : (a0) == 0x10006f01u ? 400u : (a0) == 0x10006f0au ? 401u : (a0) == 0x10006f0cu ? 402u : (a0) == 0x10006f11u ? 403u : (a0) == 0x10006f2eu ? 404u : (a0) == 0x10006f45u ? 405u : (a0) == 0x10006fc8u ? 406u : (a0) == 0x10006fdau ? 407u : (a0) == 0x10006fdcu ? 408u : (a0) == 0x10006fe5u ? 409u : (a0) == 0x10006fedu ? 410u : (a0) == 0x10006fefu ? 411u : (a0) == 0x10006ff4u ? 412u : (a0) == 0x10006ffeu ? 413u : (a0) == 0x1000700cu ? 414u : (a0) == 0x10007015u ? 415u : (a0) == 0x10007023u ? 416u : (a0) == 0x1000702cu ? 417u : (a0) == 0x10007033u ? 418u : (a0) == 0x1000703au ? 419u : (a0) == 0x10007048u ? 420u : (a0) == 0x10007051u ? 421u : (a0) == 0x1000705fu ? 422u : (a0) == 0x10007066u ? 423u : (a0) == 0x1000706eu ? 424u : (a0) == 0x10007080u ? 425u : (a0) == 0x10007088u ? 426u : (a0) == 0x1000708eu ? 427u : (a0) == 0x10007092u ? 428u : (a0) == 0x1000709au ? 429u : (a0) == 0x100070a0u ? 430u : (a0) == 0x100070a4u ? 431u : (a0) == 0x100070acu ? 432u : (a0) == 0x100070b0u ? 433u : (a0) == 0x100070b8u ? 434u : (a0) == 0x100070bcu ? 435u : (a0) == 0x100070c5u ? 436u : (a0) == 0x100070cdu ? 437u : (a0) == 0x100070d6u ? 438u : (a0) == 0x100070deu ? 439u : (a0) == 0x100070efu ? 440u : (a0) == 0x1000710bu ? 441u : (a0) == 0x10007118u ? 442u : (a0) == 0x10007122u ? 443u : (a0) == 0x1000712eu ? 444u : (a0) == 0x10007138u ? 445u : (a0) == 0x1000713eu ? 446u : (a0) == 0x10007146u ? 447u : (a0) == 0x1000714au ? 448u : (a0) == 0x10007152u ? 449u : (a0) == 0x1000715fu ? 450u : (a0) == 0x10007165u ? 451u : (a0) == 0x10007172u ? 452u : (a0) == 0x10007176u ? 453u : (a0) == 0x10007185u ? 454u : (a0) == 0x10007189u ? 455u : (a0) == 0x10007198u ? 456u : (a0) == 0x1000719cu ? 457u : (a0) == 0x1000720bu ? 458u : (a0) == 0x10007216u ? 459u : (a0) == 0x1000724au ? 460u : (a0) == 0x10007261u ? 461u : (a0) == 0x10007267u ? 462u : (a0) == 0x10007272u ? 463u : (a0) == 0x100072acu ? 464u : (a0) == 0x100072c1u ? 465u : (a0) == 0x100072c9u ? 466u : (a0) == 0x100072d3u ? 467u : (a0) == 0x100072e0u ? 468u : (a0) == 0x1000731au ? 469u : (a0) == 0x10007331u ? 470u : (a0) == 0x10007337u ? 471u : (a0) == 0x10007342u ? 472u : (a0) == 0x1000737cu ? 473u : (a0) == 0x10007391u ? 474u : (a0) == 0x10007399u ? 475u : (a0) == 0x100073a1u ? 476u : (a0) == 0x100073abu ? 477u : (a0) == 0x10007428u ? 478u : (a0) == 0x1000743cu ? 479u : (a0) == 0x10007445u ? 480u : (a0) == 0x10007459u ? 481u : (a0) == 0x1000746au ? 482u : (a0) == 0x10007477u ? 483u : (a0) == 0x1000747cu ? 484u : (a0) == 0x100074b0u ? 485u : (a0) == 0x100074b8u ? 486u : (a0) == 0x100074c0u ? 487u : (a0) == 0x100074ccu ? 488u : (a0) == 0x100074dcu ? 489u : (a0) == 0x100074f0u ? 490u : (a0) == 0x10007524u ? 491u : (a0) == 0x10007528u ? 492u : (a0) == 0x1000752cu ? 493u : (a0) == 0x1000754au ? 494u : (a0) == 0x10007555u ? 495u : (a0) == 0x1000755bu ? 496u : (a0) == 0x1000756du ? 497u : (a0) == 0x1000756fu ? 498u : (a0) == 0x10007575u ? 499u : (a0) == 0x10007583u ? 500u : (a0) == 0x10007591u ? 501u : (a0) == 0x100075a5u ? 502u : (a0) == 0x100075c3u ? 503u : (a0) == 0x100075c9u ? 504u : (a0) == 0x100075e5u ? 505u : (a0) == 0x100075eeu ? 506u : (a0) == 0x100075fcu ? 507u : (a0) == 0x10007616u ? 508u : (a0) == 0x1000761fu ? 509u : (a0) == 0x1000762du ? 510u : (a0) == 0x10007641u ? 511u : (a0) == 0x10007655u ? 512u : (a0) == 0x10007669u ? 513u : (a0) == 0x10007674u ? 514u : (a0) == 0x10007686u ? 515u : (a0) == 0x100076abu ? 516u : (a0) == 0x100076fbu ? 517u : (a0) == 0x10007704u ? 518u : (a0) == 0x10007715u ? 519u : (a0) == 0x1000771bu ? 520u : (a0) == 0x1000772du ? 521u : (a0) == 0x1000773fu ? 522u : (a0) == 0x10007747u ? 523u : (a0) == 0x1000774du ? 524u : (a0) == 0x1000774fu ? 525u : (a0) == 0x10007751u ? 526u : (a0) == 0x10007757u ? 527u : (a0) == 0x10007764u ? 528u : (a0) == 0x1000776au ? 529u : (a0) == 0x1000776eu ? 530u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (a19), (a20), (a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28)))
