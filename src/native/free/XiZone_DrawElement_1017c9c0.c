/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017c9c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiZone_DrawElement_1017c9c0.h"
#include "KO_MapLocation_DrawBGModelMIME_1000cc00.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000bf30_1000bf30.h"
#include "KO_MapLocation_fn_1000cb20_1000cb20.h"
#include "KO_MapLocation_setup_ambient_float_10188fa0.h"
#include "Light_ApplyTimeOfDayTint_1000be50.h"
#include "VisibleCheck_10181bb0.h"
#include "XiZone_fn_10188b70_10188b70.h"
#include "XiZone_fn_10188ca0_10188ca0.h"
#include "XiZone_fn_10188e00_10188e00.h"
#include "XiZone_fn_10189120_10189120.h"

/* not converted yet: KO_MapLocation_update_weather_effect */
#ifdef XI_JUDGE32
#include "KO_MapLocation_update_weather_effect_1017a3f0.h"
#ifdef XI_STACK
#define KO_MapLocation_update_weather_effect(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, a18, ...) (KO_MapLocation_update_weather_effect)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a10), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define KO_MapLocation_update_weather_effect(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, a18, ...) (KO_MapLocation_update_weather_effect)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a10), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void KO_MapLocation_update_weather_effect(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define KO_MapLocation_update_weather_effect(sp, ...) (KO_MapLocation_update_weather_effect)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void XiZone_DrawElement(uint32_t pnx_entry, struct o_1017c9c0_1 *self, struct o_1017c9c0_2 *arg1, struct o_1017c9c0_3 *arg2, uintptr_t arg3, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, struct o_1017c9c0_1 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1e8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-488)))
#define l_1e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-484)))
#define l_1e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-480)))
#define l_1dc (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-476)))
#define l_1d8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-472)))
#define l_1d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-468)))
#define l_1d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-464)))
#define l_1cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-460)))
#define l_1c8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-456)))
#define l_1c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-452)))
#define l_1c0 (*(float *)(uintptr_t)(xi_my + (-448)))
#define l_1bc (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-444)))
#define l_1b8 (*(float *)(uintptr_t)(xi_my + (-440)))
#define l_1b4 (*(float *)(uintptr_t)(xi_my + (-436)))
#define l_1b0 (*(float *)(uintptr_t)(xi_my + (-432)))
#define l_1ac (*(uint32_t *)(uintptr_t)(xi_my + (-428)))
#define l_1a8 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-424)))
#define l_1a4 (*(float *)(uintptr_t)(xi_my + (-420)))
#define l_1a0 (*(float *)(uintptr_t)(xi_my + (-416)))
#define l_19c (*(float *)(uintptr_t)(xi_my + (-412)))
#define l_140 (*(struct o_n22839 *)(uintptr_t)(xi_my + (-320)))
#define l_100 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-256)))
#define l_c0 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-192)))
#define l_80 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-128)))
#define l_40 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-64)))
#else
    _Alignas(16) unsigned char xi_block[1040];
#define l_1e8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_1e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_1e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_1dc (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_1d8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_1d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_1d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_1cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_1c8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_1c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_1c0 (*(float *)(uintptr_t)(xi_block + XI_BY(40, 80)))
#define l_1bc (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(44, 88)))
#define l_1b8 (*(float *)(uintptr_t)(xi_block + XI_BY(48, 96)))
#define l_1b4 (*(float *)(uintptr_t)(xi_block + XI_BY(52, 104)))
#define l_1b0 (*(float *)(uintptr_t)(xi_block + XI_BY(56, 112)))
#define l_1ac (*(uint32_t *)(uintptr_t)(xi_block + XI_BY(60, 120)))
#define l_1a8 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_block + XI_BY(64, 128)))
#define l_1a4 (*(float *)(uintptr_t)(xi_block + XI_BY(68, 136)))
#define l_1a0 (*(float *)(uintptr_t)(xi_block + XI_BY(72, 144)))
#define l_19c (*(float *)(uintptr_t)(xi_block + XI_BY(76, 152)))
#define l_140 (*(struct o_n22839 *)(uintptr_t)(xi_block + XI_BY(168, 336)))
#define l_100 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_block + XI_BY(232, 464)))
#define l_c0 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_block + XI_BY(296, 592)))
#define l_80 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_block + XI_BY(360, 720)))
#define l_40 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_block + XI_BY(424, 848)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d10;
    double d11;
    double d12;
    double d127;
    double d129;
    double d13;
    double d14;
    double d15;
    double d156;
    double d158;
    double d16;
    double d17;
    double d172;
    double d173;
    double d174;
    double d175;
    double d176;
    double d18;
    double d2;
    double d20;
    double d21;
    double d219;
    double d22;
    double d23;
    double d3;
    double d4;
    double d5;
    double d56;
    double d57;
    double d58;
    double d59;
    double d6;
    double d60;
    double d61;
    double d62;
    double d63;
    double d64;
    double d65;
    double d66;
    double d67;
    double d7;
    double d70;
    double d71;
    double d73;
    double d74;
    double d75;
    double d76;
    double d77;
    double d78;
    double d79;
    double d8;
    double d82;
    double d83;
    double d84;
    double d85;
    double d86;
    double d87;
    double d88;
    double d9;
    double d90;
    double d91;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_1ac;
    uintptr_t loc_1bc;
    uintptr_t loc_1c0;
    double loc_1c0_f;
    uintptr_t loc_1c4;
    uintptr_t loc_1c8;
    uintptr_t loc_1cc;
    uintptr_t loc_1d0;
    uintptr_t loc_1d4;
    uintptr_t loc_1d8;
    uintptr_t loc_1dc;
    uintptr_t t1;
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
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t128;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uintptr_t t149;
    uintptr_t t150;
    uintptr_t t151;
    uintptr_t t152;
    uintptr_t t153;
    uintptr_t t154;
    uintptr_t t155;
    uintptr_t t157;
    uintptr_t t159;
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
    uintptr_t t170;
    uintptr_t t171;
    uintptr_t t177;
    uintptr_t t178;
    uintptr_t t179;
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
    uint32_t t19;
    uint32_t t190;
    uintptr_t t191;
    uintptr_t t192;
    uintptr_t t193;
    uintptr_t t194;
    uintptr_t t195;
    uintptr_t t196;
    uintptr_t t197;
    uintptr_t t198;
    uintptr_t t199;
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
    uintptr_t t210;
    uintptr_t t211;
    uintptr_t t212;
    uintptr_t t213;
    uintptr_t t214;
    uintptr_t t215;
    uintptr_t t216;
    uintptr_t t217;
    uintptr_t t218;
    uintptr_t t220;
    uintptr_t t221;
    uintptr_t t222;
    uintptr_t t223;
    uintptr_t t224;
    uintptr_t t225;
    uintptr_t t226;
    uintptr_t t227;
    uintptr_t t228;
    uint32_t t229;
    uintptr_t t230;
    uintptr_t t231;
    uintptr_t t232;
    uintptr_t t233;
    uintptr_t t234;
    uintptr_t t235;
    uint32_t t236;
    uintptr_t t237;
    uintptr_t t238;
    uintptr_t t239;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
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
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t72;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t89;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1d4.f_0;
            in_esi = l_1d0.f_0;
            in_ebp = l_1cc.f_0;
            in_ebx = l_1c8.f_0;
            *out_ebp = l_1cc.f_0;
            *out_ebx = l_1c8.f_0;
            *out_edi = l_1d4.f_0;
            *out_esi = l_1d0.f_0;
            goto E_1017c9d8;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_1017c9f7;
        case 3:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1c0_f = l_1c0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1017caa0;
        case 4:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1c0_f = l_1c0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1017cab4;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1c0_f = l_1c0;
            goto E_1017cac7;
        case 6:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1d4.f_0;
            in_esi = l_1d0.f_0;
            in_ebp = l_1cc.f_0;
            in_ebx = l_1c8.f_0;
            *out_ebp = l_1cc.f_0;
            *out_ebx = l_1c8.f_0;
            *out_edi = l_1d4.f_0;
            *out_esi = l_1d0.f_0;
            goto E_1017cadd;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1d4.f_0;
            in_esi = l_1d0.f_0;
            in_ebp = l_1cc.f_0;
            in_ebx = l_1c8.f_0;
            loc_1c0_f = l_1c0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_1cc.f_0;
            *out_ebx = l_1c8.f_0;
            *out_edi = l_1d4.f_0;
            *out_esi = l_1d0.f_0;
            goto E_1017cb20;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1d4.f_0;
            in_esi = l_1d0.f_0;
            in_ebp = l_1cc.f_0;
            in_ebx = l_1c8.f_0;
            loc_1c0_f = l_1c0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_1cc.f_0;
            *out_ebx = l_1c8.f_0;
            *out_edi = l_1d4.f_0;
            *out_esi = l_1d0.f_0;
            goto E_1017cb32;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1d4.f_0;
            in_esi = l_1d0.f_0;
            in_ebp = l_1cc.f_0;
            in_ebx = l_1c8.f_0;
            loc_1c0_f = l_1c0;
            *out_ebp = l_1cc.f_0;
            *out_ebx = l_1c8.f_0;
            *out_edi = l_1d4.f_0;
            *out_esi = l_1d0.f_0;
            goto E_1017cb45;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d4 = l_1d4.f_0;
            loc_1d0 = l_1d0.f_0;
            loc_1cc = l_1cc.f_0;
            loc_1c8 = l_1c8.f_0;
            loc_1c0_f = l_1c0;
            goto E_1017cb53;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017cb5a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017cb62;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017cb7c;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017cb81;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017cb94;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017cb99;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017cb9c;
        case 18:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017cba8;
        case 19:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017cbd0;
        case 20:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017cbda;
        case 21:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017cbe8;
        case 22:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017cbf2;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017cbf7;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1d8 = l_1d8.f_0;
            goto E_1017cc18;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_1017cc2b;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017cc2d;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1d8 = l_1d8.f_0;
            goto E_1017cc47;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1d8 = l_1d8.f_0;
            goto E_1017cc51;
        case 29:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017cc58;
        case 30:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017cc6c;
        case 31:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017cc76;
        case 32:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017cc84;
        case 33:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017cc8e;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017cc93;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1d8 = l_1d8.f_0;
            goto E_1017ccb4;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_1017ccc7;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017ccc9;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1d8 = l_1d8.f_0;
            goto E_1017cce3;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1d8 = l_1d8.f_0;
            goto E_1017cced;
        case 40:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017ccf4;
        case 41:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017cd08;
        case 42:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017cd12;
        case 43:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017cd20;
        case 44:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017cd2a;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017cd2f;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1d8 = l_1d8.f_0;
            goto E_1017cd50;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_1017cd63;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017cd65;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1d8 = l_1d8.f_0;
            goto E_1017cd7f;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1d8 = l_1d8.f_0;
            goto E_1017cd89;
        case 51:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017cd90;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017cda4;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017cdae;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017cdbc;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017cdc6;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017cdcb;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            goto E_1017cdeb;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017cdfe;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017ce00;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            goto E_1017ce1b;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017ce25;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017ce31;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017ce38;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017ce51;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_1017ce66;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_1017ce78;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017ce7d;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            goto E_1017ce94;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            goto E_1017ce9d;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            goto E_1017ceb1;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017cebc;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017cec9;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            goto E_1017cf67;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017d00d;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c4 = l_1c4.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            goto E_1017d073;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c4 = l_1c4.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            goto E_1017d081;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017d11e;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c4 = l_1c4.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            goto E_1017d171;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c4 = l_1c4.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            goto E_1017d17f;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017d21c;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c4 = l_1c4.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            goto E_1017d26e;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c4 = l_1c4.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            goto E_1017d27c;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017d319;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c4 = l_1c4.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            goto E_1017d35e;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017d37b;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017d37f;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017d39b;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017d3b5;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017d3ce;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c4 = l_1c4.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017d3da;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c4 = l_1c4.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017d3de;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c4 = l_1c4.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017d3e6;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c4 = l_1c4.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017d3f6;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c4 = l_1c4.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017d411;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c4 = l_1c4.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017d41f;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            goto E_1017d43b;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_1017d452;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_1017d466;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            goto E_1017d46e;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017d489;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017d4fb;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            goto E_1017d534;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_1017d54e;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017d558;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            goto E_1017d56e;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            goto E_1017d582;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_1017d58d;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_1017d597;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1017d5a4;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1017d5b7;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_1017d5c1;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            goto E_1017d5c9;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017d5d1;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_1017d5dc;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            goto E_1017d5fc;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_1017d615;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_1017d62f;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_1017d645;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c4 = l_1c4.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017d650;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c4 = l_1c4.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017d65f;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c4 = l_1c4.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017d66c;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c4 = l_1c4.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017d67a;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017d6cd;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017d707;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            goto E_1017d748;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c4 = l_1c4.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017d74a;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            goto E_1017d75d;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017d773;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017d78c;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017d7a9;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_1017d7c3;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_1017d7dd;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017d7e6;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017d7f7;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c4 = l_1c4.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017d806;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c4 = l_1c4.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017d80e;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c4 = l_1c4.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017d819;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017d82e;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017d84e;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            loc_1c4 = l_1c4.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017d850;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_1017d86c;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_1017d872;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017d899;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            goto E_1017d8b7;
        case 145:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            goto E_1017d940;
        case 146:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c4 = l_1c4.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017d94d;
        case 147:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c4 = l_1c4.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            goto E_1017d951;
        case 148:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017d961;
        case 149:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017d970;
        case 150:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017d985;
        case 151:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017d989;
        case 152:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017d98b;
        case 153:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017d997;
        case 154:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017d9a6;
        case 155:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017d9bb;
        case 156:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017d9bf;
        case 157:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017d9c1;
        case 158:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_1017d9ca;
        case 159:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017d9d4;
        case 160:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017d9e7;
        case 161:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017d9f2;
        case 162:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017d9f5;
        case 163:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017d9f8;
        case 164:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017da0e;
        case 165:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017da26;
        case 166:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017da2a;
        case 167:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017da2e;
        case 168:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017da30;
        case 169:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_1017da44;
        case 170:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017da5c;
        case 171:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017da5e;
        case 172:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017da74;
        case 173:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017da7b;
        case 174:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017da83;
        case 175:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            loc_1ac = l_1ac;
            goto E_1017da9d;
        case 176:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            loc_1ac = l_1ac;
            goto E_1017dab2;
        case 177:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            loc_1ac = l_1ac;
            goto E_1017daba;
        case 178:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            loc_1ac = l_1ac;
            goto E_1017dad1;
        case 179:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            loc_1ac = l_1ac;
            goto E_1017dae1;
        case 180:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            loc_1ac = l_1ac;
            goto E_1017daf8;
        case 181:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017db03;
        case 182:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017db19;
        case 183:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            loc_1ac = l_1ac;
            goto E_1017db2a;
        case 184:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017db35;
        case 185:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017db4b;
        case 186:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017db5a;
        case 187:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            loc_1ac = l_1ac;
            goto E_1017db66;
        case 188:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            loc_1ac = l_1ac;
            goto E_1017db72;
        case 189:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            loc_1ac = l_1ac;
            goto E_1017db7c;
        case 190:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            loc_1ac = l_1ac;
            goto E_1017db88;
        case 191:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            loc_1ac = l_1ac;
            goto E_1017db9b;
        case 192:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            loc_1ac = l_1ac;
            goto E_1017db9f;
        case 193:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            loc_1ac = l_1ac;
            goto E_1017dba1;
        case 194:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            loc_1ac = l_1ac;
            goto E_1017dbac;
        case 195:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            loc_1ac = l_1ac;
            goto E_1017dbbb;
        case 196:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            loc_1ac = l_1ac;
            goto E_1017dbbf;
        case 197:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            loc_1ac = l_1ac;
            goto E_1017dbc6;
        case 198:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            loc_1ac = l_1ac;
            goto E_1017dbc9;
        case 199:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_1017dbde;
        case 200:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_1017dbe9;
        case 201:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_1017dbf7;
        case 202:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_1017dc01;
        case 203:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_1017dc08;
        case 204:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_1017dc0c;
        case 205:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_1017dc0f;
        case 206:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_1017dc24;
        case 207:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            loc_1ac = l_1ac;
            goto E_1017dc26;
        case 208:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017dc3c;
        case 209:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017dc47;
        case 210:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017dc52;
        case 211:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017dc60;
        case 212:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017dc75;
        case 213:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            goto E_1017dc92;
        case 214:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_1017dca5;
        case 215:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            loc_1ac = l_1ac;
            goto E_1017dcaa;
        case 216:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            loc_1ac = l_1ac;
            goto E_1017dcae;
        case 217:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            loc_1ac = l_1ac;
            goto E_1017dcb5;
        case 218:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            loc_1ac = l_1ac;
            goto E_1017dcb9;
        case 219:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            loc_1ac = l_1ac;
            goto E_1017dcbc;
        case 220:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_1017dcd1;
        case 221:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            loc_1ac = l_1ac;
            goto E_1017dcd3;
        case 222:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017dce8;
        case 223:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017dcf2;
        case 224:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017dd07;
        case 225:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017dd13;
        case 226:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            goto E_1017dd29;
        case 227:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            goto E_1017dd45;
        case 228:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1d8 = l_1d8.f_0;
            goto E_1017dd5f;
        case 229:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_1017dd7a;
        case 230:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017dd7c;
        case 231:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017dd83;
        case 232:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017dd9b;
        case 233:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_1017ddb0;
        case 234:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            goto E_1017ddb4;
        case 235:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017ddba;
        case 236:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            goto E_1017ddcb;
        case 237:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1c0 = *(uint32_t *)&l_1c0;
            loc_1bc = l_1bc.f_0;
            loc_1ac = l_1ac;
            goto E_1017dde4;
        case 238:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1dc = l_1dc.f_0;
            loc_1d8 = l_1d8.f_0;
            loc_1d4 = l_1d4.f_0;
            loc_1d0 = l_1d0.f_0;
            loc_1cc = l_1cc.f_0;
            loc_1c8 = l_1c8.f_0;
            loc_1bc = l_1bc.f_0;
            loc_1ac = l_1ac;
            goto E_1017ddff;
        default:
            break;
    }
    l_1c8.f_0 = in_ebx;
    l_1cc.f_0 = in_ebp;
    l_1d0.f_0 = in_esi;
    l_1d4.f_0 = in_edi;
    if (arg3 == 0)
    {
        goto L_1017cadd;
    }
E_1017c9d8:;
    l_1d8.f_0 = (uintptr_t)(&self->f_38e1c);
    l_1dc.f_0 = (uintptr_t)(&arg2->p_40);
    l_1e0.f_0 = (uintptr_t)(&l_100);
    *out_edx = in_edx;
    XI_CALL_AT(-468, (uintptr_t)c_102d6f23, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_100), (uintptr_t)(&arg2->p_40), (uintptr_t)(&self->f_38e1c));
    t1 = (*out_edx);
    edx = t1;
E_1017c9f7:;
    d2 = xi_fr(pnx_fcw, ((double)self->f_38e3c) * ((double)arg2->f_24));
    d3 = xi_fr(pnx_fcw, ((double)self->f_38e2c) * ((double)arg2->f_20));
    esi = (uintptr_t)(&l_100);
    edi = (uintptr_t)(&l_c0);
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_38e34) * ((double)arg2->f_20)) + xi_fr(pnx_fcw, ((double)self->f_38e24) * ((double)arg2->f_1c))) + xi_fr(pnx_fcw, ((double)self->f_38e44) * ((double)arg2->f_24))) + ((double)self->f_38e54));
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_38e30) * ((double)arg2->f_20)) + xi_fr(pnx_fcw, ((double)self->f_38e20) * ((double)arg2->f_1c))) + xi_fr(pnx_fcw, ((double)self->f_38e40) * ((double)arg2->f_24))) + ((double)self->f_38e50));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 + d2) + xi_fr(pnx_fcw, ((double)self->f_38e1c) * ((double)arg2->f_1c))) + ((double)self->f_38e4c));
    l_1b0 = (float)((float)((double)((float)d4)));
    d7 = xi_fr(pnx_fcw, d6 - ((double)self->f_390f0));
    l_1c0 = (float)((float)((double)((float)d7)));
    d8 = xi_fr(pnx_fcw, ((double)((float)d4)) - ((double)self->f_390f8));
    d9 = xi_fr(pnx_fcw, d5 - ((double)self->f_390f4));
    d10 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * d8) + xi_fr(pnx_fcw, d9 * d9)) + xi_fr(pnx_fcw, ((double)((float)d7)) * ((double)((float)d7)))));
    l_1c0 = (float)((float)d10);
    if (arg2->f_b == 0u)
    {
        loc_1c0_f = d10;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * d8) + xi_fr(pnx_fcw, d9 * d9)) + xi_fr(pnx_fcw, ((double)((float)d7)) * ((double)((float)d7))));
        goto L_1017cab4;
    }
    loc_1c0_f = d10;
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * d8) + xi_fr(pnx_fcw, d9 * d9)) + xi_fr(pnx_fcw, ((double)((float)d7)) * ((double)((float)d7))));
E_1017caa0:;
    d11 = xi_fr(pnx_fcw, ((double)self->f_39428) * ((double)arg2->f_d0));
    if ((xi_fsw(x0, d11, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
        loc_1c8 = l_1c8.f_0;
        loc_1cc = l_1cc.f_0;
        loc_1d0 = l_1d0.f_0;
        loc_1d4 = l_1d4.f_0;
        goto L_1017ddff;
    }
    edx = (uintptr_t)arg2;
L_1017cac7:;
E_1017cac7:;
    l_1d8.f_0 = (uintptr_t)(&arg2->p_f4);
    l_1dc.f_0 = (uintptr_t)(&self->p_38edc);
    eax = (uintptr_t)(&arg2->p_f4);
    loc_1dc = (uintptr_t)(&self->p_38edc);
    loc_1c8 = l_1c8.f_0;
    loc_1cc = l_1cc.f_0;
    loc_1d0 = l_1d0.f_0;
    loc_1d4 = l_1d4.f_0;
L_1017cb53:;
E_1017cb53:;
    t19 = (XI_AT(-480) VisibleCheck((uintptr_t)(&arg2->p_f4), eax, (*out_ebx), (*out_edi), (*out_esi), in_fswx, (uintptr_t)((struct x_YmKeyFrame *)loc_1dc), pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t19;
E_1017cb5a:;
    if (eax != 0)
    {
        loc_1c8 = l_1c8.f_0;
        loc_1cc = l_1cc.f_0;
        loc_1d0 = l_1d0.f_0;
        loc_1d4 = l_1d4.f_0;
        goto L_1017ddff;
    }
E_1017cb62:;
    d20 = (double)l_1c0;
    d21 = (double)arg2->f_cc;
    if ((xi_fsw(d20, d21, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d20, d21, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_1017cb81:;
        d22 = (double)l_1c0;
        d23 = (double)arg2->f_c8;
        if ((xi_fsw(d22, d23, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
        E_1017cb99:;
            ebx = arg2->f_18;
        }
        else
        {
        E_1017cb94:;
            ebx = arg2->f_14;
        }
    }
    else
    {
    E_1017cb7c:;
        ebx = arg2->f_10;
    }
E_1017cb9c:;
    *(uint32_t *)&l_1c0 = (uint32_t)ebx;
    if (ebx == 0)
    {
        loc_1c8 = l_1c8.f_0;
        loc_1cc = l_1cc.f_0;
        loc_1d0 = l_1d0.f_0;
        loc_1d4 = l_1d4.f_0;
        goto L_1017ddff;
    }
    loc_1c0 = ebx;
E_1017cba8:;
    t24 = self->f_39448 + 1u;
    t25 = self->f_39100;
    self->f_39448 = t24;
    if (t25 != arg2->f_e4)
    {
        eax = arg2->f_e4;
    E_1017cbd0:;
        self->f_39100 = eax;
        if (eax == 0)
        {
            goto L_1017cc2d;
        }
    E_1017cbda:;
        if ((*(uint32_t *)((unsigned char *)arg1 - 72 + ((int32_t)((uint32_t)eax)) * 76)) == 0u)
        {
            goto L_1017cc58;
        }
        eax = *(uint32_t *)((unsigned char *)arg1 - 72 + ((int32_t)((uint32_t)eax)) * 76);
    E_1017cbe8:;
        if (((struct o_1002a3b0_v618 *)eax)->f_8 == 0u)
        {
            goto L_1017cc58;
        }
        esi = (uintptr_t)(&((struct o_1002a3b0_v618 *)eax)->f_8);
    E_1017cbf2:;
        if ((*((uint8_t *)eax)) == 0x63u)
        {
            goto L_1017cc58;
        }
    E_1017cbf7:;
        self->f_3945c = (struct o_1017de20_v2156 *)esi;
        l_1d8.f_0 = 1u;
        t26 = self->a_39480[12];
        l_1dc.f_0 = t26;
        t27 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_1e0.f_0 = t27;
        *out_eax = t27;
        t28 = XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t27)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)t26, (uintptr_t)0u, 3u, (uintptr_t)t27, (uintptr_t)t26, (uintptr_t)1u);
        eax = t28;
    E_1017cc18:;
        l_1d8.f_0 = (uintptr_t)((struct o_1002a3b0_v412 *)esi);
        t29 = self->a_39480[12];
        l_1dc.f_0 = t29;
        (XI_AT(-480) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)g_1045666c, t29, (uintptr_t)((struct o_1002a3b0_v412 *)esi), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx));
    E_1017cc2b:;
    L_1017cc51:;
    E_1017cc51:;
        loc_1c0 = *(uint32_t *)&l_1c0;
    }
L_1017cc58:;
E_1017cc58:;
    if (self->f_39104 != arg2->f_e8)
    {
        eax = arg2->f_e8;
    E_1017cc6c:;
        self->f_39104 = eax;
        if (eax == 0)
        {
            goto L_1017ccc9;
        }
    E_1017cc76:;
        if ((*(uint32_t *)((unsigned char *)arg1 - 72 + ((int32_t)((uint32_t)eax)) * 76)) == 0u)
        {
            goto L_1017ccf4;
        }
        eax = *(uint32_t *)((unsigned char *)arg1 - 72 + ((int32_t)((uint32_t)eax)) * 76);
    E_1017cc84:;
        if (((struct o_1002a3b0_v618 *)eax)->f_8 == 0u)
        {
            goto L_1017ccf4;
        }
        esi = (uintptr_t)(&((struct o_1002a3b0_v618 *)eax)->f_8);
    E_1017cc8e:;
        if ((*((uint8_t *)eax)) == 0x63u)
        {
            goto L_1017ccf4;
        }
    E_1017cc93:;
        self->f_39460 = (struct o_1017de20_v2156 *)esi;
        l_1d8.f_0 = 1u;
        t32 = self->a_39480[13];
        l_1dc.f_0 = t32;
        t33 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_1e0.f_0 = t33;
        *out_eax = t33;
        t34 = XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t33)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)t32, (uintptr_t)0u, 3u, (uintptr_t)t33, (uintptr_t)t32, (uintptr_t)1u);
        eax = t34;
    E_1017ccb4:;
        l_1d8.f_0 = (uintptr_t)((struct o_1002a3b0_v412 *)esi);
        t35 = self->a_39480[13];
        l_1dc.f_0 = t35;
        (XI_AT(-480) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)g_1045666c, t35, (uintptr_t)((struct o_1002a3b0_v412 *)esi), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx));
    E_1017ccc7:;
    L_1017cced:;
    E_1017cced:;
        loc_1c0 = *(uint32_t *)&l_1c0;
    }
L_1017ccf4:;
E_1017ccf4:;
    if (self->f_39108 == arg2->f_ec)
    {
        edx = self->f_39108;
    }
    else
    {
        eax = arg2->f_ec;
    E_1017cd08:;
        self->f_39108 = eax;
        if (eax == 0)
        {
            goto L_1017cd65;
        }
    E_1017cd12:;
        if ((*(uint32_t *)((unsigned char *)arg1 - 72 + ((int32_t)((uint32_t)eax)) * 76)) == 0u)
        {
            edx = (uint32_t)eax * 9u;
            goto L_1017cd90;
        }
        eax = *(uint32_t *)((unsigned char *)arg1 - 72 + ((int32_t)((uint32_t)eax)) * 76);
    E_1017cd20:;
        if (((struct o_1017c9c0_v1661 *)eax)->f_8 == 0)
        {
            edx = ((struct o_1017c9c0_v1661 *)eax)->f_8;
            goto L_1017cd90;
        }
        edx = ((struct o_1017c9c0_v1661 *)eax)->f_8;
        esi = (uintptr_t)(&((struct o_1017c9c0_v1661 *)eax)->f_8);
    E_1017cd2a:;
        if ((*((uint8_t *)eax)) == 0x63u)
        {
            goto L_1017cd90;
        }
    E_1017cd2f:;
        self->f_39464 = (struct o_1017de20_v2156 *)esi;
        l_1d8.f_0 = 1u;
        t38 = self->a_39480[14];
        l_1dc.f_0 = t38;
        t39 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_1e0.f_0 = t39;
        *out_eax = t39;
        t40 = XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t39)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)t38, (uintptr_t)0u, 3u, (uintptr_t)t39, (uintptr_t)t38, (uintptr_t)1u);
        eax = t40;
    E_1017cd50:;
        l_1d8.f_0 = (uintptr_t)((struct o_1002a3b0_v412 *)esi);
        t41 = self->a_39480[14];
        l_1dc.f_0 = t41;
        *out_edx = t41;
        (XI_AT(-480) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)g_1045666c, t41, (uintptr_t)((struct o_1002a3b0_v412 *)esi), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx));
        t42 = (*out_edx);
        edx = t42;
    E_1017cd63:;
    L_1017cd89:;
    E_1017cd89:;
        loc_1c0 = *(uint32_t *)&l_1c0;
    }
L_1017cd90:;
E_1017cd90:;
    if (self->f_3910c != arg2->f_f0)
    {
        eax = arg2->f_f0;
    E_1017cda4:;
        self->f_3910c = eax;
        if (eax == 0)
        {
        E_1017ce00:;
            l_1d8.f_0 = 0u;
            t51 = self->a_39480[15];
            l_1dc.f_0 = t51;
            t52 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_1e0.f_0 = t52;
            *out_edx = ((struct o_10003890_t3 *)t52)->f_0;
            t53 = ((struct o_10003890_t3 *)t52)->f_0;
            XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)t53)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)t51, (uintptr_t)0u, 3u, (uintptr_t)t52, (uintptr_t)t51, (uintptr_t)0u);
            t54 = (*out_edx);
            edx = t54;
        E_1017ce1b:;
            self->f_39468 = 0;
            loc_1c0 = *(uint32_t *)&l_1c0;
        }
        else
        {
        E_1017cdae:;
            if ((*(uint32_t *)((unsigned char *)arg1 - 72 + ((int32_t)((uint32_t)eax)) * 76)) == 0u)
            {
                edx = (uint32_t)eax * 0x13u;
            }
            else
            {
                edx = (uint32_t)eax * 0x13u;
                eax = *(uint32_t *)((unsigned char *)arg1 - 72 + ((int32_t)((uint32_t)eax)) * 76);
            E_1017cdbc:;
                if (((struct o_1002a3b0_v618 *)eax)->f_8 != 0u)
                {
                    esi = (uintptr_t)(&((struct o_1002a3b0_v618 *)eax)->f_8);
                E_1017cdc6:;
                    if ((*((uint8_t *)eax)) != 0x63u)
                    {
                    E_1017cdcb:;
                        t46 = self->a_39480[15];
                        self->f_39468 = (struct o_1017de20_v2156 *)esi;
                        l_1d8.f_0 = 1u;
                        l_1dc.f_0 = t46;
                        t47 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                        l_1e0.f_0 = t47;
                        *out_edx = t46;
                        XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t47)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t47)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t47, (uintptr_t)t46, (uintptr_t)1u);
                        t48 = (*out_edx);
                        edx = t48;
                    E_1017cdeb:;
                        l_1d8.f_0 = (uintptr_t)((struct o_1002a3b0_v412 *)esi);
                        t49 = self->a_39480[15];
                        l_1dc.f_0 = t49;
                        *out_edx = edx;
                        (XI_AT(-480) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)g_1045666c, t49, (uintptr_t)((struct o_1002a3b0_v412 *)esi), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx));
                        t50 = (*out_edx);
                        edx = t50;
                    E_1017cdfe:;
                        loc_1c0 = *(uint32_t *)&l_1c0;
                    }
                }
            }
        }
    }
E_1017ce25:;
    if ((uint32_t)((struct o_10062900_v357 *)ebx)->f_1c > 3u)
    {
        loc_1c4 = l_1c4.f_0;
        goto L_1017d3da;
    }
    eax = ((struct o_10062900_v357 *)ebx)->f_1c;
E_1017ce31:;
    switch ((uint32_t)eax)
    {
        case 2:
            goto L_1017ce38;
        case 0:
            ;
        case 1:
            goto L_1017ce7d;
        case 3:
            goto L_1017cebc;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_1017cab4:;
E_1017cab4:;
    d12 = (double)self->f_39424;
    if ((xi_fsw(x0, d12, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
        loc_1c8 = l_1c8.f_0;
        loc_1cc = l_1cc.f_0;
        loc_1d0 = l_1d0.f_0;
        loc_1d4 = l_1d4.f_0;
        goto L_1017ddff;
    }
    goto L_1017cac7;
L_1017cadd:;
E_1017cadd:;
    d13 = xi_fr(pnx_fcw, ((double)arg2->f_24) - ((double)self->f_390f8));
    d14 = xi_fr(pnx_fcw, ((double)arg2->f_20) - ((double)self->f_390f4));
    d15 = xi_fr(pnx_fcw, ((double)arg2->f_1c) - ((double)self->f_390f0));
    d16 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * d13) + xi_fr(pnx_fcw, d14 * d14)) + xi_fr(pnx_fcw, d15 * d15)));
    l_1c0 = (float)((float)d16);
    if (arg2->f_b == 0u)
    {
        eax = ((uint32_t)arg3 & 0xffffff00u) | arg2->f_b;
        loc_1c0_f = d16;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * d13) + xi_fr(pnx_fcw, d14 * d14)) + xi_fr(pnx_fcw, d15 * d15));
        goto L_1017cb32;
    }
    eax = ((uint32_t)arg3 & 0xffffff00u) | arg2->f_b;
    loc_1c0_f = d16;
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * d13) + xi_fr(pnx_fcw, d14 * d14)) + xi_fr(pnx_fcw, d15 * d15));
E_1017cb20:;
    d17 = xi_fr(pnx_fcw, ((double)self->f_39428) * ((double)arg2->f_d0));
    if ((xi_fsw(x0, d17, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
        loc_1c8 = in_ebx;
        loc_1cc = in_ebp;
        loc_1d0 = in_esi;
        loc_1d4 = in_edi;
        goto L_1017ddff;
    }
    eax = xi_fsw(x0, d17, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
L_1017cb45:;
E_1017cb45:;
    l_1d8.f_0 = (uintptr_t)(&arg2->p_f4);
    l_1dc.f_0 = (uintptr_t)(&self->p_38fdc);
    edx = (uintptr_t)(&self->p_38fdc);
    loc_1dc = (uintptr_t)(&self->p_38fdc);
    loc_1c8 = in_ebx;
    loc_1cc = in_ebp;
    loc_1d0 = in_esi;
    loc_1d4 = in_edi;
    goto L_1017cb53;
L_1017cb32:;
E_1017cb32:;
    d18 = (double)self->f_39424;
    if ((xi_fsw(x0, d18, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
        loc_1c8 = in_ebx;
        loc_1cc = in_ebp;
        loc_1d0 = in_esi;
        loc_1d4 = in_edi;
        goto L_1017ddff;
    }
    eax = xi_fsw(x0, d18, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    goto L_1017cb45;
L_1017cc2d:;
E_1017cc2d:;
    l_1d8.f_0 = 0u;
    t30 = self->a_39480[12];
    l_1dc.f_0 = t30;
    t31 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1e0.f_0 = t31;
    XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t31)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t31)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t31, (uintptr_t)t30, (uintptr_t)0u);
E_1017cc47:;
    self->f_3945c = 0;
    goto L_1017cc51;
L_1017ccc9:;
E_1017ccc9:;
    l_1d8.f_0 = 0u;
    t36 = self->a_39480[13];
    l_1dc.f_0 = t36;
    t37 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1e0.f_0 = t37;
    XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t37)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t37)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t37, (uintptr_t)t36, (uintptr_t)0u);
E_1017cce3:;
    self->f_39460 = 0;
    goto L_1017cced;
L_1017cd65:;
E_1017cd65:;
    l_1d8.f_0 = 0u;
    t43 = self->a_39480[14];
    l_1dc.f_0 = t43;
    t44 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1e0.f_0 = t44;
    *out_edx = t43;
    XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t44)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t44)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t44, (uintptr_t)t43, (uintptr_t)0u);
    t45 = (*out_edx);
    edx = t45;
E_1017cd7f:;
    self->f_39464 = 0;
    goto L_1017cd89;
L_1017ce38:;
E_1017ce38:;
    t110 = self->f_39454;
    l_1d8.f_0 = t110;
    t111 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1dc.f_0 = t111;
    *out_edx = t110;
    XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t111)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t111)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t111, (uintptr_t)t110);
    t112 = (*out_edx);
    edx = t112;
E_1017ce51:;
    l_1c4.f_0 = 0u;
    if (self->a_39480[7] != 1u)
    {
        edi = 0u;
        loc_1c4 = 0u;
        loc_1c0 = *(uint32_t *)&l_1c0;
    }
    else
    {
    E_1017ce66:;
        l_1d8.f_0 = 0u;
        t113 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_1dc.f_0 = t113;
        *out_edx = edx;
        XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t113)->f_0)->f_160, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t113)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t113, (uintptr_t)0u);
        t114 = (*out_edx);
        edx = t114;
    E_1017ce78:;
        edi = 0u;
        loc_1c4 = l_1c4.f_0;
        loc_1c0 = *(uint32_t *)&l_1c0;
    }
L_1017d3de:;
E_1017d3de:;
    if (self->f_39134 != edi)
    {
    E_1017d3e6:;
        self->f_39134 = edi;
        self->f_39138 = (struct o_10030c40_0 *)(intptr_t)(int32_t)0xffffffffu;
    }
E_1017d3f6:;
    if ((uintptr_t)self->f_39138 == arg2->f_e0)
    {
        goto L_1017d806;
    }
    ecx = arg2->f_e0;
E_1017d411:;
    self->f_39138 = (struct o_10030c40_0 *)ecx;
    if (ecx == 0)
    {
        goto L_1017d66c;
    }
E_1017d41f:;
    l_1d8.f_0 = 0u;
    l_1dc.f_0 = (uintptr_t)(&self->f_3933c);
    l_1e0.f_0 = (uintptr_t)(&self->f_39338);
    l_1e4.f_0 = (uintptr_t)(&self->f_39334);
    (XiZone_fn_10189120((struct o_100196e0_v1 *)((struct o_10030c40_0 *)ecx), 0u, (uintptr_t)(&self->f_39334), (*out_edx), (uintptr_t)(&self->f_39338), (uintptr_t)(&self->f_3933c), (uint32_t)(((uintptr_t)(&self->f_3933c)) >> 8), (uint32_t)(((uintptr_t)(&self->f_3933c)) >> 16), (uint32_t)(((uintptr_t)(&self->f_3933c)) >> 24), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
E_1017d43b:;
    t115 = self->f_39334;
    l_1d8.f_0 = t115;
    l_1dc.f_0 = 0x22u;
    t116 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1e0.f_0 = t116;
    *out_eax = t116;
    *out_edx = t115;
    t117 = XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t116, (uintptr_t)0x22u, (uintptr_t)t115);
    t118 = (*out_edx);
    eax = t117;
    edx = t118;
E_1017d452:;
    if (edi == 0)
    {
        ecx = (uintptr_t)self->f_39138;
        goto L_1017d58d;
    }
    ecx = (uintptr_t)self->f_39138;
E_1017d466:;
    l_1d8.f_0 = 0u;
    l_1dc.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x39260, 0x417c0)));
    *out_edx = edx;
    (XI_AT(-480) XiZone_fn_10188ca0((struct o_100196e0_v1 *)((struct o_10030c40_0 *)ecx), (struct o_10188ca0_1 *)(((unsigned char *)self + XI_BY(0x39260, 0x417c0))), 0u, (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    t119 = (*out_edx);
    edx = t119;
E_1017d46e:;
    esi = (uintptr_t)(((unsigned char *)self + XI_BY(0x39260, 0x417c0)));
    edi = (uintptr_t)(&l_1a8);
    ecx = 0x1au;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_1d8.f_0 = (uintptr_t)(&l_1a8);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-476) Light_ApplyTimeOfDayTint(0u, (struct o_1000be50_1 *)g_1045666c, in_fswx, (uintptr_t)(&l_1a8), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx));
    }
E_1017d489:;
    t120 = *(uint32_t *)&self->f_392a0;
    *(uint32_t *)&l_1b8 = (uint32_t)t120;
    t121 = *(uint32_t *)&self->f_392a4;
    *(uint32_t *)&l_1b4 = (uint32_t)t121;
    t122 = *(uint32_t *)&self->f_392a8;
    *(uint32_t *)&l_1b0 = (uint32_t)t122;
    self->a_39480[23] = 0u;
    *(uint32_t *)&self->f_39540 = (uint32_t)t120;
    *(uint32_t *)&self->f_39544 = (uint32_t)t121;
    t123 = *(uint32_t *)&l_1a4;
    self->a_39480[20] = t123;
    *(uint32_t *)&self->f_39548 = (uint32_t)t122;
    t124 = *(uint32_t *)&l_1a0;
    t125 = *(uint32_t *)&l_19c;
    self->a_39480[21] = t124;
    l_1d8.f_0 = (uintptr_t)(&self->a_39480[24]);
    t126 = (uintptr_t)self->f_39138;
    self->a_39480[22] = t125;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-476) KO_MapLocation_setup_ambient_float(0u, (uint32_t *)t126, (uintptr_t)(&self->a_39480[24]), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx)), pnx_callee_eax);
    }
E_1017d4fb:;
    d127 = xi_fr(pnx_fcw, ((double)self->f_39338) - ((double)self->f_3933c));
    l_1d8.f_0 = 5u;
    t128 = *(uint32_t *)&self->f_39338;
    self->f_39508 = t128;
    d129 = xi_fr(pnx_fcw, ((double)self->f_3954c) / d127);
    self->f_39500 = (float)((float)d129);
    l_1dc.f_0 = (uintptr_t)(&self->a_39480[16]);
    l_1e0.f_0 = 5u;
    t130 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1e4.f_0 = t130;
    XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_13c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t130, (uintptr_t)5u, (uintptr_t)(&self->a_39480[16]), (uintptr_t)5u);
E_1017d534:;
    t131 = *(uint32_t *)&self->f_3933c;
    l_1d8.f_0 = t131;
    l_1dc.f_0 = 0x24u;
    t132 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1e0.f_0 = t132;
    XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t132)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t132)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t132, (uintptr_t)0x24u, (uintptr_t)t131);
E_1017d54e:;
    t133 = *(uint32_t *)&self->f_39338;
    l_1d8.f_0 = t133;
    l_1dc.f_0 = 0x25u;
    edx = t133;
    loc_1dc = 0x25u;
    loc_1d8 = t133;
L_1017d7e6:;
E_1017d7e6:;
    t169 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1e0.f_0 = t169;
    *out_edx = edx;
    XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t169)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t169)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t169, (uintptr_t)loc_1dc, (uintptr_t)loc_1d8);
    t170 = (*out_edx);
    edx = t170;
E_1017d7f7:;
    ebx = *(uint32_t *)&l_1c0;
    edi = l_1c4.f_0;
    loc_1c4 = l_1c4.f_0;
    loc_1c0 = *(uint32_t *)&l_1c0;
L_1017d806:;
E_1017d806:;
    if (edi == 0)
    {
        goto L_1017d650;
    }
E_1017d80e:;
    if (arg3 == 0)
    {
    E_1017d850:;
        l_1d8.f_0 = (uintptr_t)(&self->p_38f5c);
        l_1dc.f_0 = (uintptr_t)(&arg2->p_40);
        l_1e0.f_0 = (uintptr_t)(&l_1a8);
        XI_CALL_AT(-468, (uintptr_t)c_102d6f23, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_1a8), (uintptr_t)(&arg2->p_40), (uintptr_t)(&self->p_38f5c));
    E_1017d86c:;
        ebx = (uintptr_t)(&arg2->f_80);
    }
    else
    {
    E_1017d819:;
        l_1d8.f_0 = (uintptr_t)(&l_c0);
        l_1dc.f_0 = (uintptr_t)(&l_80);
        XI_CALL_AT(-468, (uintptr_t)c_102d716c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_80), (uintptr_t)(&l_c0));
    E_1017d82e:;
        l_1d8.f_0 = (uintptr_t)(&self->p_38f5c);
        l_1dc.f_0 = (uintptr_t)(&l_c0);
        l_1e0.f_0 = (uintptr_t)(&l_1a8);
        XI_CALL_AT(-468, (uintptr_t)c_102d6f23, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_1a8), (uintptr_t)(&l_c0), (uintptr_t)(&self->p_38f5c));
    E_1017d84e:;
        ebx = (uintptr_t)(&l_80);
    }
E_1017d872:;
    l_1d8.f_0 = (uintptr_t)(&l_100);
    esi = (uintptr_t)(&l_1a8);
    edi = (uintptr_t)(&l_100);
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_1dc.f_0 = (uintptr_t)(&l_40);
    XI_CALL_AT(-468, (uintptr_t)c_102d716c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_40), (uintptr_t)(&l_100));
E_1017d899:;
    l_1d8.f_0 = 4u;
    l_1dc.f_0 = (uintptr_t)(&l_40);
    l_1e0.f_0 = 0u;
    t171 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1e4.f_0 = t171;
    XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_13c, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_40), (uintptr_t)0u, 4u, (uintptr_t)t171, (uintptr_t)0u, (uintptr_t)(&l_40), (uintptr_t)4u);
E_1017d8b7:;
    d172 = xi_fr(pnx_fcw, ((double)((struct o_100282c0_0 *)ebx)->f_20) * ((double)self->f_39548));
    d173 = xi_fr(pnx_fcw, ((double)((struct o_100282c0_0 *)ebx)->f_10) * ((double)self->f_39544));
    l_1d8.f_0 = 1u;
    d174 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d173 + d172) + xi_fr(pnx_fcw, ((double)self->f_39540) * ((double)((struct o_100282c0_0 *)ebx)->f_0)));
    l_1b8 = (float)((float)((double)((float)(-d174))));
    d175 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_100282c0_0 *)ebx)->f_14) * ((double)self->f_39544)) + xi_fr(pnx_fcw, ((double)((struct o_100282c0_0 *)ebx)->f_24) * ((double)self->f_39548))) + xi_fr(pnx_fcw, ((double)((struct o_100282c0_0 *)ebx)->f_4) * ((double)self->f_39540)));
    l_1b4 = (float)((float)((double)((float)(-d175))));
    d176 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_100282c0_0 *)ebx)->f_18) * ((double)self->f_39544)) + xi_fr(pnx_fcw, ((double)((struct o_100282c0_0 *)ebx)->f_28) * ((double)self->f_39548))) + xi_fr(pnx_fcw, ((double)((struct o_100282c0_0 *)ebx)->f_8) * ((double)self->f_39540)));
    l_1b0 = (float)((float)((double)((float)(-d176))));
    l_1dc.f_0 = (uintptr_t)(&l_1b8);
    l_1e0.f_0 = 4u;
    t177 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1e4.f_0 = t177;
    *out_edx = (uintptr_t)(&l_1b8);
    XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_13c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t177, (uintptr_t)4u, (uintptr_t)(&l_1b8), (uintptr_t)1u);
    t178 = (*out_edx);
    edx = t178;
E_1017d940:;
    ebx = *(uint32_t *)&l_1c0;
L_1017d961:;
E_1017d961:;
    if (self->f_39118 != arg2->f_e)
    {
        eax = arg2->f_e;
    E_1017d970:;
        self->f_39118 = eax;
        if (eax != 0)
        {
            eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
            edx = g_1045666c;
        E_1017d989:;
            l_1d8.f_0 = 1u;
            loc_1d8 = 1u;
        }
        else
        {
            eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
            edx = g_1045666c;
        E_1017d985:;
            l_1d8.f_0 = 0u;
            loc_1d8 = 0u;
        }
    E_1017d98b:;
        l_1dc.f_0 = 0x8fu;
        l_1e0.f_0 = eax;
        *out_edx = edx;
        XI_CALL_AT(-468, (uintptr_t)((struct o_1000aea0_v231 *)ecx)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000aea0_v231 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0x8fu, (uintptr_t)loc_1d8);
        t180 = (*out_edx);
        edx = t180;
    }
E_1017d997:;
    if (self->f_390fc != (uint32_t)((int16_t)arg2->f_d4))
    {
        eax = (uint32_t)((int16_t)arg2->f_d4);
    E_1017d9a6:;
        self->f_390fc = eax;
        if (eax == 0)
        {
            eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
            edx = g_1045666c;
        E_1017d9bf:;
            l_1d8.f_0 = 3u;
            loc_1d8 = 3u;
        }
        else
        {
            eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
            edx = g_1045666c;
        E_1017d9bb:;
            l_1d8.f_0 = 2u;
            loc_1d8 = 2u;
        }
    E_1017d9c1:;
        l_1dc.f_0 = 0x16u;
        l_1e0.f_0 = eax;
        *out_edx = edx;
        XI_CALL_AT(-468, (uintptr_t)((struct o_1000aea0_v231 *)ecx)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000aea0_v231 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0x16u, (uintptr_t)loc_1d8);
        t181 = (*out_edx);
        edx = t181;
    E_1017d9ca:;
        self->f_39120 = 0u;
    }
E_1017d9d4:;
    if (self->f_39110 != (uint32_t)((int16_t)arg2->f_d6))
    {
        eax = (uint32_t)((int16_t)arg2->f_d6);
    E_1017d9e7:;
        self->f_39110 = eax;
        if (eax == 0)
        {
            goto L_1017da2e;
        }
    E_1017d9f2:;
        if (eax == 1u)
        {
            goto L_1017da2a;
        }
        eax = (uint32_t)eax - 1u;
    E_1017d9f5:;
        if (eax != 1u)
        {
            goto L_1017da74;
        }
    E_1017d9f8:;
        l_1d8.f_0 = 0u;
        l_1dc.f_0 = 0xfu;
        t182 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_1e0.f_0 = t182;
        XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t182)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t182)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t182, (uintptr_t)0xfu, (uintptr_t)0u);
    E_1017da0e:;
        l_1d8.f_0 = 3u;
        l_1dc.f_0 = 0xdu;
        l_1e0.f_0 = 0u;
        t183 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_1e4.f_0 = t183;
        XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t183)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t183)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t183, (uintptr_t)0u, (uintptr_t)0xdu, (uintptr_t)3u);
    E_1017da26:;
        l_1d8.f_0 = 3u;
        loc_1d8 = 3u;
    L_1017da5e:;
    E_1017da5e:;
        l_1dc.f_0 = 0xeu;
        l_1e0.f_0 = 0u;
        t186 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_1e4.f_0 = t186;
        *out_edx = g_1045666c;
        t187 = g_1045666c;
        XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t186)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t186)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t186, (uintptr_t)0u, (uintptr_t)0xeu, (uintptr_t)loc_1d8);
        t188 = (*out_edx);
        edx = t188;
    }
L_1017da74:;
E_1017da74:;
    if (((struct o_1000ad70_v9 *)ebx)->f_68 != 0u)
    {
        eax = ((struct o_1000ad70_v9 *)ebx)->f_68;
    E_1017da7b:;
        l_1d8.f_0 = (uintptr_t)arg2;
        (KO_MapLocation_update_weather_effect(-476, 0x0u, (uintptr_t)self, (*out_eax), (*out_edi), edx, (*out_esi), in_fswx, (*out_edi), (*out_esi), (uintptr_t)arg2, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)arg2), pnx_callee_eax);
        t189 = (*out_edx);
        edx = t189;
    }
E_1017da83:;
    t190 = ((struct o_1017c9c0_v1980 *)ebx)->f_60;
    l_1ac = t190;
    l_1bc.f_0 = 0u;
    if (((int32_t)((struct o_1017c9c0_v1980 *)ebx)->f_44) <= 0)
    {
        loc_1c8 = l_1c8.f_0;
        loc_1cc = l_1cc.f_0;
        loc_1d0 = l_1d0.f_0;
        loc_1d4 = l_1d4.f_0;
        goto L_1017ddff;
    }
    edi = t190;
    loc_1ac = t190;
    loc_1bc = 0u;
L_1017da9d:;
E_1017da9d:;
    *(uint32_t *)&l_1c0 = 0u;
    if (((int32_t)((struct o_10005a40_v7900 *)edi)->f_0) <= 0)
    {
        goto L_1017dde4;
    }
    esi = ((struct o_10005a40_v7900 *)edi)->f_4;
    loc_1c0 = 0u;
L_1017dab2:;
E_1017dab2:;
    if (l_1c4.f_0 == 0)
    {
        eax = l_1c4.f_0;
    E_1017daba:;
        l_1d8.f_0 = (uintptr_t)(&g_10621c08);
        t191 = self->a_39480[10];
        l_1dc.f_0 = t191;
        *out_edx = t191;
        (XI_AT(-480) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)g_1045666c, t191, (uintptr_t)(&g_10621c08), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx));
        t192 = (*out_edx);
        edx = t192;
        loc_1ac = l_1ac;
        loc_1bc = l_1bc.f_0;
        loc_1c0 = *(uint32_t *)&l_1c0;
    }
E_1017dad1:;
    if ((uint32_t)((int16_t)((struct o_10062900_v368 *)esi)->f_20) != self->f_39114)
    {
        eax = (uint32_t)((int16_t)((struct o_10062900_v368 *)esi)->f_20);
    E_1017dae1:;
        self->f_39114 = eax;
        if (((struct o_10062900_v368 *)esi)->f_20 == 0u)
        {
            eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
        E_1017db2a:;
            l_1d8.f_0 = 0u;
            l_1dc.f_0 = 0x1bu;
            l_1e0.f_0 = eax;
            XI_CALL_AT(-468, (uintptr_t)((struct o_1000aea0_v231 *)ecx)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000aea0_v231 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0x1bu, (uintptr_t)0u);
        E_1017db35:;
            l_1d8.f_0 = 1u;
            l_1dc.f_0 = 0xeu;
            t194 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_1e0.f_0 = t194;
            XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t194)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t194)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t194, (uintptr_t)0xeu, (uintptr_t)1u);
        E_1017db4b:;
            eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            edx = *((uintptr_t *)&g_10631fd0.a_0[0].p_68);
        }
        else
        {
            eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
        E_1017daf8:;
            l_1d8.f_0 = 1u;
            l_1dc.f_0 = 0x1bu;
            l_1e0.f_0 = eax;
            XI_CALL_AT(-468, (uintptr_t)((struct o_1000aea0_v231 *)ecx)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000aea0_v231 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0x1bu, (uintptr_t)1u);
        E_1017db03:;
            l_1d8.f_0 = 0u;
            l_1dc.f_0 = 0xeu;
            t193 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_1e0.f_0 = t193;
            XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t193)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t193)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t193, (uintptr_t)0xeu, (uintptr_t)0u);
        E_1017db19:;
            eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            edx = g_10631f18;
        }
    E_1017db5a:;
        l_1d8.f_0 = edx;
        l_1dc.f_0 = 0x2fu;
        l_1e0.f_0 = (uintptr_t)((struct o_1000aea0_v231 **)eax);
        *out_edx = edx;
        XI_CALL_AT(-468, (uintptr_t)(*((struct o_1000aea0_v231 **)eax))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_1000aea0_v231 **)eax)), (uintptr_t)0u, 3u, (uintptr_t)((struct o_1000aea0_v231 **)eax), (uintptr_t)0x2fu, (uintptr_t)edx);
        t195 = (*out_edx);
        edx = t195;
        loc_1ac = l_1ac;
        loc_1bc = l_1bc.f_0;
        loc_1c0 = *(uint32_t *)&l_1c0;
    }
E_1017db66:;
    if ((uint32_t)((int16_t)((struct o_10062900_v396 *)esi)->f_24) != self->f_39120)
    {
        eax = (uint32_t)((int16_t)((struct o_10062900_v396 *)esi)->f_24);
    E_1017db72:;
        self->f_39120 = eax;
        if (eax == 0)
        {
        E_1017db88:;
            if (self->f_390fc == 0)
            {
                eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                edx = g_1045666c;
            E_1017db9f:;
                l_1d8.f_0 = 3u;
                loc_1d8 = 3u;
            }
            else
            {
                eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                edx = g_1045666c;
            E_1017db9b:;
                l_1d8.f_0 = 2u;
                loc_1d8 = 2u;
            }
        }
        else
        {
        E_1017db7c:;
            l_1d8.f_0 = 1u;
            eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            loc_1d8 = 1u;
        }
    E_1017dba1:;
        l_1dc.f_0 = 0x16u;
        l_1e0.f_0 = (uintptr_t)((struct o_1000aea0_v231 **)eax);
        *out_edx = edx;
        XI_CALL_AT(-468, (uintptr_t)(*((struct o_1000aea0_v231 **)eax))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_1000aea0_v231 **)eax)), (uintptr_t)0u, 3u, (uintptr_t)((struct o_1000aea0_v231 **)eax), (uintptr_t)0x16u, (uintptr_t)loc_1d8);
        t196 = (*out_edx);
        edx = t196;
        loc_1ac = l_1ac;
        loc_1bc = l_1bc.f_0;
        loc_1c0 = *(uint32_t *)&l_1c0;
    }
E_1017dbac:;
    if (l_1c4.f_0 == 0)
    {
        eax = ((struct o_1000d400_0 *)esi)->f_4;
        goto L_1017dcaa;
    }
    eax = ((struct o_1000d400_0 *)esi)->f_4;
E_1017dbbb:;
    if (eax == 0)
    {
        goto L_1017dc26;
    }
E_1017dbbf:;
    if (((struct o_1009d0f0_v630 *)eax)->f_40 != 0)
    {
        ecx = ((struct o_1009d0f0_v630 *)eax)->f_40;
    }
    else
    {
    E_1017dbc6:;
        ecx = ((struct o_100d2f40_1 *)eax)->f_44;
    }
E_1017dbc9:;
    l_1d8.f_0 = ecx;
    l_1dc.f_0 = 0u;
    t197 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1e0.f_0 = t197;
    *out_edx = ((struct o_10003890_t3 *)t197)->f_0;
    t198 = ((struct o_10003890_t3 *)t197)->f_0;
    XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)t198)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t197, (uintptr_t)0u, (uintptr_t)ecx);
    t199 = (*out_edx);
    edx = t199;
E_1017dbde:;
    if (((struct o_100446a0_v319 *)esi)->f_1c == 0u)
    {
        goto L_1017ddba;
    }
E_1017dbe9:;
    if (((struct o_10082200_0 *)esi)->f_b4 == 0u)
    {
        goto L_1017ddcb;
    }
E_1017dbf7:;
    if (((struct o_100d5b10_v291 *)esi)->f_bc == 0u)
    {
        goto L_1017dc60;
    }
    eax = ((struct o_100d5b10_v291 *)esi)->f_bc;
E_1017dc01:;
    if (((struct o_1009d0f0_v630 *)eax)->f_40 == 0)
    {
    E_1017dc0c:;
        eax = ((struct o_100d2f40_1 *)eax)->f_44;
    }
    else
    {
        ecx = ((struct o_1009d0f0_v630 *)eax)->f_40;
    E_1017dc08:;
        eax = ecx;
    }
E_1017dc0f:;
    l_1d8.f_0 = eax;
    l_1dc.f_0 = 1u;
    t200 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1e0.f_0 = t200;
    XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t200)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)t200, (uintptr_t)0u, 3u, (uintptr_t)t200, (uintptr_t)1u, (uintptr_t)eax);
E_1017dc24:;
L_1017dc75:;
E_1017dc75:;
    l_1d8.f_0 = 0x30u;
    t205 = ((struct o_1017c9c0_v2072 *)esi)->f_b4;
    l_1dc.f_0 = t205;
    l_1e0.f_0 = 0u;
    t206 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1e4.f_0 = t206;
    *out_edx = t205;
    XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t206, (uintptr_t)0u, (uintptr_t)t205, (uintptr_t)0x30u);
    t207 = (*out_edx);
    edx = t207;
E_1017dc92:;
    t208 = ((struct o_10062900_v357 *)esi)->f_1c;
    l_1d8.f_0 = t208;
    l_1dc.f_0 = 0u;
    l_1e0.f_0 = 4u;
    *out_ebx = ebx;
    (XI_AT(-484) KO_MapLocation_fn_1000cb20((struct o_1000cb20_0 *)g_1045666c, 4u, 0u, t208, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
E_1017dca5:;
L_1017ddb4:;
E_1017ddb4:;
    self->f_39430 = (uint32_t)(self->f_39430 + 1u);
L_1017ddba:;
E_1017ddba:;
    t236 = (uint32_t)((struct o_10064230_v100 *)esi)->f_18 + self->f_3942c;
    t237 = ((struct o_10064230_v100 *)esi)->f_18;
    self->f_3942c = t236;
    edx = t237;
L_1017ddcb:;
E_1017ddcb:;
    t238 = (*(uint32_t *)&l_1c0) + 1u;
    t239 = *(uint32_t *)&l_1c0;
    *(uint32_t *)&l_1c0 = (uint32_t)t238;
    if (((int32_t)((uint32_t)t239 + 1u)) < ((int32_t)(*((uint32_t *)edi))))
    {
        esi = (uint32_t)esi + 0xc0u;
        loc_1ac = l_1ac;
        loc_1bc = l_1bc.f_0;
        loc_1c0 = t238;
        goto L_1017dab2;
    }
    loc_1bc = l_1bc.f_0;
L_1017dde4:;
E_1017dde4:;
    l_1bc.f_0 = (uint32_t)((uint32_t)loc_1bc + 1u);
    l_1ac = (uint32_t)((uint32_t)edi + 0x24u);
    if (((int32_t)((uint32_t)loc_1bc + 1u)) < ((int32_t)((struct o_1017c9c0_v2082 *)ebx)->f_44))
    {
        loc_1ac = (uint32_t)edi + 0x24u;
        edi = (uint32_t)edi + 0x24u;
        loc_1bc = (uint32_t)loc_1bc + 1u;
        goto L_1017da9d;
    }
    loc_1c8 = l_1c8.f_0;
    loc_1cc = l_1cc.f_0;
    loc_1d0 = l_1d0.f_0;
    loc_1d4 = l_1d4.f_0;
L_1017ddff:;
E_1017ddff:;
    *out_ebx = loc_1c8;
    *out_esi = loc_1d0;
    *out_edi = loc_1d4;
    *out_ebp = loc_1cc;
    return;
L_1017ce7d:;
E_1017ce7d:;
    l_1d8.f_0 = 0x152u;
    t104 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1dc.f_0 = t104;
    *out_edx = g_1045666c;
    t105 = g_1045666c;
    XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t104)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t104)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t104, (uintptr_t)0x152u);
    t106 = (*out_edx);
    edx = t106;
E_1017ce94:;
    if (self->a_39480[7] == 1u)
    {
    E_1017ce9d:;
        l_1d8.f_0 = 0u;
        t107 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_1dc.f_0 = t107;
        *out_edx = g_1045666c;
        t108 = g_1045666c;
        XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t107)->f_0)->f_160, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t107)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t107, (uintptr_t)0u);
        t109 = (*out_edx);
        edx = t109;
    }
E_1017ceb1:;
    l_1c4.f_0 = 0u;
    edi = 0u;
    loc_1c4 = 0u;
    loc_1c0 = *(uint32_t *)&l_1c0;
    goto L_1017d3de;
L_1017cebc:;
E_1017cebc:;
    if (self->a_39480[7] != 1u)
    {
        goto L_1017d558;
    }
E_1017cec9:;
    *(uint32_t *)&g_10639048 = 0u;
    *(uint32_t *)&g_10639058 = 0u;
    *(uint32_t *)&g_10639068 = 0u;
    *(uint32_t *)&g_1063904c = 0u;
    *(uint32_t *)&g_1063905c = 0u;
    *(uint32_t *)&g_1063906c = 0u;
    *(uint32_t *)&g_10639050 = 0u;
    *(uint32_t *)&g_10639060 = 0u;
    *(uint32_t *)&g_10639070 = 0u;
    *(uint32_t *)&g_10639054 = 0u;
    *(uint32_t *)&g_10639064 = 0u;
    *(uint32_t *)&g_10639074 = 0u;
    l_1bc.f_0 = 0u;
    l_1c4.f_0 = (uintptr_t)(&l_140);
    if (self->f_3945c == 0)
    {
        edx = (uintptr_t)(&l_140);
        ebx = (uintptr_t)(&g_10639048);
        loc_1bc = 0u;
        loc_1c4 = (uintptr_t)(&l_140);
    }
    else
    {
        esi = (uintptr_t)self->f_3945c;
    E_1017cf67:;
        d56 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_a0) * ((double)((struct o_10023290_11 *)esi)->f_3c)) + xi_fr(pnx_fcw, ((double)arg2->f_90) * ((double)((struct o_10023290_11 *)esi)->f_38))) + xi_fr(pnx_fcw, ((double)arg2->f_80) * ((double)((struct o_10023290_11 *)esi)->f_34))) + ((double)arg2->f_b0));
        l_140.f_0 = (float)((float)((double)((float)d56)));
        d57 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_a4) * ((double)((struct o_10023290_11 *)esi)->f_3c)) + xi_fr(pnx_fcw, ((double)arg2->f_94) * ((double)((struct o_10023290_11 *)esi)->f_38))) + xi_fr(pnx_fcw, ((double)arg2->f_84) * ((double)((struct o_10023290_11 *)esi)->f_34))) + ((double)arg2->f_b4));
        ((struct o_10005a40_v6653 *)&l_140.p_4)->f_0 = (float)((float)((double)((float)d57)));
        d58 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_a8) * ((double)((struct o_10023290_11 *)esi)->f_3c)) + xi_fr(pnx_fcw, ((double)arg2->f_98) * ((double)((struct o_10023290_11 *)esi)->f_38))) + xi_fr(pnx_fcw, ((double)arg2->f_88) * ((double)((struct o_10023290_11 *)esi)->f_34))) + ((double)arg2->f_b8));
        l_1d8.f_0 = (uintptr_t)(&l_1a8);
        ((struct o_10005a40_v6653 *)&l_140.p_8)->f_0 = (float)((float)((double)((float)d58)));
        edi = (uintptr_t)(&l_1a8);
        ecx = 0x1au;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-476) Light_ApplyTimeOfDayTint(0u, (struct o_1000be50_1 *)g_1045666c, in_fswx, (uintptr_t)(&l_1a8), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx));
        }
    E_1017d00d:;
        l_1bc.f_0 = 1u;
        d59 = xi_fr(pnx_fcw, ((double)self->f_3945c->f_60) * ((double)l_1a4));
        g_10639048 = (float)((float)d59);
        d60 = xi_fr(pnx_fcw, ((double)self->f_3945c->f_60) * ((double)l_1a0));
        l_1c4.f_0 = (uintptr_t)(((void *)&l_140.p_10));
        g_10639058 = (float)((float)d60);
        d61 = xi_fr(pnx_fcw, ((double)self->f_3945c->f_60) * ((double)l_19c));
        g_10639068 = (float)((float)d61);
        d62 = (double)self->f_3945c->f_4c;
        g_10639078 = (float)((float)xi_fr(pnx_fcw, d62 * d62));
        edx = (uintptr_t)(((void *)&l_140.p_10));
        ebx = (uintptr_t)(&g_1063904c);
        loc_1c0 = *(uint32_t *)&l_1c0;
        loc_1bc = 1u;
        loc_1c4 = (uintptr_t)(((void *)&l_140.p_10));
    }
E_1017d073:;
    if (self->f_39460 != 0)
    {
        esi = (uintptr_t)self->f_39460;
    E_1017d081:;
        d63 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_a0) * ((double)((struct o_10023290_11 *)esi)->f_3c)) + xi_fr(pnx_fcw, ((double)arg2->f_90) * ((double)((struct o_10023290_11 *)esi)->f_38))) + xi_fr(pnx_fcw, ((double)arg2->f_80) * ((double)((struct o_10023290_11 *)esi)->f_34))) + ((double)arg2->f_b0));
        ((struct o_10003890_v392 *)loc_1c4)->f_0 = (float)((float)d63);
        d64 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_a4) * ((double)((struct o_10023290_11 *)esi)->f_3c)) + xi_fr(pnx_fcw, ((double)arg2->f_84) * ((double)((struct o_10023290_11 *)esi)->f_34))) + xi_fr(pnx_fcw, ((double)arg2->f_94) * ((double)((struct o_10023290_11 *)esi)->f_38))) + ((double)arg2->f_b4));
        ((struct o_10003890_v392 *)loc_1c4)->f_4 = (float)((float)d64);
        d65 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_a8) * ((double)((struct o_10023290_11 *)esi)->f_3c)) + xi_fr(pnx_fcw, ((double)arg2->f_88) * ((double)((struct o_10023290_11 *)esi)->f_34))) + xi_fr(pnx_fcw, ((double)arg2->f_98) * ((double)((struct o_10023290_11 *)esi)->f_38))) + ((double)arg2->f_b8));
        l_1d8.f_0 = (uintptr_t)(&l_1a8);
        ((struct o_10003890_v392 *)loc_1c4)->f_8 = (float)((float)d65);
        edi = (uintptr_t)(&l_1a8);
        ecx = 0x1au;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-476) Light_ApplyTimeOfDayTint(0u, (struct o_1000be50_1 *)g_1045666c, in_fswx, (uintptr_t)(&l_1a8), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx));
        }
    E_1017d11e:;
        d66 = xi_fr(pnx_fcw, ((double)self->f_39460->f_60) * ((double)l_1a4));
        ((struct o_1017c9c0_v2193 *)ebx)->f_0 = (float)((float)d66);
        d67 = xi_fr(pnx_fcw, ((double)self->f_39460->f_60) * ((double)l_1a0));
        t68 = (uint32_t)l_1bc.f_0 + 1u;
        l_1bc.f_0 = t68;
        t69 = (uintptr_t)self->f_39460;
        ((struct o_1017c9c0_v2193 *)ebx)->f_10 = (float)((float)d67);
        d70 = xi_fr(pnx_fcw, ((double)self->f_39460->f_60) * ((double)l_19c));
        ((struct o_1017c9c0_v2193 *)ebx)->f_20 = (float)((float)d70);
        d71 = (double)self->f_39460->f_4c;
        t72 = (uint32_t)l_1c4.f_0 + 0x10u;
        l_1c4.f_0 = t72;
        ((struct o_1017c9c0_v2193 *)ebx)->f_30 = (float)((float)xi_fr(pnx_fcw, d71 * d71));
        edx = t69;
        ebx = (uintptr_t)(&((struct o_1017c9c0_v2193 *)ebx)->p_4);
        loc_1c0 = *(uint32_t *)&l_1c0;
        loc_1bc = t68;
        loc_1c4 = t72;
    }
E_1017d171:;
    if (self->f_39464 != 0)
    {
        esi = (uintptr_t)self->f_39464;
    E_1017d17f:;
        d73 = xi_fr(pnx_fcw, ((double)arg2->f_90) * ((double)((struct o_10023290_11 *)esi)->f_38));
        d74 = xi_fr(pnx_fcw, ((double)arg2->f_a0) * ((double)((struct o_10023290_11 *)esi)->f_3c));
        l_1d8.f_0 = (uintptr_t)(&l_1a8);
        d75 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d74 + d73) + xi_fr(pnx_fcw, ((double)arg2->f_80) * ((double)((struct o_10023290_11 *)esi)->f_34))) + ((double)arg2->f_b0));
        ((struct o_10003890_v392 *)loc_1c4)->f_0 = (float)((float)d75);
        d76 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_a4) * ((double)((struct o_10023290_11 *)esi)->f_3c)) + xi_fr(pnx_fcw, ((double)arg2->f_94) * ((double)((struct o_10023290_11 *)esi)->f_38))) + xi_fr(pnx_fcw, ((double)arg2->f_84) * ((double)((struct o_10023290_11 *)esi)->f_34))) + ((double)arg2->f_b4));
        ((struct o_10003890_v392 *)loc_1c4)->f_4 = (float)((float)d76);
        d77 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_a8) * ((double)((struct o_10023290_11 *)esi)->f_3c)) + xi_fr(pnx_fcw, ((double)arg2->f_98) * ((double)((struct o_10023290_11 *)esi)->f_38))) + xi_fr(pnx_fcw, ((double)arg2->f_88) * ((double)((struct o_10023290_11 *)esi)->f_34))) + ((double)arg2->f_b8));
        ((struct o_10003890_v392 *)loc_1c4)->f_8 = (float)((float)d77);
        edi = (uintptr_t)(&l_1a8);
        ecx = 0x1au;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-476) Light_ApplyTimeOfDayTint(0u, (struct o_1000be50_1 *)g_1045666c, in_fswx, (uintptr_t)(&l_1a8), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx));
        }
    E_1017d21c:;
        d78 = xi_fr(pnx_fcw, ((double)self->f_39464->f_60) * ((double)l_1a4));
        ((struct o_1017c9c0_v2193 *)ebx)->f_0 = (float)((float)d78);
        d79 = xi_fr(pnx_fcw, ((double)self->f_39464->f_60) * ((double)l_1a0));
        t80 = (uint32_t)l_1c4.f_0 + 0x10u;
        l_1c4.f_0 = t80;
        ((struct o_1017c9c0_v2193 *)ebx)->f_10 = (float)((float)d79);
        t81 = (uint32_t)l_1bc.f_0 + 1u;
        d82 = xi_fr(pnx_fcw, ((double)self->f_39464->f_60) * ((double)l_19c));
        l_1bc.f_0 = t81;
        ((struct o_1017c9c0_v2193 *)ebx)->f_20 = (float)((float)d82);
        d83 = (double)self->f_39464->f_4c;
        ((struct o_1017c9c0_v2193 *)ebx)->f_30 = (float)((float)xi_fr(pnx_fcw, d83 * d83));
        edx = t81;
        ebx = (uintptr_t)(&((struct o_1017c9c0_v2193 *)ebx)->p_4);
        loc_1c0 = *(uint32_t *)&l_1c0;
        loc_1bc = t81;
        loc_1c4 = t80;
    }
E_1017d26e:;
    if (self->f_39468 != 0)
    {
        esi = (uintptr_t)self->f_39468;
    E_1017d27c:;
        d84 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_a0) * ((double)((struct o_10023290_11 *)esi)->f_3c)) + xi_fr(pnx_fcw, ((double)arg2->f_90) * ((double)((struct o_10023290_11 *)esi)->f_38))) + xi_fr(pnx_fcw, ((double)arg2->f_80) * ((double)((struct o_10023290_11 *)esi)->f_34))) + ((double)arg2->f_b0));
        ((struct o_10003890_v392 *)loc_1c4)->f_0 = (float)((float)d84);
        d85 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_a4) * ((double)((struct o_10023290_11 *)esi)->f_3c)) + xi_fr(pnx_fcw, ((double)arg2->f_84) * ((double)((struct o_10023290_11 *)esi)->f_34))) + xi_fr(pnx_fcw, ((double)arg2->f_94) * ((double)((struct o_10023290_11 *)esi)->f_38))) + ((double)arg2->f_b4));
        ((struct o_10003890_v392 *)loc_1c4)->f_4 = (float)((float)d85);
        d86 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_a8) * ((double)((struct o_10023290_11 *)esi)->f_3c)) + xi_fr(pnx_fcw, ((double)arg2->f_88) * ((double)((struct o_10023290_11 *)esi)->f_34))) + xi_fr(pnx_fcw, ((double)arg2->f_98) * ((double)((struct o_10023290_11 *)esi)->f_38))) + ((double)arg2->f_b8));
        ((struct o_10003890_v392 *)loc_1c4)->f_8 = (float)((float)d86);
        edi = (uintptr_t)(&l_1a8);
        ecx = 0x1au;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        l_1d8.f_0 = (uintptr_t)(&l_1a8);
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-476) Light_ApplyTimeOfDayTint(0u, (struct o_1000be50_1 *)g_1045666c, in_fswx, (uintptr_t)(&l_1a8), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx));
        }
    E_1017d319:;
        d87 = xi_fr(pnx_fcw, ((double)self->f_39468->f_60) * ((double)l_1a4));
        ((struct o_1017c9c0_v2285 *)ebx)->f_0 = (float)((float)d87);
        d88 = xi_fr(pnx_fcw, ((double)self->f_39468->f_60) * ((double)l_1a0));
        t89 = (uint32_t)l_1bc.f_0 + 1u;
        l_1bc.f_0 = t89;
        ((struct o_1017c9c0_v2285 *)ebx)->f_10 = (float)((float)d88);
        d90 = xi_fr(pnx_fcw, ((double)self->f_39468->f_60) * ((double)l_19c));
        ((struct o_1017c9c0_v2285 *)ebx)->f_20 = (float)((float)d90);
        d91 = (double)self->f_39468->f_4c;
        ((struct o_1017c9c0_v2285 *)ebx)->f_30 = (float)((float)xi_fr(pnx_fcw, d91 * d91));
        loc_1c0 = *(uint32_t *)&l_1c0;
        loc_1bc = t89;
    }
E_1017d35e:;
    t92 = self->a_39480[(int32_t)((uint32_t)loc_1bc)];
    l_1d8.f_0 = t92;
    t93 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1dc.f_0 = t93;
    XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t93)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t93)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t93, (uintptr_t)t92);
    esi = loc_1bc;
E_1017d37b:;
    if (esi != 0)
    {
    E_1017d37f:;
        l_1d8.f_0 = esi;
        l_1dc.f_0 = (uintptr_t)(&l_140);
        l_1e0.f_0 = 0xbu;
        t94 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_1e4.f_0 = t94;
        *out_edx = (uintptr_t)(&l_140);
        XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t94)->f_0)->f_13c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t94)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t94, (uintptr_t)0xbu, (uintptr_t)(&l_140), (uintptr_t)esi);
        t95 = (*out_edx);
        edx = t95;
    E_1017d39b:;
        l_1d8.f_0 = 4u;
        l_1dc.f_0 = (uintptr_t)(&g_10639048);
        l_1e0.f_0 = 0xfu;
        t96 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_1e4.f_0 = t96;
        XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t96)->f_0)->f_13c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t96)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t96, (uintptr_t)0xfu, (uintptr_t)(&g_10639048), (uintptr_t)4u);
    }
E_1017d3b5:;
    t97 = self->a_39480[5];
    l_1d8.f_0 = t97;
    t98 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1dc.f_0 = t98;
    *out_edx = t97;
    XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t98)->f_0)->f_160, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t98)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t98, (uintptr_t)t97);
    t99 = (*out_edx);
    edx = t99;
E_1017d3ce:;
    l_1c4.f_0 = 1u;
    ebx = *(uint32_t *)&l_1c0;
    loc_1c0 = *(uint32_t *)&l_1c0;
    loc_1c4 = 1u;
L_1017d3da:;
E_1017d3da:;
    edi = loc_1c4;
    goto L_1017d3de;
L_1017d558:;
E_1017d558:;
    l_1d8.f_0 = 0x152u;
    t100 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1dc.f_0 = t100;
    XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t100)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t100)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t100, (uintptr_t)0x152u);
E_1017d56e:;
    l_1d8.f_0 = 0u;
    t101 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1dc.f_0 = t101;
    *out_edx = g_1045666c;
    t102 = g_1045666c;
    XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t101)->f_0)->f_160, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t101)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t101, (uintptr_t)0u);
    t103 = (*out_edx);
    edx = t103;
E_1017d582:;
    l_1c4.f_0 = 0u;
    edi = 0u;
    loc_1c4 = 0u;
    loc_1c0 = *(uint32_t *)&l_1c0;
    goto L_1017d3de;
L_1017d58d:;
E_1017d58d:;
    if (self->a_39480[9] == 0)
    {
        eax = self->a_39480[9];
    E_1017d5c1:;
        l_1d8.f_0 = 0u;
        l_1dc.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x39260, 0x417c0)));
        *out_eax = eax;
        t139 = (XI_AT(-480) XiZone_fn_10188ca0((struct o_100196e0_v1 *)((struct o_10030c40_0 *)ecx), (struct o_10188ca0_1 *)(((unsigned char *)self + XI_BY(0x39260, 0x417c0))), 0u, (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
        eax = t139;
    E_1017d5c9:;
        l_1d8.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x39260, 0x417c0)));
        t140 = self->a_39480[10];
        l_1dc.f_0 = t140;
        edx = t140;
        loc_1d8 = (uintptr_t)(((unsigned char *)self + XI_BY(0x39260, 0x417c0)));
        loc_1dc = t140;
    }
    else
    {
        eax = self->a_39480[9];
    E_1017d597:;
        l_1d8.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x392c8, 0x41838)));
        l_1dc.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x39260, 0x417c0)));
        *out_edx = edx;
        (XI_AT(-480) XiZone_fn_10188b70((struct o_10188b70_0 *)ecx, (uintptr_t)(((unsigned char *)self + XI_BY(0x39260, 0x417c0))), (uintptr_t)(((unsigned char *)self + XI_BY(0x392c8, 0x41838))), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
        t134 = (*out_edx);
        edx = t134;
    E_1017d5a4:;
        l_1d8.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x39260, 0x417c0)));
        t135 = self->a_39480[10];
        l_1dc.f_0 = t135;
        *out_eax = t135;
        *out_edx = edx;
        t136 = (XI_AT(-480) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)g_1045666c, t135, (uintptr_t)(((unsigned char *)self + XI_BY(0x39260, 0x417c0))), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx));
        t137 = (*out_edx);
        eax = t136;
        edx = t137;
    E_1017d5b7:;
        l_1d8.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x392c8, 0x41838)));
        t138 = self->a_39480[11];
        l_1dc.f_0 = t138;
        loc_1d8 = (uintptr_t)(((unsigned char *)self + XI_BY(0x392c8, 0x41838)));
        loc_1dc = t138;
    }
E_1017d5d1:;
    *out_eax = eax;
    *out_edx = edx;
    t141 = (XI_AT(-480) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)g_1045666c, loc_1dc, (uintptr_t)((struct o_1002a3b0_v412 *)loc_1d8), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx));
    t142 = (*out_edx);
    eax = t141;
    edx = t142;
E_1017d5dc:;
    esi = (uintptr_t)(((unsigned char *)self + XI_BY(0x39260, 0x417c0)));
    edi = (uintptr_t)(&g_10621c08);
    ecx = 0x1au;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_1d8.f_0 = 0u;
    l_1dc.f_0 = (uintptr_t)(&self->f_39330);
    {
        pnx_callee_eax = (uintptr_t)((struct o_1003b4e0_4 *)(*out_eax));
        ((XI_AT(-480) XiZone_fn_10188e00(0u, (uint32_t *)self->f_39138, 0u, (*out_esi), in_fswx, (struct o_10002760_0 *)(*out_esi), (uintptr_t)(&self->f_39330), (uint32_t)(((uintptr_t)(&self->f_39330)) >> 8), (uint32_t)(((uintptr_t)(&self->f_39330)) >> 16), (uint32_t)(((uintptr_t)(&self->f_39330)) >> 24), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
E_1017d5fc:;
    t143 = self->f_39330;
    l_1d8.f_0 = t143;
    l_1dc.f_0 = 0x8bu;
    t144 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1e0.f_0 = t144;
    XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t144)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t144)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t144, (uintptr_t)0x8bu, (uintptr_t)t143);
E_1017d615:;
    t145 = *(uint32_t *)&self->f_3933c;
    l_1d8.f_0 = t145;
    l_1dc.f_0 = 0x24u;
    t146 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1e0.f_0 = t146;
    XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t146)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t146)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t146, (uintptr_t)0x24u, (uintptr_t)t145);
E_1017d62f:;
    t147 = *(uint32_t *)&self->f_39338;
    l_1d8.f_0 = t147;
    l_1dc.f_0 = 0x25u;
    t148 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1e0.f_0 = t148;
    *out_edx = t147;
    XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t148)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t148)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t148, (uintptr_t)0x25u, (uintptr_t)t147);
    t149 = (*out_edx);
    edx = t149;
E_1017d645:;
    ebx = *(uint32_t *)&l_1c0;
    loc_1c4 = l_1c4.f_0;
L_1017d650:;
E_1017d650:;
    if (arg3 == 0)
    {
    E_1017d94d:;
        l_1d8.f_0 = (uintptr_t)(&arg2->p_40);
        eax = arg3;
        loc_1d8 = (uintptr_t)(&arg2->p_40);
    }
    else
    {
    E_1017d65f:;
        l_1d8.f_0 = (uintptr_t)(&l_c0);
        eax = (uintptr_t)(&l_c0);
        loc_1d8 = (uintptr_t)(&l_c0);
    }
E_1017d951:;
    l_1dc.f_0 = 0x100u;
    *out_edx = edx;
    KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 0x100u, loc_1d8, out_ecx, out_edx);
    t179 = (*out_edx);
    edx = t179;
    goto L_1017d961;
L_1017d66c:;
E_1017d66c:;
    if (edi == 0)
    {
    E_1017d74a:;
        l_1d8.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x39180, 0x416b0)));
        t160 = self->a_39480[10];
        l_1dc.f_0 = t160;
        (XI_AT(-480) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)g_1045666c, t160, (uintptr_t)(((unsigned char *)self + XI_BY(0x39180, 0x416b0))), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx));
    E_1017d75d:;
        esi = (uintptr_t)(((unsigned char *)self + XI_BY(0x39180, 0x416b0)));
        edi = (uintptr_t)(&g_10621c08);
        ecx = 0x1au;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        if (self->a_39480[9] != 0)
        {
            eax = self->a_39480[9];
        E_1017d773:;
            l_1d8.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x391e8, 0x41728)));
            t161 = self->a_39480[11];
            l_1dc.f_0 = t161;
            (XI_AT(-480) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)g_1045666c, t161, (uintptr_t)(((unsigned char *)self + XI_BY(0x391e8, 0x41728))), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx));
        }
    E_1017d78c:;
        t162 = self->f_39250;
        l_1d8.f_0 = t162;
        l_1dc.f_0 = 0x8bu;
        t163 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_1e0.f_0 = t163;
        XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t163)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t163)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t163, (uintptr_t)0x8bu, (uintptr_t)t162);
    }
    else
    {
    E_1017d67a:;
        t150 = *(uint32_t *)&self->f_391c0;
        *(uint32_t *)&l_1b8 = (uint32_t)t150;
        t151 = *(uint32_t *)&self->f_391c4;
        *(uint32_t *)&l_1b4 = (uint32_t)t151;
        t152 = *(uint32_t *)&self->f_391c8;
        *(uint32_t *)&l_1b0 = (uint32_t)t152;
        *(uint32_t *)&self->f_39540 = (uint32_t)t150;
        *(uint32_t *)&self->f_39544 = (uint32_t)t151;
        l_1d8.f_0 = (uintptr_t)(&l_1a8);
        *(uint32_t *)&self->f_39548 = (uint32_t)t152;
        esi = (uintptr_t)(((unsigned char *)self + XI_BY(0x39180, 0x416b0)));
        edi = (uintptr_t)(&l_1a8);
        ecx = 0x1au;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-476) Light_ApplyTimeOfDayTint(0u, (struct o_1000be50_1 *)g_1045666c, in_fswx, (uintptr_t)(&l_1a8), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx));
        }
    E_1017d6cd:;
        t153 = *(uint32_t *)&l_1a4;
        t154 = *(uint32_t *)&l_1a0;
        t155 = *(uint32_t *)&l_19c;
        self->a_39480[20] = t153;
        self->a_39480[21] = t154;
        self->a_39480[22] = t155;
        self->a_39480[23] = 0u;
        l_1d8.f_0 = (uintptr_t)(&self->a_39480[24]);
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-476) KO_MapLocation_setup_ambient_float(0u, (uint32_t *)g_1065cb04, (uintptr_t)(&self->a_39480[24]), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx)), pnx_callee_eax);
        }
    E_1017d707:;
        d156 = xi_fr(pnx_fcw, ((double)self->f_39258) - ((double)self->f_3925c));
        l_1d8.f_0 = 5u;
        t157 = *(uint32_t *)&self->f_39258;
        self->f_39508 = t157;
        d158 = xi_fr(pnx_fcw, ((double)self->f_3954c) / d156);
        self->f_39500 = (float)((float)d158);
        l_1dc.f_0 = (uintptr_t)(&self->a_39480[16]);
        l_1e0.f_0 = 5u;
        t159 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_1e4.f_0 = t159;
        XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_13c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t159, (uintptr_t)5u, (uintptr_t)(&self->a_39480[16]), (uintptr_t)5u);
    E_1017d748:;
    }
E_1017d7a9:;
    t164 = *(uint32_t *)&self->f_3925c;
    l_1d8.f_0 = t164;
    l_1dc.f_0 = 0x24u;
    t165 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1e0.f_0 = t165;
    XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t165)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t165)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t165, (uintptr_t)0x24u, (uintptr_t)t164);
E_1017d7c3:;
    t166 = *(uint32_t *)&self->f_39258;
    l_1d8.f_0 = t166;
    l_1dc.f_0 = 0x25u;
    t167 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1e0.f_0 = t167;
    XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t167)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t167)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t167, (uintptr_t)0x25u, (uintptr_t)t166);
E_1017d7dd:;
    t168 = self->f_39254;
    l_1d8.f_0 = t168;
    l_1dc.f_0 = 0x22u;
    edx = t168;
    loc_1dc = 0x22u;
    loc_1d8 = t168;
    goto L_1017d7e6;
L_1017da2a:;
E_1017da2a:;
    l_1d8.f_0 = 1u;
    loc_1d8 = 1u;
L_1017da30:;
E_1017da30:;
    l_1dc.f_0 = 0xfu;
    t184 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1e0.f_0 = t184;
    XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t184)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t184)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t184, (uintptr_t)0xfu, (uintptr_t)loc_1d8);
E_1017da44:;
    l_1d8.f_0 = 1u;
    l_1dc.f_0 = 0xdu;
    l_1e0.f_0 = 0u;
    t185 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1e4.f_0 = t185;
    XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t185)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t185)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t185, (uintptr_t)0u, (uintptr_t)0xdu, (uintptr_t)1u);
E_1017da5c:;
    l_1d8.f_0 = 1u;
    loc_1d8 = 1u;
    goto L_1017da5e;
L_1017da2e:;
E_1017da2e:;
    l_1d8.f_0 = 0u;
    loc_1d8 = 0u;
    goto L_1017da30;
L_1017dc26:;
E_1017dc26:;
    l_1d8.f_0 = 0u;
    l_1dc.f_0 = 0u;
    t201 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1e0.f_0 = t201;
    *out_edx = ((struct o_10003890_t3 *)t201)->f_0;
    t202 = ((struct o_10003890_t3 *)t201)->f_0;
    XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)t202)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1045666c, (uintptr_t)0u, 3u, (uintptr_t)t201, (uintptr_t)0u, (uintptr_t)0u);
    t203 = (*out_edx);
    edx = t203;
E_1017dc3c:;
    if (((struct o_10005a40_v7194 *)esi)->f_28 == 0u)
    {
        goto L_1017ddcb;
    }
E_1017dc47:;
    if (((struct o_100446a0_v319 *)esi)->f_1c == 0u)
    {
        goto L_1017ddba;
    }
E_1017dc52:;
    if (((struct o_10082200_0 *)esi)->f_b4 == 0u)
    {
        goto L_1017ddcb;
    }
L_1017dc60:;
E_1017dc60:;
    l_1d8.f_0 = 0u;
    l_1dc.f_0 = 1u;
    t204 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1e0.f_0 = t204;
    XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t204)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t204)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t204, (uintptr_t)1u, (uintptr_t)0u);
    goto L_1017dc75;
L_1017dcaa:;
E_1017dcaa:;
    if (eax == 0)
    {
    E_1017dcd3:;
        l_1d8.f_0 = 0u;
        l_1dc.f_0 = 0u;
        t214 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_1e0.f_0 = t214;
        *out_eax = t214;
        *out_edx = edx;
        t215 = ((struct o_10003890_t3 *)t214)->f_0;
        t216 = XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)t215)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)t215, (uintptr_t)0u, 3u, (uintptr_t)t214, (uintptr_t)0u, (uintptr_t)0u);
        t217 = (*out_ecx);
        t218 = (*out_edx);
        eax = t216;
        ecx = t217;
        edx = t218;
    }
    else
    {
    E_1017dcae:;
        if (((struct o_1009d0f0_v630 *)eax)->f_40 == 0)
        {
        E_1017dcb9:;
            eax = ((struct o_100d2f40_1 *)eax)->f_44;
        }
        else
        {
            ecx = ((struct o_1009d0f0_v630 *)eax)->f_40;
        E_1017dcb5:;
            eax = ecx;
        }
    E_1017dcbc:;
        l_1d8.f_0 = eax;
        l_1dc.f_0 = 0u;
        t209 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_1e0.f_0 = t209;
        *out_eax = eax;
        *out_edx = ((struct o_10003890_t3 *)t209)->f_0;
        t210 = ((struct o_10003890_t3 *)t209)->f_0;
        t211 = XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)t210)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)t209, (uintptr_t)0u, 3u, (uintptr_t)t209, (uintptr_t)0u, (uintptr_t)eax);
        t212 = (*out_ecx);
        t213 = (*out_edx);
        eax = t211;
        ecx = t212;
        edx = t213;
    E_1017dcd1:;
    }
E_1017dce8:;
    if (((struct o_1017c9c0_v2082 *)ebx)->f_1c != 2u)
    {
        goto L_1017dd7c;
    }
E_1017dcf2:;
    *out_edx = (uintptr_t)arg2;
    d219 = xi_fr(pnx_fcw, ((double)((struct o_1017c9c0_v2082 *)ebx)->f_6c) * ((double)arg2->f_15c));
    xi_fpush(pnx_st, pnx_top, d219);
    t220 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t221 = (*out_edx);
    eax = t220;
    edx = t221;
E_1017dd07:;
    if (((struct o_1017c9c0_v2580 *)esi)->a_30[(int32_t)((uint32_t)eax)] == 0)
    {
        goto L_1017ddcb;
    }
    ecx = ((struct o_1017c9c0_v2580 *)esi)->a_30[(int32_t)((uint32_t)eax)];
E_1017dd13:;
    l_1d8.f_0 = 0xcu;
    l_1dc.f_0 = ecx;
    l_1e0.f_0 = 0u;
    t222 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1e4.f_0 = t222;
    XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t222)->f_0)->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)t222, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0xcu);
E_1017dd29:;
    l_1d8.f_0 = 0x18u;
    t223 = ((struct o_1017c9c0_v2589 *)esi)->f_b0;
    l_1dc.f_0 = t223;
    l_1e0.f_0 = 1u;
    t224 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1e4.f_0 = t224;
    XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t224)->f_0)->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t224)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t224, (uintptr_t)1u, (uintptr_t)t223, (uintptr_t)0x18u);
E_1017dd45:;
    l_1d8.f_0 = 0u;
    t225 = ((struct o_1017c9c0_v2596 *)esi)->f_b8;
    l_1dc.f_0 = t225;
    t226 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1e0.f_0 = t226;
    XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t226)->f_0)->f_154, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t226)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t226, (uintptr_t)t225, (uintptr_t)0u);
E_1017dd5f:;
    t227 = ((struct o_1017c9c0_v2603 *)esi)->f_18;
    l_1d8.f_0 = t227;
    l_1dc.f_0 = 0u;
    t228 = ((struct o_1017c9c0_v2603 *)esi)->f_8;
    l_1e0.f_0 = t228;
    l_1e4.f_0 = 0u;
    t229 = ((struct o_1017c9c0_v2082 *)ebx)->f_2c;
    l_1e8.f_0 = t229;
    *out_ebx = ebx;
    (XI_AT(-492) KO_MapLocation_DrawBGModelMIME((struct o_1000cc00_0 *)g_1045666c, 0u, t227, t229, 0u, t228, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
E_1017dd7a:;
    goto L_1017ddba;
L_1017dd7c:;
E_1017dd7c:;
    if (((struct o_10076ff0_v1886 *)esi)->f_28 == 0)
    {
        goto L_1017ddcb;
    }
    ecx = ((struct o_10076ff0_v1886 *)esi)->f_28;
E_1017dd83:;
    t230 = ((struct o_1017c9c0_v2082 *)ebx)->f_24;
    l_1d8.f_0 = t230;
    l_1dc.f_0 = ecx;
    l_1e0.f_0 = 0u;
    t231 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_1e4.f_0 = t231;
    *out_edx = ((struct o_10003890_t3 *)t231)->f_0;
    t232 = ((struct o_10003890_t3 *)t231)->f_0;
    XI_CALL_AT(-468, (uintptr_t)((struct o_10003b60_v170 *)t232)->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)t231, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)t230);
    t233 = (*out_edx);
    edx = t233;
E_1017dd9b:;
    t234 = ((struct o_10064230_v100 *)esi)->f_18;
    l_1d8.f_0 = t234;
    l_1dc.f_0 = 0u;
    t235 = ((struct o_1017c9c0_v2082 *)ebx)->f_2c;
    l_1e0.f_0 = t235;
    *out_ebx = ebx;
    (XI_AT(-484) KO_MapLocation_fn_1000cb20((struct o_1000cb20_0 *)g_1045666c, t235, 0u, t234, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
E_1017ddb0:;
    edi = l_1ac;
    goto L_1017ddb4;
    return;
}

#undef KO_MapLocation_update_weather_effect
#undef free_ftol_10311c6c
#undef l_100
#undef l_140
#undef l_19c
#undef l_1a0
#undef l_1a4
#undef l_1a8
#undef l_1ac
#undef l_1b0
#undef l_1b4
#undef l_1b8
#undef l_1bc
#undef l_1c0
#undef l_1c4
#undef l_1c8
#undef l_1cc
#undef l_1d0
#undef l_1d4
#undef l_1d8
#undef l_1dc
#undef l_1e0
#undef l_1e4
#undef l_1e8
#undef l_40
#undef l_80
#undef l_c0

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_DrawElement(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a16) XiZone_DrawElement(((a0) == 0x1017c9d8u ? 1u : (a0) == 0x1017c9f7u ? 2u : (a0) == 0x1017caa0u ? 3u : (a0) == 0x1017cab4u ? 4u : (a0) == 0x1017cac7u ? 5u : (a0) == 0x1017caddu ? 6u : (a0) == 0x1017cb20u ? 7u : (a0) == 0x1017cb32u ? 8u : (a0) == 0x1017cb45u ? 9u : (a0) == 0x1017cb53u ? 10u : (a0) == 0x1017cb5au ? 11u : (a0) == 0x1017cb62u ? 12u : (a0) == 0x1017cb7cu ? 13u : (a0) == 0x1017cb81u ? 14u : (a0) == 0x1017cb94u ? 15u : (a0) == 0x1017cb99u ? 16u : (a0) == 0x1017cb9cu ? 17u : (a0) == 0x1017cba8u ? 18u : (a0) == 0x1017cbd0u ? 19u : (a0) == 0x1017cbdau ? 20u : (a0) == 0x1017cbe8u ? 21u : (a0) == 0x1017cbf2u ? 22u : (a0) == 0x1017cbf7u ? 23u : (a0) == 0x1017cc18u ? 24u : (a0) == 0x1017cc2bu ? 25u : (a0) == 0x1017cc2du ? 26u : (a0) == 0x1017cc47u ? 27u : (a0) == 0x1017cc51u ? 28u : (a0) == 0x1017cc58u ? 29u : (a0) == 0x1017cc6cu ? 30u : (a0) == 0x1017cc76u ? 31u : (a0) == 0x1017cc84u ? 32u : (a0) == 0x1017cc8eu ? 33u : (a0) == 0x1017cc93u ? 34u : (a0) == 0x1017ccb4u ? 35u : (a0) == 0x1017ccc7u ? 36u : (a0) == 0x1017ccc9u ? 37u : (a0) == 0x1017cce3u ? 38u : (a0) == 0x1017ccedu ? 39u : (a0) == 0x1017ccf4u ? 40u : (a0) == 0x1017cd08u ? 41u : (a0) == 0x1017cd12u ? 42u : (a0) == 0x1017cd20u ? 43u : (a0) == 0x1017cd2au ? 44u : (a0) == 0x1017cd2fu ? 45u : (a0) == 0x1017cd50u ? 46u : (a0) == 0x1017cd63u ? 47u : (a0) == 0x1017cd65u ? 48u : (a0) == 0x1017cd7fu ? 49u : (a0) == 0x1017cd89u ? 50u : (a0) == 0x1017cd90u ? 51u : (a0) == 0x1017cda4u ? 52u : (a0) == 0x1017cdaeu ? 53u : (a0) == 0x1017cdbcu ? 54u : (a0) == 0x1017cdc6u ? 55u : (a0) == 0x1017cdcbu ? 56u : (a0) == 0x1017cdebu ? 57u : (a0) == 0x1017cdfeu ? 58u : (a0) == 0x1017ce00u ? 59u : (a0) == 0x1017ce1bu ? 60u : (a0) == 0x1017ce25u ? 61u : (a0) == 0x1017ce31u ? 62u : (a0) == 0x1017ce38u ? 63u : (a0) == 0x1017ce51u ? 64u : (a0) == 0x1017ce66u ? 65u : (a0) == 0x1017ce78u ? 66u : (a0) == 0x1017ce7du ? 67u : (a0) == 0x1017ce94u ? 68u : (a0) == 0x1017ce9du ? 69u : (a0) == 0x1017ceb1u ? 70u : (a0) == 0x1017cebcu ? 71u : (a0) == 0x1017cec9u ? 72u : (a0) == 0x1017cf67u ? 73u : (a0) == 0x1017d00du ? 74u : (a0) == 0x1017d073u ? 75u : (a0) == 0x1017d081u ? 76u : (a0) == 0x1017d11eu ? 77u : (a0) == 0x1017d171u ? 78u : (a0) == 0x1017d17fu ? 79u : (a0) == 0x1017d21cu ? 80u : (a0) == 0x1017d26eu ? 81u : (a0) == 0x1017d27cu ? 82u : (a0) == 0x1017d319u ? 83u : (a0) == 0x1017d35eu ? 84u : (a0) == 0x1017d37bu ? 85u : (a0) == 0x1017d37fu ? 86u : (a0) == 0x1017d39bu ? 87u : (a0) == 0x1017d3b5u ? 88u : (a0) == 0x1017d3ceu ? 89u : (a0) == 0x1017d3dau ? 90u : (a0) == 0x1017d3deu ? 91u : (a0) == 0x1017d3e6u ? 92u : (a0) == 0x1017d3f6u ? 93u : (a0) == 0x1017d411u ? 94u : (a0) == 0x1017d41fu ? 95u : (a0) == 0x1017d43bu ? 96u : (a0) == 0x1017d452u ? 97u : (a0) == 0x1017d466u ? 98u : (a0) == 0x1017d46eu ? 99u : (a0) == 0x1017d489u ? 100u : (a0) == 0x1017d4fbu ? 101u : (a0) == 0x1017d534u ? 102u : (a0) == 0x1017d54eu ? 103u : (a0) == 0x1017d558u ? 104u : (a0) == 0x1017d56eu ? 105u : (a0) == 0x1017d582u ? 106u : (a0) == 0x1017d58du ? 107u : (a0) == 0x1017d597u ? 108u : (a0) == 0x1017d5a4u ? 109u : (a0) == 0x1017d5b7u ? 110u : (a0) == 0x1017d5c1u ? 111u : (a0) == 0x1017d5c9u ? 112u : (a0) == 0x1017d5d1u ? 113u : (a0) == 0x1017d5dcu ? 114u : (a0) == 0x1017d5fcu ? 115u : (a0) == 0x1017d615u ? 116u : (a0) == 0x1017d62fu ? 117u : (a0) == 0x1017d645u ? 118u : (a0) == 0x1017d650u ? 119u : (a0) == 0x1017d65fu ? 120u : (a0) == 0x1017d66cu ? 121u : (a0) == 0x1017d67au ? 122u : (a0) == 0x1017d6cdu ? 123u : (a0) == 0x1017d707u ? 124u : (a0) == 0x1017d748u ? 125u : (a0) == 0x1017d74au ? 126u : (a0) == 0x1017d75du ? 127u : (a0) == 0x1017d773u ? 128u : (a0) == 0x1017d78cu ? 129u : (a0) == 0x1017d7a9u ? 130u : (a0) == 0x1017d7c3u ? 131u : (a0) == 0x1017d7ddu ? 132u : (a0) == 0x1017d7e6u ? 133u : (a0) == 0x1017d7f7u ? 134u : (a0) == 0x1017d806u ? 135u : (a0) == 0x1017d80eu ? 136u : (a0) == 0x1017d819u ? 137u : (a0) == 0x1017d82eu ? 138u : (a0) == 0x1017d84eu ? 139u : (a0) == 0x1017d850u ? 140u : (a0) == 0x1017d86cu ? 141u : (a0) == 0x1017d872u ? 142u : (a0) == 0x1017d899u ? 143u : (a0) == 0x1017d8b7u ? 144u : (a0) == 0x1017d940u ? 145u : (a0) == 0x1017d94du ? 146u : (a0) == 0x1017d951u ? 147u : (a0) == 0x1017d961u ? 148u : (a0) == 0x1017d970u ? 149u : (a0) == 0x1017d985u ? 150u : (a0) == 0x1017d989u ? 151u : (a0) == 0x1017d98bu ? 152u : (a0) == 0x1017d997u ? 153u : (a0) == 0x1017d9a6u ? 154u : (a0) == 0x1017d9bbu ? 155u : (a0) == 0x1017d9bfu ? 156u : (a0) == 0x1017d9c1u ? 157u : (a0) == 0x1017d9cau ? 158u : (a0) == 0x1017d9d4u ? 159u : (a0) == 0x1017d9e7u ? 160u : (a0) == 0x1017d9f2u ? 161u : (a0) == 0x1017d9f5u ? 162u : (a0) == 0x1017d9f8u ? 163u : (a0) == 0x1017da0eu ? 164u : (a0) == 0x1017da26u ? 165u : (a0) == 0x1017da2au ? 166u : (a0) == 0x1017da2eu ? 167u : (a0) == 0x1017da30u ? 168u : (a0) == 0x1017da44u ? 169u : (a0) == 0x1017da5cu ? 170u : (a0) == 0x1017da5eu ? 171u : (a0) == 0x1017da74u ? 172u : (a0) == 0x1017da7bu ? 173u : (a0) == 0x1017da83u ? 174u : (a0) == 0x1017da9du ? 175u : (a0) == 0x1017dab2u ? 176u : (a0) == 0x1017dabau ? 177u : (a0) == 0x1017dad1u ? 178u : (a0) == 0x1017dae1u ? 179u : (a0) == 0x1017daf8u ? 180u : (a0) == 0x1017db03u ? 181u : (a0) == 0x1017db19u ? 182u : (a0) == 0x1017db2au ? 183u : (a0) == 0x1017db35u ? 184u : (a0) == 0x1017db4bu ? 185u : (a0) == 0x1017db5au ? 186u : (a0) == 0x1017db66u ? 187u : (a0) == 0x1017db72u ? 188u : (a0) == 0x1017db7cu ? 189u : (a0) == 0x1017db88u ? 190u : (a0) == 0x1017db9bu ? 191u : (a0) == 0x1017db9fu ? 192u : (a0) == 0x1017dba1u ? 193u : (a0) == 0x1017dbacu ? 194u : (a0) == 0x1017dbbbu ? 195u : (a0) == 0x1017dbbfu ? 196u : (a0) == 0x1017dbc6u ? 197u : (a0) == 0x1017dbc9u ? 198u : (a0) == 0x1017dbdeu ? 199u : (a0) == 0x1017dbe9u ? 200u : (a0) == 0x1017dbf7u ? 201u : (a0) == 0x1017dc01u ? 202u : (a0) == 0x1017dc08u ? 203u : (a0) == 0x1017dc0cu ? 204u : (a0) == 0x1017dc0fu ? 205u : (a0) == 0x1017dc24u ? 206u : (a0) == 0x1017dc26u ? 207u : (a0) == 0x1017dc3cu ? 208u : (a0) == 0x1017dc47u ? 209u : (a0) == 0x1017dc52u ? 210u : (a0) == 0x1017dc60u ? 211u : (a0) == 0x1017dc75u ? 212u : (a0) == 0x1017dc92u ? 213u : (a0) == 0x1017dca5u ? 214u : (a0) == 0x1017dcaau ? 215u : (a0) == 0x1017dcaeu ? 216u : (a0) == 0x1017dcb5u ? 217u : (a0) == 0x1017dcb9u ? 218u : (a0) == 0x1017dcbcu ? 219u : (a0) == 0x1017dcd1u ? 220u : (a0) == 0x1017dcd3u ? 221u : (a0) == 0x1017dce8u ? 222u : (a0) == 0x1017dcf2u ? 223u : (a0) == 0x1017dd07u ? 224u : (a0) == 0x1017dd13u ? 225u : (a0) == 0x1017dd29u ? 226u : (a0) == 0x1017dd45u ? 227u : (a0) == 0x1017dd5fu ? 228u : (a0) == 0x1017dd7au ? 229u : (a0) == 0x1017dd7cu ? 230u : (a0) == 0x1017dd83u ? 231u : (a0) == 0x1017dd9bu ? 232u : (a0) == 0x1017ddb0u ? 233u : (a0) == 0x1017ddb4u ? 234u : (a0) == 0x1017ddbau ? 235u : (a0) == 0x1017ddcbu ? 236u : (a0) == 0x1017dde4u ? 237u : (a0) == 0x1017ddffu ? 238u : 0u), (struct o_1017c9c0_1 *)(uintptr_t)(a1), (struct o_1017c9c0_2 *)(uintptr_t)(a2), (struct o_1017c9c0_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_1017c9c0_1 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (a17), (a18), (a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
