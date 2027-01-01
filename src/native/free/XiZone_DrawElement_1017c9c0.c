/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1017c9c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_DrawElement_1017c9c0.h"
#include "KO_MapLocation_DrawBGModelMIME_1000cc00.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000bf30_1000bf30.h"
#include "KO_MapLocation_fn_1000cb20_1000cb20.h"
#include "KO_MapLocation_setup_ambient_float_10188fa0.h"
#include "KO_MapLocation_update_weather_effect_1017a3f0.h"
#include "Light_ApplyTimeOfDayTint_1000be50.h"
#include "VisibleCheck_10181bb0.h"
#include "XiZone_fn_10188b70_10188b70.h"
#include "XiZone_fn_10188ca0_10188ca0.h"
#include "XiZone_fn_10188e00_10188e00.h"
#include "XiZone_fn_10189120_10189120.h"
#include "free_ftol_10311c6c_10311c6c.h"

void XiZone_DrawElement(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1ac;
    uint32_t loc_1bc;
    uint32_t loc_1c0;
    double loc_1c0_f;
    uint32_t loc_1c4;
    uint32_t loc_1c8;
    uint32_t loc_1cc;
    uint32_t loc_1d0;
    uint32_t loc_1d4;
    uint32_t loc_1d8;
    uint32_t loc_1dc;
    uint32_t t1;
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
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
    uint32_t t126;
    uint32_t t128;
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
    uint32_t t150;
    uint32_t t151;
    uint32_t t152;
    uint32_t t153;
    uint32_t t154;
    uint32_t t155;
    uint32_t t157;
    uint32_t t159;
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
    uint32_t t170;
    uint32_t t171;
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
    uint32_t t210;
    uint32_t t211;
    uint32_t t212;
    uint32_t t213;
    uint32_t t214;
    uint32_t t215;
    uint32_t t216;
    uint32_t t217;
    uint32_t t218;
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
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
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
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t68;
    uint32_t t69;
    uint32_t t72;
    uint32_t t80;
    uint32_t t81;
    uint32_t t89;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    double x0;
    switch (pnx_entry)
    {
    case 0x1017c9d8u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-468)); in_esi = xi_ld32(pnx_sp0 + (-464)); in_ebp = xi_ld32(pnx_sp0 + (-460)); in_ebx = xi_ld32(pnx_sp0 + (-456)); *out_ebp = xi_ld32(pnx_sp0 + (-460)); *out_ebx = xi_ld32(pnx_sp0 + (-456)); *out_edi = xi_ld32(pnx_sp0 + (-468)); *out_esi = xi_ld32(pnx_sp0 + (-464)); goto E_1017c9d8;
    case 0x1017c9f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_1017c9f7;
    case 0x1017caa0u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1c0_f = xi_ldf32(pnx_sp0 + (-448)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1017caa0;
    case 0x1017cab4u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1c0_f = xi_ldf32(pnx_sp0 + (-448)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1017cab4;
    case 0x1017cac7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1c0_f = xi_ldf32(pnx_sp0 + (-448)); goto E_1017cac7;
    case 0x1017caddu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-468)); in_esi = xi_ld32(pnx_sp0 + (-464)); in_ebp = xi_ld32(pnx_sp0 + (-460)); in_ebx = xi_ld32(pnx_sp0 + (-456)); *out_ebp = xi_ld32(pnx_sp0 + (-460)); *out_ebx = xi_ld32(pnx_sp0 + (-456)); *out_edi = xi_ld32(pnx_sp0 + (-468)); *out_esi = xi_ld32(pnx_sp0 + (-464)); goto E_1017cadd;
    case 0x1017cb20u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-468)); in_esi = xi_ld32(pnx_sp0 + (-464)); in_ebp = xi_ld32(pnx_sp0 + (-460)); in_ebx = xi_ld32(pnx_sp0 + (-456)); loc_1c0_f = xi_ldf32(pnx_sp0 + (-448)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-460)); *out_ebx = xi_ld32(pnx_sp0 + (-456)); *out_edi = xi_ld32(pnx_sp0 + (-468)); *out_esi = xi_ld32(pnx_sp0 + (-464)); goto E_1017cb20;
    case 0x1017cb32u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-468)); in_esi = xi_ld32(pnx_sp0 + (-464)); in_ebp = xi_ld32(pnx_sp0 + (-460)); in_ebx = xi_ld32(pnx_sp0 + (-456)); loc_1c0_f = xi_ldf32(pnx_sp0 + (-448)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-460)); *out_ebx = xi_ld32(pnx_sp0 + (-456)); *out_edi = xi_ld32(pnx_sp0 + (-468)); *out_esi = xi_ld32(pnx_sp0 + (-464)); goto E_1017cb32;
    case 0x1017cb45u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-468)); in_esi = xi_ld32(pnx_sp0 + (-464)); in_ebp = xi_ld32(pnx_sp0 + (-460)); in_ebx = xi_ld32(pnx_sp0 + (-456)); loc_1c0_f = xi_ldf32(pnx_sp0 + (-448)); *out_ebp = xi_ld32(pnx_sp0 + (-460)); *out_ebx = xi_ld32(pnx_sp0 + (-456)); *out_edi = xi_ld32(pnx_sp0 + (-468)); *out_esi = xi_ld32(pnx_sp0 + (-464)); goto E_1017cb45;
    case 0x1017cb53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_1c8 = xi_ld32(pnx_sp0 + (-456)); loc_1c0_f = xi_ldf32(pnx_sp0 + (-448)); goto E_1017cb53;
    case 0x1017cb5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017cb5a;
    case 0x1017cb62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017cb62;
    case 0x1017cb7cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017cb7c;
    case 0x1017cb81u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017cb81;
    case 0x1017cb94u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017cb94;
    case 0x1017cb99u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017cb99;
    case 0x1017cb9cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017cb9c;
    case 0x1017cba8u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017cba8;
    case 0x1017cbd0u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017cbd0;
    case 0x1017cbdau: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017cbda;
    case 0x1017cbe8u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017cbe8;
    case 0x1017cbf2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017cbf2;
    case 0x1017cbf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017cbf7;
    case 0x1017cc18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017cc18;
    case 0x1017cc2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1017cc2b;
    case 0x1017cc2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017cc2d;
    case 0x1017cc47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017cc47;
    case 0x1017cc51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017cc51;
    case 0x1017cc58u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017cc58;
    case 0x1017cc6cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017cc6c;
    case 0x1017cc76u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017cc76;
    case 0x1017cc84u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017cc84;
    case 0x1017cc8eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017cc8e;
    case 0x1017cc93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017cc93;
    case 0x1017ccb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017ccb4;
    case 0x1017ccc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1017ccc7;
    case 0x1017ccc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017ccc9;
    case 0x1017cce3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017cce3;
    case 0x1017ccedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017cced;
    case 0x1017ccf4u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017ccf4;
    case 0x1017cd08u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017cd08;
    case 0x1017cd12u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017cd12;
    case 0x1017cd20u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017cd20;
    case 0x1017cd2au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017cd2a;
    case 0x1017cd2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017cd2f;
    case 0x1017cd50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017cd50;
    case 0x1017cd63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1017cd63;
    case 0x1017cd65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017cd65;
    case 0x1017cd7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017cd7f;
    case 0x1017cd89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017cd89;
    case 0x1017cd90u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017cd90;
    case 0x1017cda4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017cda4;
    case 0x1017cdaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017cdae;
    case 0x1017cdbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017cdbc;
    case 0x1017cdc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017cdc6;
    case 0x1017cdcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017cdcb;
    case 0x1017cdebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017cdeb;
    case 0x1017cdfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017cdfe;
    case 0x1017ce00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017ce00;
    case 0x1017ce1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017ce1b;
    case 0x1017ce25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017ce25;
    case 0x1017ce31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017ce31;
    case 0x1017ce38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017ce38;
    case 0x1017ce51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017ce51;
    case 0x1017ce66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1017ce66;
    case 0x1017ce78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1017ce78;
    case 0x1017ce7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017ce7d;
    case 0x1017ce94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017ce94;
    case 0x1017ce9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017ce9d;
    case 0x1017ceb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017ceb1;
    case 0x1017cebcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017cebc;
    case 0x1017cec9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017cec9;
    case 0x1017cf67u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); goto E_1017cf67;
    case 0x1017d00du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017d00d;
    case 0x1017d073u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c4 = xi_ld32(pnx_sp0 + (-452)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); goto E_1017d073;
    case 0x1017d081u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c4 = xi_ld32(pnx_sp0 + (-452)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); goto E_1017d081;
    case 0x1017d11eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017d11e;
    case 0x1017d171u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c4 = xi_ld32(pnx_sp0 + (-452)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); goto E_1017d171;
    case 0x1017d17fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c4 = xi_ld32(pnx_sp0 + (-452)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); goto E_1017d17f;
    case 0x1017d21cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017d21c;
    case 0x1017d26eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c4 = xi_ld32(pnx_sp0 + (-452)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); goto E_1017d26e;
    case 0x1017d27cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c4 = xi_ld32(pnx_sp0 + (-452)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); goto E_1017d27c;
    case 0x1017d319u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017d319;
    case 0x1017d35eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c4 = xi_ld32(pnx_sp0 + (-452)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); goto E_1017d35e;
    case 0x1017d37bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017d37b;
    case 0x1017d37fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017d37f;
    case 0x1017d39bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017d39b;
    case 0x1017d3b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017d3b5;
    case 0x1017d3ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017d3ce;
    case 0x1017d3dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c4 = xi_ld32(pnx_sp0 + (-452)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017d3da;
    case 0x1017d3deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c4 = xi_ld32(pnx_sp0 + (-452)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017d3de;
    case 0x1017d3e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c4 = xi_ld32(pnx_sp0 + (-452)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017d3e6;
    case 0x1017d3f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c4 = xi_ld32(pnx_sp0 + (-452)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017d3f6;
    case 0x1017d411u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c4 = xi_ld32(pnx_sp0 + (-452)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017d411;
    case 0x1017d41fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c4 = xi_ld32(pnx_sp0 + (-452)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017d41f;
    case 0x1017d43bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017d43b;
    case 0x1017d452u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_1017d452;
    case 0x1017d466u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_1017d466;
    case 0x1017d46eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017d46e;
    case 0x1017d489u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017d489;
    case 0x1017d4fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017d4fb;
    case 0x1017d534u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017d534;
    case 0x1017d54eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_1017d54e;
    case 0x1017d558u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017d558;
    case 0x1017d56eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017d56e;
    case 0x1017d582u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017d582;
    case 0x1017d58du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_1017d58d;
    case 0x1017d597u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_1017d597;
    case 0x1017d5a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1017d5a4;
    case 0x1017d5b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1017d5b7;
    case 0x1017d5c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_1017d5c1;
    case 0x1017d5c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017d5c9;
    case 0x1017d5d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017d5d1;
    case 0x1017d5dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_1017d5dc;
    case 0x1017d5fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017d5fc;
    case 0x1017d615u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_1017d615;
    case 0x1017d62fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_1017d62f;
    case 0x1017d645u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_1017d645;
    case 0x1017d650u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c4 = xi_ld32(pnx_sp0 + (-452)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017d650;
    case 0x1017d65fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c4 = xi_ld32(pnx_sp0 + (-452)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017d65f;
    case 0x1017d66cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c4 = xi_ld32(pnx_sp0 + (-452)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017d66c;
    case 0x1017d67au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c4 = xi_ld32(pnx_sp0 + (-452)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017d67a;
    case 0x1017d6cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017d6cd;
    case 0x1017d707u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017d707;
    case 0x1017d748u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017d748;
    case 0x1017d74au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c4 = xi_ld32(pnx_sp0 + (-452)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017d74a;
    case 0x1017d75du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_1017d75d;
    case 0x1017d773u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017d773;
    case 0x1017d78cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017d78c;
    case 0x1017d7a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017d7a9;
    case 0x1017d7c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_1017d7c3;
    case 0x1017d7ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_1017d7dd;
    case 0x1017d7e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017d7e6;
    case 0x1017d7f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017d7f7;
    case 0x1017d806u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c4 = xi_ld32(pnx_sp0 + (-452)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017d806;
    case 0x1017d80eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c4 = xi_ld32(pnx_sp0 + (-452)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017d80e;
    case 0x1017d819u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c4 = xi_ld32(pnx_sp0 + (-452)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017d819;
    case 0x1017d82eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017d82e;
    case 0x1017d84eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017d84e;
    case 0x1017d850u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c4 = xi_ld32(pnx_sp0 + (-452)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017d850;
    case 0x1017d86cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_1017d86c;
    case 0x1017d872u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_1017d872;
    case 0x1017d899u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017d899;
    case 0x1017d8b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017d8b7;
    case 0x1017d940u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017d940;
    case 0x1017d94du: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c4 = xi_ld32(pnx_sp0 + (-452)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017d94d;
    case 0x1017d951u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c4 = xi_ld32(pnx_sp0 + (-452)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1017d951;
    case 0x1017d961u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017d961;
    case 0x1017d970u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017d970;
    case 0x1017d985u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017d985;
    case 0x1017d989u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017d989;
    case 0x1017d98bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017d98b;
    case 0x1017d997u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017d997;
    case 0x1017d9a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017d9a6;
    case 0x1017d9bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017d9bb;
    case 0x1017d9bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017d9bf;
    case 0x1017d9c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017d9c1;
    case 0x1017d9cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_1017d9ca;
    case 0x1017d9d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017d9d4;
    case 0x1017d9e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017d9e7;
    case 0x1017d9f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017d9f2;
    case 0x1017d9f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017d9f5;
    case 0x1017d9f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017d9f8;
    case 0x1017da0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017da0e;
    case 0x1017da26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017da26;
    case 0x1017da2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017da2a;
    case 0x1017da2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017da2e;
    case 0x1017da30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017da30;
    case 0x1017da44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_1017da44;
    case 0x1017da5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017da5c;
    case 0x1017da5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017da5e;
    case 0x1017da74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017da74;
    case 0x1017da7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017da7b;
    case 0x1017da83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017da83;
    case 0x1017da9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); loc_1ac = xi_ld32(pnx_sp0 + (-428)); goto E_1017da9d;
    case 0x1017dab2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); loc_1ac = xi_ld32(pnx_sp0 + (-428)); goto E_1017dab2;
    case 0x1017dabau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); loc_1ac = xi_ld32(pnx_sp0 + (-428)); goto E_1017daba;
    case 0x1017dad1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); loc_1ac = xi_ld32(pnx_sp0 + (-428)); goto E_1017dad1;
    case 0x1017dae1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); loc_1ac = xi_ld32(pnx_sp0 + (-428)); goto E_1017dae1;
    case 0x1017daf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); loc_1ac = xi_ld32(pnx_sp0 + (-428)); goto E_1017daf8;
    case 0x1017db03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017db03;
    case 0x1017db19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017db19;
    case 0x1017db2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); loc_1ac = xi_ld32(pnx_sp0 + (-428)); goto E_1017db2a;
    case 0x1017db35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017db35;
    case 0x1017db4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017db4b;
    case 0x1017db5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017db5a;
    case 0x1017db66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); loc_1ac = xi_ld32(pnx_sp0 + (-428)); goto E_1017db66;
    case 0x1017db72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); loc_1ac = xi_ld32(pnx_sp0 + (-428)); goto E_1017db72;
    case 0x1017db7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); loc_1ac = xi_ld32(pnx_sp0 + (-428)); goto E_1017db7c;
    case 0x1017db88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); loc_1ac = xi_ld32(pnx_sp0 + (-428)); goto E_1017db88;
    case 0x1017db9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); loc_1ac = xi_ld32(pnx_sp0 + (-428)); goto E_1017db9b;
    case 0x1017db9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); loc_1ac = xi_ld32(pnx_sp0 + (-428)); goto E_1017db9f;
    case 0x1017dba1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); loc_1ac = xi_ld32(pnx_sp0 + (-428)); goto E_1017dba1;
    case 0x1017dbacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); loc_1ac = xi_ld32(pnx_sp0 + (-428)); goto E_1017dbac;
    case 0x1017dbbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); loc_1ac = xi_ld32(pnx_sp0 + (-428)); goto E_1017dbbb;
    case 0x1017dbbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); loc_1ac = xi_ld32(pnx_sp0 + (-428)); goto E_1017dbbf;
    case 0x1017dbc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); loc_1ac = xi_ld32(pnx_sp0 + (-428)); goto E_1017dbc6;
    case 0x1017dbc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); loc_1ac = xi_ld32(pnx_sp0 + (-428)); goto E_1017dbc9;
    case 0x1017dbdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_1017dbde;
    case 0x1017dbe9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_1017dbe9;
    case 0x1017dbf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_1017dbf7;
    case 0x1017dc01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_1017dc01;
    case 0x1017dc08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_1017dc08;
    case 0x1017dc0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_1017dc0c;
    case 0x1017dc0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_1017dc0f;
    case 0x1017dc24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_1017dc24;
    case 0x1017dc26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); loc_1ac = xi_ld32(pnx_sp0 + (-428)); goto E_1017dc26;
    case 0x1017dc3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017dc3c;
    case 0x1017dc47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017dc47;
    case 0x1017dc52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017dc52;
    case 0x1017dc60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017dc60;
    case 0x1017dc75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017dc75;
    case 0x1017dc92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017dc92;
    case 0x1017dca5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_1017dca5;
    case 0x1017dcaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); loc_1ac = xi_ld32(pnx_sp0 + (-428)); goto E_1017dcaa;
    case 0x1017dcaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); loc_1ac = xi_ld32(pnx_sp0 + (-428)); goto E_1017dcae;
    case 0x1017dcb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); loc_1ac = xi_ld32(pnx_sp0 + (-428)); goto E_1017dcb5;
    case 0x1017dcb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); loc_1ac = xi_ld32(pnx_sp0 + (-428)); goto E_1017dcb9;
    case 0x1017dcbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); loc_1ac = xi_ld32(pnx_sp0 + (-428)); goto E_1017dcbc;
    case 0x1017dcd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_1017dcd1;
    case 0x1017dcd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); loc_1ac = xi_ld32(pnx_sp0 + (-428)); goto E_1017dcd3;
    case 0x1017dce8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017dce8;
    case 0x1017dcf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017dcf2;
    case 0x1017dd07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017dd07;
    case 0x1017dd13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017dd13;
    case 0x1017dd29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017dd29;
    case 0x1017dd45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017dd45;
    case 0x1017dd5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017dd5f;
    case 0x1017dd7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_1017dd7a;
    case 0x1017dd7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017dd7c;
    case 0x1017dd83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017dd83;
    case 0x1017dd9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017dd9b;
    case 0x1017ddb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_1017ddb0;
    case 0x1017ddb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); goto E_1017ddb4;
    case 0x1017ddbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017ddba;
    case 0x1017ddcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1017ddcb;
    case 0x1017dde4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1c0 = xi_ld32(pnx_sp0 + (-448)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); loc_1ac = xi_ld32(pnx_sp0 + (-428)); goto E_1017dde4;
    case 0x1017ddffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_1c8 = xi_ld32(pnx_sp0 + (-456)); loc_1bc = xi_ld32(pnx_sp0 + (-444)); loc_1ac = xi_ld32(pnx_sp0 + (-428)); goto E_1017ddff;
    default: break;
    }

    xi_st32(pnx_sp0 + (-456), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-460), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-464), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-468), (uint32_t)(in_edi));
    if (arg3 == 0u) goto L_1017cadd;
    E_1017c9d8: ;
    xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x38e1cu));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(arg2 + 0x40u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_edx = in_edx;
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), 0x102d6f23u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), arg2 + 0x40u, (uint32_t)(uintptr_t)(self) + 0x38e1cu);
    t1 = (*out_edx);
    edx = t1;
    E_1017c9f7: ;
    d2 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38e3cu)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x24u)));
    d3 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38e2cu)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x20u)));
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-192));
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38e34u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x20u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38e24u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x1cu)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38e44u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x24u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38e54u)));
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38e30u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x20u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38e20u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x1cu)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38e40u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x24u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38e50u)));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 + d2) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38e1cu)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x1cu)))) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38e4cu)));
    xi_stf32(pnx_sp0 + (-432), (float)((float)(double)(float)d4));
    d7 = xi_fr(pnx_fcw, d6 - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x390f0u)));
    xi_stf32(pnx_sp0 + (-448), (float)((float)(double)(float)d7));
    d8 = xi_fr(pnx_fcw, (double)(float)d4 - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x390f8u)));
    d9 = xi_fr(pnx_fcw, d5 - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x390f4u)));
    d10 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * d8) + xi_fr(pnx_fcw, d9 * d9)) + xi_fr(pnx_fcw, (double)(float)d7 * (double)(float)d7));
    xi_stf32(pnx_sp0 + (-448), (float)((float)d10));
    if (xi_ld8(XI_PTR(unsigned char *, arg2 + 0xbu)) == 0u)
    {
        loc_1c0_f = d10;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * d8) + xi_fr(pnx_fcw, d9 * d9)) + xi_fr(pnx_fcw, (double)(float)d7 * (double)(float)d7));
        goto L_1017cab4;
    }
    loc_1c0_f = d10;
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * d8) + xi_fr(pnx_fcw, d9 * d9)) + xi_fr(pnx_fcw, (double)(float)d7 * (double)(float)d7));
    E_1017caa0: ;
    d11 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39428u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0xd0u)));
    if ((xi_fsw(x0, d11, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        loc_1c8 = xi_ld32(pnx_sp0 + (-456));
        loc_1cc = xi_ld32(pnx_sp0 + (-460));
        loc_1d0 = xi_ld32(pnx_sp0 + (-464));
        loc_1d4 = xi_ld32(pnx_sp0 + (-468));
        goto L_1017ddff;
    }
    edx = arg2;
L_1017cac7: ;
    E_1017cac7: ;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(arg2 + 0xf4u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x38edcu));
    eax = arg2 + 0xf4u;
    loc_1dc = (uint32_t)(uintptr_t)(self) + 0x38edcu;
    loc_1c8 = xi_ld32(pnx_sp0 + (-456));
    loc_1cc = xi_ld32(pnx_sp0 + (-460));
    loc_1d0 = xi_ld32(pnx_sp0 + (-464));
    loc_1d4 = xi_ld32(pnx_sp0 + (-468));
L_1017cb53: ;
    E_1017cb53: ;
    t19 = VisibleCheck(arg2 + 0xf4u, eax, (*out_ebx), (*out_edi), (*out_esi), in_fswx, (pnx_sp0_src - 0x1e0u), loc_1dc, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    eax = t19;
    E_1017cb5a: ;
    if (eax != 0u)
    {
        loc_1c8 = xi_ld32(pnx_sp0 + (-456));
        loc_1cc = xi_ld32(pnx_sp0 + (-460));
        loc_1d0 = xi_ld32(pnx_sp0 + (-464));
        loc_1d4 = xi_ld32(pnx_sp0 + (-468));
        goto L_1017ddff;
    }
    E_1017cb62: ;
    d20 = (double)xi_ldf32(pnx_sp0 + (-448));
    d21 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0xccu));
    if ((xi_fsw(d20, d21, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d20, d21, (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_1017cb81: ;
        d22 = (double)xi_ldf32(pnx_sp0 + (-448));
        d23 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0xc8u));
        if ((xi_fsw(d22, d23, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
    E_1017cb99: ;
            ebx = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x18u));
        }
        else
        {
    E_1017cb94: ;
            ebx = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x14u));
        }
    }
    else
    {
    E_1017cb7c: ;
        ebx = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x10u));
    }
    E_1017cb9c: ;
    xi_st32(pnx_sp0 + (-448), (uint32_t)(ebx));
    if (ebx == 0u)
    {
        loc_1c8 = xi_ld32(pnx_sp0 + (-456));
        loc_1cc = xi_ld32(pnx_sp0 + (-460));
        loc_1d0 = xi_ld32(pnx_sp0 + (-464));
        loc_1d4 = xi_ld32(pnx_sp0 + (-468));
        goto L_1017ddff;
    }
    loc_1c0 = ebx;
    E_1017cba8: ;
    t24 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39448u)) + 1u;
    t25 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39100u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39448u), (uint32_t)(t24));
    if (t25 != xi_ld32(XI_PTR(unsigned char *, arg2 + 0xe4u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2 + 0xe4u));
    E_1017cbd0: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39100u), (uint32_t)(eax));
        if (eax == 0u) goto L_1017cc2d;
    E_1017cbda: ;
        if (xi_ld32(XI_PTR(unsigned char *, arg1 + eax * 0x4cu - 0x48u)) == 0u) goto L_1017cc58;
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + eax * 0x4cu - 0x48u));
    E_1017cbe8: ;
        if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) == 0u) goto L_1017cc58;
        esi = eax + 8u;
    E_1017cbf2: ;
        if (xi_ld8(XI_PTR(unsigned char *, eax)) == 0x63u) goto L_1017cc58;
    E_1017cbf7: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3945cu), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-472), (uint32_t)(1u));
        t26 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394b0u));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t26));
        t27 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(t27));
        *out_eax = t27;
        t28 = pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t27)) + 0xb8u)), 0x12u, 0u, t26, 0u, 3u, t27, t26, 1u);
        eax = t28;
    E_1017cc18: ;
        xi_st32(pnx_sp0 + (-472), (uint32_t)(esi));
        t29 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394b0u));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t29));
        KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t29, esi, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (pnx_sp0_src - 0x1e0u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx);
    E_1017cc2b: ;
L_1017cc51: ;
    E_1017cc51: ;
        loc_1c0 = xi_ld32(pnx_sp0 + (-448));
    }
L_1017cc58: ;
    E_1017cc58: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39104u)) != xi_ld32(XI_PTR(unsigned char *, arg2 + 0xe8u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2 + 0xe8u));
    E_1017cc6c: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39104u), (uint32_t)(eax));
        if (eax == 0u) goto L_1017ccc9;
    E_1017cc76: ;
        if (xi_ld32(XI_PTR(unsigned char *, arg1 + eax * 0x4cu - 0x48u)) == 0u) goto L_1017ccf4;
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + eax * 0x4cu - 0x48u));
    E_1017cc84: ;
        if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) == 0u) goto L_1017ccf4;
        esi = eax + 8u;
    E_1017cc8e: ;
        if (xi_ld8(XI_PTR(unsigned char *, eax)) == 0x63u) goto L_1017ccf4;
    E_1017cc93: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39460u), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-472), (uint32_t)(1u));
        t32 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394b4u));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t32));
        t33 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(t33));
        *out_eax = t33;
        t34 = pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t33)) + 0xb8u)), 0x12u, 0u, t32, 0u, 3u, t33, t32, 1u);
        eax = t34;
    E_1017ccb4: ;
        xi_st32(pnx_sp0 + (-472), (uint32_t)(esi));
        t35 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394b4u));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t35));
        KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t35, esi, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (pnx_sp0_src - 0x1e0u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx);
    E_1017ccc7: ;
L_1017cced: ;
    E_1017cced: ;
        loc_1c0 = xi_ld32(pnx_sp0 + (-448));
    }
L_1017ccf4: ;
    E_1017ccf4: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39108u)) == xi_ld32(XI_PTR(unsigned char *, arg2 + 0xecu)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39108u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2 + 0xecu));
    E_1017cd08: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39108u), (uint32_t)(eax));
        if (eax == 0u) goto L_1017cd65;
    E_1017cd12: ;
        if (xi_ld32(XI_PTR(unsigned char *, arg1 + eax * 0x4cu - 0x48u)) == 0u)
        {
            edx = eax * 9u;
            goto L_1017cd90;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + eax * 0x4cu - 0x48u));
    E_1017cd20: ;
        if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) == 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
            goto L_1017cd90;
        }
        edx = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
        esi = eax + 8u;
    E_1017cd2a: ;
        if (xi_ld8(XI_PTR(unsigned char *, eax)) == 0x63u) goto L_1017cd90;
    E_1017cd2f: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39464u), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-472), (uint32_t)(1u));
        t38 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394b8u));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t38));
        t39 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(t39));
        *out_eax = t39;
        t40 = pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t39)) + 0xb8u)), 0x12u, 0u, t38, 0u, 3u, t39, t38, 1u);
        eax = t40;
    E_1017cd50: ;
        xi_st32(pnx_sp0 + (-472), (uint32_t)(esi));
        t41 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394b8u));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t41));
        *out_edx = t41;
        KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t41, esi, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (pnx_sp0_src - 0x1e0u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx);
        t42 = (*out_edx);
        edx = t42;
    E_1017cd63: ;
L_1017cd89: ;
    E_1017cd89: ;
        loc_1c0 = xi_ld32(pnx_sp0 + (-448));
    }
L_1017cd90: ;
    E_1017cd90: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3910cu)) != xi_ld32(XI_PTR(unsigned char *, arg2 + 0xf0u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2 + 0xf0u));
    E_1017cda4: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3910cu), (uint32_t)(eax));
        if (eax == 0u)
        {
    E_1017ce00: ;
            xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
            t51 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394bcu));
            xi_st32(pnx_sp0 + (-476), (uint32_t)(t51));
            t52 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-480), (uint32_t)(t52));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t52));
            t53 = xi_ld32(XI_PTR(unsigned char *, t52));
            pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, t53 + 0xb8u)), 0x12u, 0u, t51, 0u, 3u, t52, t51, 0u);
            t54 = (*out_edx);
            edx = t54;
    E_1017ce1b: ;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39468u), (uint32_t)(0u));
            loc_1c0 = xi_ld32(pnx_sp0 + (-448));
        }
        else
        {
    E_1017cdae: ;
            if (xi_ld32(XI_PTR(unsigned char *, arg1 + eax * 0x4cu - 0x48u)) == 0u)
            {
                edx = eax * 0x13u;
            }
            else
            {
                edx = eax * 0x13u;
                eax = xi_ld32(XI_PTR(unsigned char *, arg1 + eax * 0x4cu - 0x48u));
    E_1017cdbc: ;
                if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) != 0u)
                {
                    esi = eax + 8u;
    E_1017cdc6: ;
                    if (xi_ld8(XI_PTR(unsigned char *, eax)) != 0x63u)
                    {
    E_1017cdcb: ;
                        t46 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394bcu));
                        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39468u), (uint32_t)(esi));
                        xi_st32(pnx_sp0 + (-472), (uint32_t)(1u));
                        xi_st32(pnx_sp0 + (-476), (uint32_t)(t46));
                        t47 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
                        xi_st32(pnx_sp0 + (-480), (uint32_t)(t47));
                        *out_edx = t46;
                        pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t47)) + 0xb8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t47)), 0u, 3u, t47, t46, 1u);
                        t48 = (*out_edx);
                        edx = t48;
    E_1017cdeb: ;
                        xi_st32(pnx_sp0 + (-472), (uint32_t)(esi));
                        t49 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394bcu));
                        xi_st32(pnx_sp0 + (-476), (uint32_t)(t49));
                        *out_edx = edx;
                        KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t49, esi, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (pnx_sp0_src - 0x1e0u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx);
                        t50 = (*out_edx);
                        edx = t50;
    E_1017cdfe: ;
                        loc_1c0 = xi_ld32(pnx_sp0 + (-448));
                    }
                }
            }
        }
    }
    E_1017ce25: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebx + 0x1cu)) > 3u)
    {
        loc_1c4 = xi_ld32(pnx_sp0 + (-452));
        goto L_1017d3da;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebx + 0x1cu));
    E_1017ce31: ;
    switch (eax)
    {
    case 2: goto L_1017ce38;
    case 0: case 1: goto L_1017ce7d;
    case 3: goto L_1017cebc;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_1017cab4: ;
    E_1017cab4: ;
    d12 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39424u));
    if ((xi_fsw(x0, d12, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        loc_1c8 = xi_ld32(pnx_sp0 + (-456));
        loc_1cc = xi_ld32(pnx_sp0 + (-460));
        loc_1d0 = xi_ld32(pnx_sp0 + (-464));
        loc_1d4 = xi_ld32(pnx_sp0 + (-468));
        goto L_1017ddff;
    }
    goto L_1017cac7;
L_1017cadd: ;
    E_1017cadd: ;
    d13 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x24u)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x390f8u)));
    d14 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x20u)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x390f4u)));
    d15 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x1cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x390f0u)));
    d16 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * d13) + xi_fr(pnx_fcw, d14 * d14)) + xi_fr(pnx_fcw, d15 * d15));
    xi_stf32(pnx_sp0 + (-448), (float)((float)d16));
    if (xi_ld8(XI_PTR(unsigned char *, arg2 + 0xbu)) == 0u)
    {
        eax = (arg3 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2 + 0xbu));
        loc_1c0_f = d16;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * d13) + xi_fr(pnx_fcw, d14 * d14)) + xi_fr(pnx_fcw, d15 * d15));
        goto L_1017cb32;
    }
    eax = (arg3 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2 + 0xbu));
    loc_1c0_f = d16;
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * d13) + xi_fr(pnx_fcw, d14 * d14)) + xi_fr(pnx_fcw, d15 * d15));
    E_1017cb20: ;
    d17 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39428u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0xd0u)));
    if ((xi_fsw(x0, d17, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        loc_1c8 = in_ebx;
        loc_1cc = in_ebp;
        loc_1d0 = in_esi;
        loc_1d4 = in_edi;
        goto L_1017ddff;
    }
    eax = xi_fsw(x0, d17, (*pnx_top), 0u, in_fswx) & 0x4100u;
L_1017cb45: ;
    E_1017cb45: ;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(arg2 + 0xf4u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x38fdcu));
    edx = (uint32_t)(uintptr_t)(self) + 0x38fdcu;
    loc_1dc = (uint32_t)(uintptr_t)(self) + 0x38fdcu;
    loc_1c8 = in_ebx;
    loc_1cc = in_ebp;
    loc_1d0 = in_esi;
    loc_1d4 = in_edi;
    goto L_1017cb53;
L_1017cb32: ;
    E_1017cb32: ;
    d18 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39424u));
    if ((xi_fsw(x0, d18, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        loc_1c8 = in_ebx;
        loc_1cc = in_ebp;
        loc_1d0 = in_esi;
        loc_1d4 = in_edi;
        goto L_1017ddff;
    }
    eax = xi_fsw(x0, d18, (*pnx_top), 0u, in_fswx) & 0x4100u;
    goto L_1017cb45;
L_1017cc2d: ;
    E_1017cc2d: ;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
    t30 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394b0u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t30));
    t31 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t31));
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t31)) + 0xb8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t31)), 0u, 3u, t31, t30, 0u);
    E_1017cc47: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3945cu), (uint32_t)(0u));
    goto L_1017cc51;
L_1017ccc9: ;
    E_1017ccc9: ;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
    t36 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394b4u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t36));
    t37 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t37));
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t37)) + 0xb8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t37)), 0u, 3u, t37, t36, 0u);
    E_1017cce3: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39460u), (uint32_t)(0u));
    goto L_1017cced;
L_1017cd65: ;
    E_1017cd65: ;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
    t43 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394b8u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t43));
    t44 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t44));
    *out_edx = t43;
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t44)) + 0xb8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t44)), 0u, 3u, t44, t43, 0u);
    t45 = (*out_edx);
    edx = t45;
    E_1017cd7f: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39464u), (uint32_t)(0u));
    goto L_1017cd89;
L_1017ce38: ;
    E_1017ce38: ;
    t110 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39454u));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t110));
    t111 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t111));
    *out_edx = t110;
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t111)) + 0x130u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t111)), 0u, 2u, t111, t110);
    t112 = (*out_edx);
    edx = t112;
    E_1017ce51: ;
    xi_st32(pnx_sp0 + (-452), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3949cu)) != 1u)
    {
        edi = 0u;
        loc_1c4 = 0u;
        loc_1c0 = xi_ld32(pnx_sp0 + (-448));
    }
    else
    {
    E_1017ce66: ;
        xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
        t113 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t113));
        *out_edx = edx;
        pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t113)) + 0x160u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t113)), 0u, 2u, t113, 0u);
        t114 = (*out_edx);
        edx = t114;
    E_1017ce78: ;
        edi = 0u;
        loc_1c4 = xi_ld32(pnx_sp0 + (-452));
        loc_1c0 = xi_ld32(pnx_sp0 + (-448));
    }
L_1017d3de: ;
    E_1017d3de: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39134u)) != edi)
    {
    E_1017d3e6: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39134u), (uint32_t)(edi));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39138u), (uint32_t)(0xffffffffu));
    }
    E_1017d3f6: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39138u)) == xi_ld32(XI_PTR(unsigned char *, arg2 + 0xe0u))) goto L_1017d806;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg2 + 0xe0u));
    E_1017d411: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39138u), (uint32_t)(ecx));
    if (ecx == 0u) goto L_1017d66c;
    E_1017d41f: ;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x3933cu));
    xi_st32(pnx_sp0 + (-480), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x39338u));
    xi_st32(pnx_sp0 + (-484), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x39334u));
    (XiZone_fn_10189120(XI_CAST(struct XiZone *, ecx), 0u, (uint32_t)(uintptr_t)(self) + 0x39334u, (*out_edx), (pnx_sp0_src - 0x1e8u), (uint32_t)(uintptr_t)(self) + 0x39338u, (uint32_t)(uintptr_t)(self) + 0x3933cu, ((uint32_t)(uintptr_t)(self) + 0x3933cu >> 8), ((uint32_t)(uintptr_t)(self) + 0x3933cu >> 16), ((uint32_t)(uintptr_t)(self) + 0x3933cu >> 24), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    E_1017d43b: ;
    t115 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39334u));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t115));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0x22u));
    t116 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t116));
    *out_eax = t116;
    *out_edx = t115;
    t117 = pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))), 0u, 3u, t116, 0x22u, t115);
    t118 = (*out_edx);
    eax = t117;
    edx = t118;
    E_1017d452: ;
    if (edi == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39138u));
        goto L_1017d58d;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39138u));
    E_1017d466: ;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x39260u));
    *out_edx = edx;
    XiZone_fn_10188ca0(XI_CAST(struct XiZone *, ecx), (uint32_t)(uintptr_t)(self) + 0x39260u, 0u, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1e0u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx);
    t119 = (*out_edx);
    edx = t119;
    E_1017d46e: ;
    esi = (uint32_t)(uintptr_t)(self) + 0x39260u;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-424));
    ecx = 0x1au;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-424))));
    { pnx_callee_eax = (*out_eax); Light_ApplyTimeOfDayTint(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), in_fswx, (pnx_sp0_src - 0x1dcu), (uint32_t)(pnx_sp0_src + (uint32_t)(-424)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx); }
    E_1017d489: ;
    t120 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x392a0u));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(t120));
    t121 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x392a4u));
    xi_st32(pnx_sp0 + (-436), (uint32_t)(t121));
    t122 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x392a8u));
    xi_st32(pnx_sp0 + (-432), (uint32_t)(t122));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394dcu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39540u), (uint32_t)(t120));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39544u), (uint32_t)(t121));
    t123 = xi_ld32(pnx_sp0 + (-420));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394d0u), (uint32_t)(t123));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39548u), (uint32_t)(t122));
    t124 = xi_ld32(pnx_sp0 + (-416));
    t125 = xi_ld32(pnx_sp0 + (-412));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394d4u), (uint32_t)(t124));
    xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x394e0u));
    t126 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39138u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394d8u), (uint32_t)(t125));
    { pnx_callee_eax = (*out_eax); (KO_MapLocation_setup_ambient_float(0u, XI_CAST(unsigned char *, t126), (uint32_t)(uintptr_t)(self) + 0x394e0u, in_fswx, (pnx_sp0_src - 0x1dcu), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    E_1017d4fb: ;
    d127 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39338u)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3933cu)));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(5u));
    t128 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39338u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39508u), (uint32_t)(t128));
    d129 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3954cu)) / d127);
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39500u), (float)((float)d129));
    xi_st32(pnx_sp0 + (-476), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x394c0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(5u));
    t130 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(t130));
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))) + 0x13cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))), 0u, 4u, t130, 5u, (uint32_t)(uintptr_t)(self) + 0x394c0u, 5u);
    E_1017d534: ;
    t131 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3933cu));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t131));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0x24u));
    t132 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t132));
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t132)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t132)), 0u, 3u, t132, 0x24u, t131);
    E_1017d54e: ;
    t133 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39338u));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t133));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0x25u));
    edx = t133;
    loc_1dc = 0x25u;
    loc_1d8 = t133;
L_1017d7e6: ;
    E_1017d7e6: ;
    t169 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t169));
    *out_edx = edx;
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t169)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t169)), 0u, 3u, t169, loc_1dc, loc_1d8);
    t170 = (*out_edx);
    edx = t170;
    E_1017d7f7: ;
    ebx = xi_ld32(pnx_sp0 + (-448));
    edi = xi_ld32(pnx_sp0 + (-452));
    loc_1c4 = xi_ld32(pnx_sp0 + (-452));
    loc_1c0 = xi_ld32(pnx_sp0 + (-448));
L_1017d806: ;
    E_1017d806: ;
    if (edi == 0u) goto L_1017d650;
    E_1017d80e: ;
    if (arg3 == 0u)
    {
    E_1017d850: ;
        xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x38f5cu));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(arg2 + 0x40u));
        xi_st32(pnx_sp0 + (-480), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-424))));
        pnx_gcall_at((pnx_sp0_src - 0x1d4u), 0x102d6f23u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(pnx_sp0_src + (uint32_t)(-424)), arg2 + 0x40u, (uint32_t)(uintptr_t)(self) + 0x38f5cu);
    E_1017d86c: ;
        ebx = arg2 + 0x80u;
    }
    else
    {
    E_1017d819: ;
        xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-192))));
        xi_st32(pnx_sp0 + (-476), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        pnx_gcall_at((pnx_sp0_src - 0x1d4u), 0x102d716cu, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (uint32_t)(pnx_sp0_src + (uint32_t)(-192)));
    E_1017d82e: ;
        xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x38f5cu));
        xi_st32(pnx_sp0 + (-476), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-192))));
        xi_st32(pnx_sp0 + (-480), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-424))));
        pnx_gcall_at((pnx_sp0_src - 0x1d4u), 0x102d6f23u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(pnx_sp0_src + (uint32_t)(-424)), (uint32_t)(pnx_sp0_src + (uint32_t)(-192)), (uint32_t)(uintptr_t)(self) + 0x38f5cu);
    E_1017d84e: ;
        ebx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    }
    E_1017d872: ;
    xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-424));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-476), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), 0x102d716cu, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)));
    E_1017d899: ;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    t171 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(t171));
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))) + 0x13cu)), 0x12u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0u, 4u, t171, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 4u);
    E_1017d8b7: ;
    d172 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x20u)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39548u)));
    d173 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x10u)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39544u)));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(1u));
    d174 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d173 + d172) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39540u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx))));
    xi_stf32(pnx_sp0 + (-440), (float)((float)(double)(float)-d174));
    d175 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x14u)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39544u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x24u)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39548u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39540u))));
    xi_stf32(pnx_sp0 + (-436), (float)((float)(double)(float)-d175));
    d176 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x18u)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39544u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x28u)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39548u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39540u))));
    xi_stf32(pnx_sp0 + (-432), (float)((float)(double)(float)-d176));
    xi_st32(pnx_sp0 + (-476), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-440))));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(4u));
    t177 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(t177));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-440));
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))) + 0x13cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))), 0u, 4u, t177, 4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-440)), 1u);
    t178 = (*out_edx);
    edx = t178;
    E_1017d940: ;
    ebx = xi_ld32(pnx_sp0 + (-448));
L_1017d961: ;
    E_1017d961: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39118u)) != xi_ld8(XI_PTR(unsigned char *, arg2 + 0xeu)))
    {
        eax = xi_ld8(XI_PTR(unsigned char *, arg2 + 0xeu));
    E_1017d970: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39118u), (uint32_t)(eax));
        if (eax != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu))));
            edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    E_1017d989: ;
            xi_st32(pnx_sp0 + (-472), (uint32_t)(1u));
            loc_1d8 = 1u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu))));
            edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    E_1017d985: ;
            xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
            loc_1d8 = 0u;
        }
    E_1017d98b: ;
        xi_st32(pnx_sp0 + (-476), (uint32_t)(0x8fu));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(eax));
        *out_edx = edx;
        pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, ecx + 0xc8u)), 0x12u, 0u, ecx, 0u, 3u, eax, 0x8fu, loc_1d8);
        t180 = (*out_edx);
        edx = t180;
    }
    E_1017d997: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x390fcu)) != (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg2 + 0xd4u)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg2 + 0xd4u));
    E_1017d9a6: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x390fcu), (uint32_t)(eax));
        if (eax == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu))));
            edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    E_1017d9bf: ;
            xi_st32(pnx_sp0 + (-472), (uint32_t)(3u));
            loc_1d8 = 3u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu))));
            edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    E_1017d9bb: ;
            xi_st32(pnx_sp0 + (-472), (uint32_t)(2u));
            loc_1d8 = 2u;
        }
    E_1017d9c1: ;
        xi_st32(pnx_sp0 + (-476), (uint32_t)(0x16u));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(eax));
        *out_edx = edx;
        pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, ecx + 0xc8u)), 0x12u, 0u, ecx, 0u, 3u, eax, 0x16u, loc_1d8);
        t181 = (*out_edx);
        edx = t181;
    E_1017d9ca: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39120u), (uint32_t)(0u));
    }
    E_1017d9d4: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39110u)) != (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg2 + 0xd6u)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg2 + 0xd6u));
    E_1017d9e7: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39110u), (uint32_t)(eax));
        if (eax == 0u) goto L_1017da2e;
    E_1017d9f2: ;
        if (eax == 1u) goto L_1017da2a;
        eax = eax - 1u;
    E_1017d9f5: ;
        if (eax != 1u) goto L_1017da74;
    E_1017d9f8: ;
        xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(0xfu));
        t182 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(t182));
        pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t182)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t182)), 0u, 3u, t182, 0xfu, 0u);
    E_1017da0e: ;
        xi_st32(pnx_sp0 + (-472), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(0xdu));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
        t183 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-484), (uint32_t)(t183));
        pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t183)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t183)), 0u, 4u, t183, 0u, 0xdu, 3u);
    E_1017da26: ;
        xi_st32(pnx_sp0 + (-472), (uint32_t)(3u));
        loc_1d8 = 3u;
L_1017da5e: ;
    E_1017da5e: ;
        xi_st32(pnx_sp0 + (-476), (uint32_t)(0xeu));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
        t186 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-484), (uint32_t)(t186));
        *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
        t187 = (XI_GLOBAL(uint32_t, 0x1045666cu));
        pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t186)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t186)), 0u, 4u, t186, 0u, 0xeu, loc_1d8);
        t188 = (*out_edx);
        edx = t188;
    }
L_1017da74: ;
    E_1017da74: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebx + 0x68u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx + 0x68u));
    E_1017da7b: ;
        xi_st32(pnx_sp0 + (-472), (uint32_t)(arg2));
        (KO_MapLocation_update_weather_effect(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), (*out_edi), edx, (*out_esi), in_fswx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x1dcu), arg2, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        t189 = (*out_edx);
        edx = t189;
    }
    E_1017da83: ;
    t190 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x60u));
    xi_st32(pnx_sp0 + (-428), (uint32_t)(t190));
    xi_st32(pnx_sp0 + (-444), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebx + 0x44u)) <= 0)
    {
        loc_1c8 = xi_ld32(pnx_sp0 + (-456));
        loc_1cc = xi_ld32(pnx_sp0 + (-460));
        loc_1d0 = xi_ld32(pnx_sp0 + (-464));
        loc_1d4 = xi_ld32(pnx_sp0 + (-468));
        goto L_1017ddff;
    }
    edi = t190;
    loc_1ac = t190;
    loc_1bc = 0u;
L_1017da9d: ;
    E_1017da9d: ;
    xi_st32(pnx_sp0 + (-448), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi)) <= 0) goto L_1017dde4;
    esi = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
    loc_1c0 = 0u;
L_1017dab2: ;
    E_1017dab2: ;
    if (xi_ld32(pnx_sp0 + (-452)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-452));
    E_1017daba: ;
        xi_st32(pnx_sp0 + (-472), (uint32_t)(0x10621c08u));
        t191 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394a8u));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t191));
        *out_edx = t191;
        KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t191, 0x10621c08u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (pnx_sp0_src - 0x1e0u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx);
        t192 = (*out_edx);
        edx = t192;
        loc_1ac = xi_ld32(pnx_sp0 + (-428));
        loc_1bc = xi_ld32(pnx_sp0 + (-444));
        loc_1c0 = xi_ld32(pnx_sp0 + (-448));
    }
    E_1017dad1: ;
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi + 0x20u)) != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39114u)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi + 0x20u));
    E_1017dae1: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39114u), (uint32_t)(eax));
        if (xi_ld16(XI_PTR(unsigned char *, esi + 0x20u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu))));
    E_1017db2a: ;
            xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-476), (uint32_t)(0x1bu));
            xi_st32(pnx_sp0 + (-480), (uint32_t)(eax));
            pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, ecx + 0xc8u)), 0x12u, 0u, ecx, 0u, 3u, eax, 0x1bu, 0u);
    E_1017db35: ;
            xi_st32(pnx_sp0 + (-472), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-476), (uint32_t)(0xeu));
            t194 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-480), (uint32_t)(t194));
            pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t194)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t194)), 0u, 3u, t194, 0xeu, 1u);
    E_1017db4b: ;
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            edx = (XI_GLOBAL(uint32_t, 0x10632038u));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu))));
    E_1017daf8: ;
            xi_st32(pnx_sp0 + (-472), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-476), (uint32_t)(0x1bu));
            xi_st32(pnx_sp0 + (-480), (uint32_t)(eax));
            pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, ecx + 0xc8u)), 0x12u, 0u, ecx, 0u, 3u, eax, 0x1bu, 1u);
    E_1017db03: ;
            xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-476), (uint32_t)(0xeu));
            t193 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-480), (uint32_t)(t193));
            pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t193)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t193)), 0u, 3u, t193, 0xeu, 0u);
    E_1017db19: ;
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            edx = (XI_GLOBAL(uint32_t, 0x10631f18u));
        }
    E_1017db5a: ;
        xi_st32(pnx_sp0 + (-472), (uint32_t)(edx));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(0x2fu));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(eax));
        *out_edx = edx;
        pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, eax)), 0u, 3u, eax, 0x2fu, edx);
        t195 = (*out_edx);
        edx = t195;
        loc_1ac = xi_ld32(pnx_sp0 + (-428));
        loc_1bc = xi_ld32(pnx_sp0 + (-444));
        loc_1c0 = xi_ld32(pnx_sp0 + (-448));
    }
    E_1017db66: ;
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi + 0x24u)) != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39120u)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi + 0x24u));
    E_1017db72: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39120u), (uint32_t)(eax));
        if (eax == 0u)
        {
    E_1017db88: ;
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x390fcu)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
                edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    E_1017db9f: ;
                xi_st32(pnx_sp0 + (-472), (uint32_t)(3u));
                loc_1d8 = 3u;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
                edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    E_1017db9b: ;
                xi_st32(pnx_sp0 + (-472), (uint32_t)(2u));
                loc_1d8 = 2u;
            }
        }
        else
        {
    E_1017db7c: ;
            xi_st32(pnx_sp0 + (-472), (uint32_t)(1u));
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            loc_1d8 = 1u;
        }
    E_1017dba1: ;
        xi_st32(pnx_sp0 + (-476), (uint32_t)(0x16u));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(eax));
        *out_edx = edx;
        pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, eax)), 0u, 3u, eax, 0x16u, loc_1d8);
        t196 = (*out_edx);
        edx = t196;
        loc_1ac = xi_ld32(pnx_sp0 + (-428));
        loc_1bc = xi_ld32(pnx_sp0 + (-444));
        loc_1c0 = xi_ld32(pnx_sp0 + (-448));
    }
    E_1017dbac: ;
    if (xi_ld32(pnx_sp0 + (-452)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
        goto L_1017dcaa;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
    E_1017dbbb: ;
    if (eax == 0u) goto L_1017dc26;
    E_1017dbbf: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x40u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x40u));
    }
    else
    {
    E_1017dbc6: ;
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x44u));
    }
    E_1017dbc9: ;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    t197 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t197));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t197));
    t198 = xi_ld32(XI_PTR(unsigned char *, t197));
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, t198 + 0xf4u)), 0x12u, 0u, ecx, 0u, 3u, t197, 0u, ecx);
    t199 = (*out_edx);
    edx = t199;
    E_1017dbde: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu)) == 0u) goto L_1017ddba;
    E_1017dbe9: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0xb4u)) == 0u) goto L_1017ddcb;
    E_1017dbf7: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0xbcu)) == 0u) goto L_1017dc60;
    eax = xi_ld32(XI_PTR(unsigned char *, esi + 0xbcu));
    E_1017dc01: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x40u)) == 0u)
    {
    E_1017dc0c: ;
        eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x44u));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x40u));
    E_1017dc08: ;
        eax = ecx;
    }
    E_1017dc0f: ;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(1u));
    t200 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t200));
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t200)) + 0xf4u)), 0x12u, 0u, t200, 0u, 3u, t200, 1u, eax);
    E_1017dc24: ;
L_1017dc75: ;
    E_1017dc75: ;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0x30u));
    t205 = xi_ld32(XI_PTR(unsigned char *, esi + 0xb4u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t205));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    t206 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(t206));
    *out_edx = t205;
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))) + 0x14cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))), 0u, 4u, t206, 0u, t205, 0x30u);
    t207 = (*out_edx);
    edx = t207;
    E_1017dc92: ;
    t208 = xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t208));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(4u));
    *out_ebx = ebx;
    KO_MapLocation_fn_1000cb20(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 4u, 0u, t208, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x1e4u), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
    E_1017dca5: ;
L_1017ddb4: ;
    E_1017ddb4: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39430u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39430u)) + 1u));
L_1017ddba: ;
    E_1017ddba: ;
    t236 = xi_ld32(XI_PTR(unsigned char *, esi + 0x18u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3942cu));
    t237 = xi_ld32(XI_PTR(unsigned char *, esi + 0x18u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3942cu), (uint32_t)(t236));
    edx = t237;
L_1017ddcb: ;
    E_1017ddcb: ;
    t238 = xi_ld32(pnx_sp0 + (-448)) + 1u;
    t239 = xi_ld32(pnx_sp0 + (-448));
    xi_st32(pnx_sp0 + (-448), (uint32_t)(t238));
    if ((int32_t)(t239 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, edi)))
    {
        esi = esi + 0xc0u;
        loc_1ac = xi_ld32(pnx_sp0 + (-428));
        loc_1bc = xi_ld32(pnx_sp0 + (-444));
        loc_1c0 = t238;
        goto L_1017dab2;
    }
    loc_1bc = xi_ld32(pnx_sp0 + (-444));
L_1017dde4: ;
    E_1017dde4: ;
    xi_st32(pnx_sp0 + (-444), (uint32_t)(loc_1bc + 1u));
    xi_st32(pnx_sp0 + (-428), (uint32_t)(edi + 0x24u));
    if ((int32_t)(loc_1bc + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx + 0x44u)))
    {
        loc_1ac = edi + 0x24u;
        edi = edi + 0x24u;
        loc_1bc = loc_1bc + 1u;
        goto L_1017da9d;
    }
    loc_1c8 = xi_ld32(pnx_sp0 + (-456));
    loc_1cc = xi_ld32(pnx_sp0 + (-460));
    loc_1d0 = xi_ld32(pnx_sp0 + (-464));
    loc_1d4 = xi_ld32(pnx_sp0 + (-468));
L_1017ddff: ;
    E_1017ddff: ;
    *out_ebx = loc_1c8;
    *out_esi = loc_1d0;
    *out_edi = loc_1d4;
    *out_ebp = loc_1cc;
    return;
L_1017ce7d: ;
    E_1017ce7d: ;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0x152u));
    t104 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t104));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t105 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t104)) + 0x130u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t104)), 0u, 2u, t104, 0x152u);
    t106 = (*out_edx);
    edx = t106;
    E_1017ce94: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3949cu)) == 1u)
    {
    E_1017ce9d: ;
        xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
        t107 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t107));
        *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
        t108 = (XI_GLOBAL(uint32_t, 0x1045666cu));
        pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t107)) + 0x160u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t107)), 0u, 2u, t107, 0u);
        t109 = (*out_edx);
        edx = t109;
    }
    E_1017ceb1: ;
    xi_st32(pnx_sp0 + (-452), (uint32_t)(0u));
    edi = 0u;
    loc_1c4 = 0u;
    loc_1c0 = xi_ld32(pnx_sp0 + (-448));
    goto L_1017d3de;
L_1017cebc: ;
    E_1017cebc: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3949cu)) != 1u) goto L_1017d558;
    E_1017cec9: ;
    XI_GLOBAL(uint32_t, 0x10639048u) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x10639058u) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x10639068u) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x1063904cu) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x1063905cu) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x1063906cu) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x10639050u) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x10639060u) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x10639070u) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x10639054u) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x10639064u) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x10639074u) = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-444), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-452), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-320))));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3945cu)) == 0u)
    {
        edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-320));
        ebx = 0x10639048u;
        loc_1bc = 0u;
        loc_1c4 = (uint32_t)(pnx_sp0_src + (uint32_t)(-320));
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3945cu));
    E_1017cf67: ;
        d56 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0xa0u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x3cu))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x90u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x38u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x80u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x34u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0xb0u)));
        xi_stf32(pnx_sp0 + (-320), (float)((float)(double)(float)d56));
        d57 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0xa4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x3cu))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x94u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x38u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x84u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x34u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0xb4u)));
        xi_stf32(pnx_sp0 + (-316), (float)((float)(double)(float)d57));
        d58 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0xa8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x3cu))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x98u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x38u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x88u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x34u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0xb8u)));
        xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-424))));
        xi_stf32(pnx_sp0 + (-312), (float)((float)(double)(float)d58));
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-424));
        ecx = 0x1au;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        { pnx_callee_eax = (*out_eax); Light_ApplyTimeOfDayTint(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), in_fswx, (pnx_sp0_src - 0x1dcu), (uint32_t)(pnx_sp0_src + (uint32_t)(-424)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx); }
    E_1017d00d: ;
        xi_st32(pnx_sp0 + (-444), (uint32_t)(1u));
        d59 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3945cu)) + 0x60u)) * (double)xi_ldf32(pnx_sp0 + (-420)));
        XI_GLOBAL(float, 0x10639048u) = (float)((float)d59);
        d60 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3945cu)) + 0x60u)) * (double)xi_ldf32(pnx_sp0 + (-416)));
        xi_st32(pnx_sp0 + (-452), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-304))));
        XI_GLOBAL(float, 0x10639058u) = (float)((float)d60);
        d61 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3945cu)) + 0x60u)) * (double)xi_ldf32(pnx_sp0 + (-412)));
        XI_GLOBAL(float, 0x10639068u) = (float)((float)d61);
        d62 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3945cu)) + 0x4cu));
        XI_GLOBAL(float, 0x10639078u) = (float)((float)xi_fr(pnx_fcw, d62 * d62));
        edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-304));
        ebx = 0x1063904cu;
        loc_1c0 = xi_ld32(pnx_sp0 + (-448));
        loc_1bc = 1u;
        loc_1c4 = (uint32_t)(pnx_sp0_src + (uint32_t)(-304));
    }
    E_1017d073: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39460u)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39460u));
    E_1017d081: ;
        d63 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0xa0u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x3cu))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x90u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x38u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x80u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x34u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0xb0u)));
        xi_stf32(XI_PTR(unsigned char *, loc_1c4), (float)((float)d63));
        d64 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0xa4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x3cu))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x84u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x34u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x94u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x38u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0xb4u)));
        xi_stf32(XI_PTR(unsigned char *, loc_1c4 + 4u), (float)((float)d64));
        d65 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0xa8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x3cu))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x88u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x34u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x98u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x38u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0xb8u)));
        xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-424))));
        xi_stf32(XI_PTR(unsigned char *, loc_1c4 + 8u), (float)((float)d65));
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-424));
        ecx = 0x1au;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        { pnx_callee_eax = (*out_eax); Light_ApplyTimeOfDayTint(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), in_fswx, (pnx_sp0_src - 0x1dcu), (uint32_t)(pnx_sp0_src + (uint32_t)(-424)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx); }
    E_1017d11e: ;
        d66 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39460u)) + 0x60u)) * (double)xi_ldf32(pnx_sp0 + (-420)));
        xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d66));
        d67 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39460u)) + 0x60u)) * (double)xi_ldf32(pnx_sp0 + (-416)));
        t68 = xi_ld32(pnx_sp0 + (-444)) + 1u;
        xi_st32(pnx_sp0 + (-444), (uint32_t)(t68));
        t69 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39460u));
        xi_stf32(XI_PTR(unsigned char *, ebx + 0x10u), (float)((float)d67));
        d70 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39460u)) + 0x60u)) * (double)xi_ldf32(pnx_sp0 + (-412)));
        xi_stf32(XI_PTR(unsigned char *, ebx + 0x20u), (float)((float)d70));
        d71 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39460u)) + 0x4cu));
        t72 = xi_ld32(pnx_sp0 + (-452)) + 0x10u;
        xi_st32(pnx_sp0 + (-452), (uint32_t)(t72));
        xi_stf32(XI_PTR(unsigned char *, ebx + 0x30u), (float)((float)xi_fr(pnx_fcw, d71 * d71)));
        edx = t69;
        ebx = ebx + 4u;
        loc_1c0 = xi_ld32(pnx_sp0 + (-448));
        loc_1bc = t68;
        loc_1c4 = t72;
    }
    E_1017d171: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39464u)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39464u));
    E_1017d17f: ;
        d73 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x90u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x38u)));
        d74 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0xa0u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x3cu)));
        xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-424))));
        d75 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d74 + d73) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x80u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x34u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0xb0u)));
        xi_stf32(XI_PTR(unsigned char *, loc_1c4), (float)((float)d75));
        d76 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0xa4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x3cu))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x94u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x38u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x84u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x34u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0xb4u)));
        xi_stf32(XI_PTR(unsigned char *, loc_1c4 + 4u), (float)((float)d76));
        d77 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0xa8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x3cu))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x98u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x38u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x88u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x34u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0xb8u)));
        xi_stf32(XI_PTR(unsigned char *, loc_1c4 + 8u), (float)((float)d77));
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-424));
        ecx = 0x1au;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        { pnx_callee_eax = (*out_eax); Light_ApplyTimeOfDayTint(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), in_fswx, (pnx_sp0_src - 0x1dcu), (uint32_t)(pnx_sp0_src + (uint32_t)(-424)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx); }
    E_1017d21c: ;
        d78 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39464u)) + 0x60u)) * (double)xi_ldf32(pnx_sp0 + (-420)));
        xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d78));
        d79 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39464u)) + 0x60u)) * (double)xi_ldf32(pnx_sp0 + (-416)));
        t80 = xi_ld32(pnx_sp0 + (-452)) + 0x10u;
        xi_st32(pnx_sp0 + (-452), (uint32_t)(t80));
        xi_stf32(XI_PTR(unsigned char *, ebx + 0x10u), (float)((float)d79));
        t81 = xi_ld32(pnx_sp0 + (-444)) + 1u;
        d82 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39464u)) + 0x60u)) * (double)xi_ldf32(pnx_sp0 + (-412)));
        xi_st32(pnx_sp0 + (-444), (uint32_t)(t81));
        xi_stf32(XI_PTR(unsigned char *, ebx + 0x20u), (float)((float)d82));
        d83 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39464u)) + 0x4cu));
        xi_stf32(XI_PTR(unsigned char *, ebx + 0x30u), (float)((float)xi_fr(pnx_fcw, d83 * d83)));
        edx = t81;
        ebx = ebx + 4u;
        loc_1c0 = xi_ld32(pnx_sp0 + (-448));
        loc_1bc = t81;
        loc_1c4 = t80;
    }
    E_1017d26e: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39468u)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39468u));
    E_1017d27c: ;
        d84 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0xa0u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x3cu))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x90u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x38u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x80u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x34u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0xb0u)));
        xi_stf32(XI_PTR(unsigned char *, loc_1c4), (float)((float)d84));
        d85 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0xa4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x3cu))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x84u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x34u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x94u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x38u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0xb4u)));
        xi_stf32(XI_PTR(unsigned char *, loc_1c4 + 4u), (float)((float)d85));
        d86 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0xa8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x3cu))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x88u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x34u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x98u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x38u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0xb8u)));
        xi_stf32(XI_PTR(unsigned char *, loc_1c4 + 8u), (float)((float)d86));
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-424));
        ecx = 0x1au;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-424))));
        { pnx_callee_eax = (*out_eax); Light_ApplyTimeOfDayTint(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), in_fswx, (pnx_sp0_src - 0x1dcu), (uint32_t)(pnx_sp0_src + (uint32_t)(-424)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx); }
    E_1017d319: ;
        d87 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39468u)) + 0x60u)) * (double)xi_ldf32(pnx_sp0 + (-420)));
        xi_stf32(XI_PTR(unsigned char *, ebx), (float)((float)d87));
        d88 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39468u)) + 0x60u)) * (double)xi_ldf32(pnx_sp0 + (-416)));
        t89 = xi_ld32(pnx_sp0 + (-444)) + 1u;
        xi_st32(pnx_sp0 + (-444), (uint32_t)(t89));
        xi_stf32(XI_PTR(unsigned char *, ebx + 0x10u), (float)((float)d88));
        d90 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39468u)) + 0x60u)) * (double)xi_ldf32(pnx_sp0 + (-412)));
        xi_stf32(XI_PTR(unsigned char *, ebx + 0x20u), (float)((float)d90));
        d91 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39468u)) + 0x4cu));
        xi_stf32(XI_PTR(unsigned char *, ebx + 0x30u), (float)((float)xi_fr(pnx_fcw, d91 * d91)));
        loc_1c0 = xi_ld32(pnx_sp0 + (-448));
        loc_1bc = t89;
    }
    E_1017d35e: ;
    t92 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + loc_1bc * 4u + 0x39480u));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t92));
    t93 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t93));
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t93)) + 0x130u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t93)), 0u, 2u, t93, t92);
    esi = loc_1bc;
    E_1017d37b: ;
    if (esi != 0u)
    {
    E_1017d37f: ;
        xi_st32(pnx_sp0 + (-472), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-476), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-320))));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(0xbu));
        t94 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-484), (uint32_t)(t94));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-320));
        pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t94)) + 0x13cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t94)), 0u, 4u, t94, 0xbu, (uint32_t)(pnx_sp0_src + (uint32_t)(-320)), esi);
        t95 = (*out_edx);
        edx = t95;
    E_1017d39b: ;
        xi_st32(pnx_sp0 + (-472), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(0x10639048u));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(0xfu));
        t96 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-484), (uint32_t)(t96));
        pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t96)) + 0x13cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t96)), 0u, 4u, t96, 0xfu, 0x10639048u, 4u);
    }
    E_1017d3b5: ;
    t97 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39494u));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t97));
    t98 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t98));
    *out_edx = t97;
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t98)) + 0x160u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t98)), 0u, 2u, t98, t97);
    t99 = (*out_edx);
    edx = t99;
    E_1017d3ce: ;
    xi_st32(pnx_sp0 + (-452), (uint32_t)(1u));
    ebx = xi_ld32(pnx_sp0 + (-448));
    loc_1c0 = xi_ld32(pnx_sp0 + (-448));
    loc_1c4 = 1u;
L_1017d3da: ;
    E_1017d3da: ;
    edi = loc_1c4;
    goto L_1017d3de;
L_1017d558: ;
    E_1017d558: ;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0x152u));
    t100 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t100));
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t100)) + 0x130u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t100)), 0u, 2u, t100, 0x152u);
    E_1017d56e: ;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
    t101 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t101));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t102 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t101)) + 0x160u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t101)), 0u, 2u, t101, 0u);
    t103 = (*out_edx);
    edx = t103;
    E_1017d582: ;
    xi_st32(pnx_sp0 + (-452), (uint32_t)(0u));
    edi = 0u;
    loc_1c4 = 0u;
    loc_1c0 = xi_ld32(pnx_sp0 + (-448));
    goto L_1017d3de;
L_1017d58d: ;
    E_1017d58d: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394a4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394a4u));
    E_1017d5c1: ;
        xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-476), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x39260u));
        *out_eax = eax;
        t139 = XiZone_fn_10188ca0(XI_CAST(struct XiZone *, ecx), (uint32_t)(uintptr_t)(self) + 0x39260u, 0u, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1e0u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx);
        eax = t139;
    E_1017d5c9: ;
        xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x39260u));
        t140 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394a8u));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t140));
        edx = t140;
        loc_1d8 = (uint32_t)(uintptr_t)(self) + 0x39260u;
        loc_1dc = t140;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394a4u));
    E_1017d597: ;
        xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x392c8u));
        xi_st32(pnx_sp0 + (-476), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x39260u));
        *out_edx = edx;
        XiZone_fn_10188b70(XI_CAST(struct XiZone *, ecx), (uint32_t)(uintptr_t)(self) + 0x39260u, (uint32_t)(uintptr_t)(self) + 0x392c8u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x1e0u), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
        t134 = (*out_edx);
        edx = t134;
    E_1017d5a4: ;
        xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x39260u));
        t135 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394a8u));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t135));
        *out_eax = t135;
        *out_edx = edx;
        t136 = KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t135, (uint32_t)(uintptr_t)(self) + 0x39260u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (pnx_sp0_src - 0x1e0u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx);
        t137 = (*out_edx);
        eax = t136;
        edx = t137;
    E_1017d5b7: ;
        xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x392c8u));
        t138 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394acu));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t138));
        loc_1d8 = (uint32_t)(uintptr_t)(self) + 0x392c8u;
        loc_1dc = t138;
    }
    E_1017d5d1: ;
    *out_eax = eax;
    *out_edx = edx;
    t141 = KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), loc_1dc, loc_1d8, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (pnx_sp0_src - 0x1e0u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx);
    t142 = (*out_edx);
    eax = t141;
    edx = t142;
    E_1017d5dc: ;
    esi = (uint32_t)(uintptr_t)(self) + 0x39260u;
    edi = 0x10621c08u;
    ecx = 0x1au;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x39330u));
    { pnx_callee_eax = (*out_eax); (XiZone_fn_10188e00(0u, XI_CAST(struct XiZone *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39138u))), 0u, (*out_esi), in_fswx, (*out_esi), (pnx_sp0_src - 0x1e0u), (uint32_t)(uintptr_t)(self) + 0x39330u, ((uint32_t)(uintptr_t)(self) + 0x39330u >> 8), ((uint32_t)(uintptr_t)(self) + 0x39330u >> 16), ((uint32_t)(uintptr_t)(self) + 0x39330u >> 24), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    E_1017d5fc: ;
    t143 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39330u));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t143));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0x8bu));
    t144 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t144));
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t144)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t144)), 0u, 3u, t144, 0x8bu, t143);
    E_1017d615: ;
    t145 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3933cu));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t145));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0x24u));
    t146 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t146));
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t146)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t146)), 0u, 3u, t146, 0x24u, t145);
    E_1017d62f: ;
    t147 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39338u));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t147));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0x25u));
    t148 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t148));
    *out_edx = t147;
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t148)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t148)), 0u, 3u, t148, 0x25u, t147);
    t149 = (*out_edx);
    edx = t149;
    E_1017d645: ;
    ebx = xi_ld32(pnx_sp0 + (-448));
    loc_1c4 = xi_ld32(pnx_sp0 + (-452));
L_1017d650: ;
    E_1017d650: ;
    if (arg3 == 0u)
    {
    E_1017d94d: ;
        xi_st32(pnx_sp0 + (-472), (uint32_t)(arg2 + 0x40u));
        eax = arg3;
        loc_1d8 = arg2 + 0x40u;
    }
    else
    {
    E_1017d65f: ;
        xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-192))));
        eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-192));
        loc_1d8 = (uint32_t)(pnx_sp0_src + (uint32_t)(-192));
    }
    E_1017d951: ;
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0x100u));
    *out_edx = edx;
    KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 0x100u, loc_1d8, out_ecx, out_edx);
    t179 = (*out_edx);
    edx = t179;
    goto L_1017d961;
L_1017d66c: ;
    E_1017d66c: ;
    if (edi == 0u)
    {
    E_1017d74a: ;
        xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x39180u));
        t160 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394a8u));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t160));
        KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t160, (uint32_t)(uintptr_t)(self) + 0x39180u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (pnx_sp0_src - 0x1e0u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx);
    E_1017d75d: ;
        esi = (uint32_t)(uintptr_t)(self) + 0x39180u;
        edi = 0x10621c08u;
        ecx = 0x1au;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394a4u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394a4u));
    E_1017d773: ;
            xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x391e8u));
            t161 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394acu));
            xi_st32(pnx_sp0 + (-476), (uint32_t)(t161));
            KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t161, (uint32_t)(uintptr_t)(self) + 0x391e8u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (pnx_sp0_src - 0x1e0u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx);
        }
    E_1017d78c: ;
        t162 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39250u));
        xi_st32(pnx_sp0 + (-472), (uint32_t)(t162));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(0x8bu));
        t163 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(t163));
        pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t163)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t163)), 0u, 3u, t163, 0x8bu, t162);
    }
    else
    {
    E_1017d67a: ;
        t150 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x391c0u));
        xi_st32(pnx_sp0 + (-440), (uint32_t)(t150));
        t151 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x391c4u));
        xi_st32(pnx_sp0 + (-436), (uint32_t)(t151));
        t152 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x391c8u));
        xi_st32(pnx_sp0 + (-432), (uint32_t)(t152));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39540u), (uint32_t)(t150));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39544u), (uint32_t)(t151));
        xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-424))));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39548u), (uint32_t)(t152));
        esi = (uint32_t)(uintptr_t)(self) + 0x39180u;
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-424));
        ecx = 0x1au;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        { pnx_callee_eax = (*out_eax); Light_ApplyTimeOfDayTint(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), in_fswx, (pnx_sp0_src - 0x1dcu), (uint32_t)(pnx_sp0_src + (uint32_t)(-424)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx); }
    E_1017d6cd: ;
        t153 = xi_ld32(pnx_sp0 + (-420));
        t154 = xi_ld32(pnx_sp0 + (-416));
        t155 = xi_ld32(pnx_sp0 + (-412));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394d0u), (uint32_t)(t153));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394d4u), (uint32_t)(t154));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394d8u), (uint32_t)(t155));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394dcu), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x394e0u));
        { pnx_callee_eax = (*out_eax); (KO_MapLocation_setup_ambient_float(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), (uint32_t)(uintptr_t)(self) + 0x394e0u, in_fswx, (pnx_sp0_src - 0x1dcu), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    E_1017d707: ;
        d156 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39258u)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3925cu)));
        xi_st32(pnx_sp0 + (-472), (uint32_t)(5u));
        t157 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39258u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39508u), (uint32_t)(t157));
        d158 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3954cu)) / d156);
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39500u), (float)((float)d158));
        xi_st32(pnx_sp0 + (-476), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x394c0u));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(5u));
        t159 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-484), (uint32_t)(t159));
        pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))) + 0x13cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))), 0u, 4u, t159, 5u, (uint32_t)(uintptr_t)(self) + 0x394c0u, 5u);
    E_1017d748: ;
    }
    E_1017d7a9: ;
    t164 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3925cu));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t164));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0x24u));
    t165 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t165));
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t165)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t165)), 0u, 3u, t165, 0x24u, t164);
    E_1017d7c3: ;
    t166 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39258u));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t166));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0x25u));
    t167 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t167));
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t167)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t167)), 0u, 3u, t167, 0x25u, t166);
    E_1017d7dd: ;
    t168 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39254u));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t168));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0x22u));
    edx = t168;
    loc_1dc = 0x22u;
    loc_1d8 = t168;
    goto L_1017d7e6;
L_1017da2a: ;
    E_1017da2a: ;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(1u));
    loc_1d8 = 1u;
L_1017da30: ;
    E_1017da30: ;
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0xfu));
    t184 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t184));
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t184)) + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t184)), 0u, 3u, t184, 0xfu, loc_1d8);
    E_1017da44: ;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    t185 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(t185));
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t185)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t185)), 0u, 4u, t185, 0u, 0xdu, 1u);
    E_1017da5c: ;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(1u));
    loc_1d8 = 1u;
    goto L_1017da5e;
L_1017da2e: ;
    E_1017da2e: ;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
    loc_1d8 = 0u;
    goto L_1017da30;
L_1017dc26: ;
    E_1017dc26: ;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    t201 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t201));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t201));
    t202 = xi_ld32(XI_PTR(unsigned char *, t201));
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, t202 + 0xf4u)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x1045666cu)), 0u, 3u, t201, 0u, 0u);
    t203 = (*out_edx);
    edx = t203;
    E_1017dc3c: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x28u)) == 0u) goto L_1017ddcb;
    E_1017dc47: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu)) == 0u) goto L_1017ddba;
    E_1017dc52: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0xb4u)) == 0u) goto L_1017ddcb;
L_1017dc60: ;
    E_1017dc60: ;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(1u));
    t204 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t204));
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t204)) + 0xf4u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t204)), 0u, 3u, t204, 1u, 0u);
    goto L_1017dc75;
L_1017dcaa: ;
    E_1017dcaa: ;
    if (eax == 0u)
    {
    E_1017dcd3: ;
        xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
        t214 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(t214));
        *out_eax = t214;
        *out_edx = edx;
        t215 = xi_ld32(XI_PTR(unsigned char *, t214));
        t216 = pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, t215 + 0xf4u)), 0x12u, 0u, t215, 0u, 3u, t214, 0u, 0u);
        t217 = (*out_ecx);
        t218 = (*out_edx);
        eax = t216;
        ecx = t217;
        edx = t218;
    }
    else
    {
    E_1017dcae: ;
        if (xi_ld32(XI_PTR(unsigned char *, eax + 0x40u)) == 0u)
        {
    E_1017dcb9: ;
            eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x44u));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x40u));
    E_1017dcb5: ;
            eax = ecx;
        }
    E_1017dcbc: ;
        xi_st32(pnx_sp0 + (-472), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
        t209 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(t209));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t209));
        t210 = xi_ld32(XI_PTR(unsigned char *, t209));
        t211 = pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, t210 + 0xf4u)), 0x12u, 0u, t209, 0u, 3u, t209, 0u, eax);
        t212 = (*out_ecx);
        t213 = (*out_edx);
        eax = t211;
        ecx = t212;
        edx = t213;
    E_1017dcd1: ;
    }
    E_1017dce8: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebx + 0x1cu)) != 2u) goto L_1017dd7c;
    E_1017dcf2: ;
    *out_edx = arg2;
    d219 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx + 0x6cu)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x15cu)));
    xi_fpush(pnx_st, pnx_top, d219);
    t220 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t221 = (*out_edx);
    eax = t220;
    edx = t221;
    E_1017dd07: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi + 0x30u)) == 0u) goto L_1017ddcb;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi + 0x30u));
    E_1017dd13: ;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    t222 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(t222));
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t222)) + 0x14cu)), 0x12u, 0u, ecx, 0u, 4u, t222, 0u, ecx, 0xcu);
    E_1017dd29: ;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0x18u));
    t223 = xi_ld32(XI_PTR(unsigned char *, esi + 0xb0u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t223));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(1u));
    t224 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(t224));
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t224)) + 0x14cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t224)), 0u, 4u, t224, 1u, t223, 0x18u);
    E_1017dd45: ;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
    t225 = xi_ld32(XI_PTR(unsigned char *, esi + 0xb8u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t225));
    t226 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t226));
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t226)) + 0x154u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t226)), 0u, 3u, t226, t225, 0u);
    E_1017dd5f: ;
    t227 = xi_ld32(XI_PTR(unsigned char *, esi + 0x18u));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t227));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    t228 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t228));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(0u));
    t229 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x2cu));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t229));
    *out_ebx = ebx;
    KO_MapLocation_DrawBGModelMIME(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0u, t227, t229, 0u, t228, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x1ecu), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
    E_1017dd7a: ;
    goto L_1017ddba;
L_1017dd7c: ;
    E_1017dd7c: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x28u)) == 0u) goto L_1017ddcb;
    ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x28u));
    E_1017dd83: ;
    t230 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x24u));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t230));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    t231 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(t231));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t231));
    t232 = xi_ld32(XI_PTR(unsigned char *, t231));
    pnx_gcall_at((pnx_sp0_src - 0x1d4u), xi_ld32(XI_PTR(unsigned char *, t232 + 0x14cu)), 0x12u, 0u, ecx, 0u, 4u, t231, 0u, ecx, t230);
    t233 = (*out_edx);
    edx = t233;
    E_1017dd9b: ;
    t234 = xi_ld32(XI_PTR(unsigned char *, esi + 0x18u));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t234));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    t235 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x2cu));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t235));
    *out_ebx = ebx;
    KO_MapLocation_fn_1000cb20(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t235, 0u, t234, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x1e4u), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
    E_1017ddb0: ;
    edi = xi_ld32(pnx_sp0 + (-428));
    goto L_1017ddb4;
    return;
}
