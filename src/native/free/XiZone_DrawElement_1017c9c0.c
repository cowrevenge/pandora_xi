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
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1e8u;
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
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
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
    ;
;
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
E_1017c9c0:
    xi_st32(pnx_sp0 + (-456), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-460), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-464), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-468), (uint32_t)(in_edi));
    if (arg3 == 0u) goto L_1017cadd;
E_1017c9d8:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38e1cu));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(arg2 + 0x40u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, 0x102d6f23u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))), (uint32_t)(uintptr_t)(arg2 + 0x40u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x38e1cu)));
    t1 = (*out_edx);
    edx = t1;
E_1017c9f7:
    d2 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (233020)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (36)));
    d3 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (233004)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32)));
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-192));
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (233012)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32))) + xi_fr(pnx_fcw, (double)xi_ldf32(self + (232996)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (28)))) + xi_fr(pnx_fcw, (double)xi_ldf32(self + (233028)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (36)))) + (double)xi_ldf32(self + (233044)));
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (233008)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32))) + xi_fr(pnx_fcw, (double)xi_ldf32(self + (232992)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (28)))) + xi_fr(pnx_fcw, (double)xi_ldf32(self + (233024)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (36)))) + (double)xi_ldf32(self + (233040)));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 + d2) + xi_fr(pnx_fcw, (double)xi_ldf32(self + (232988)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (28)))) + (double)xi_ldf32(self + (233036)));
    xi_stf32(pnx_sp0 + (-432), (float)((float)(double)(float)d4));
    d7 = xi_fr(pnx_fcw, d6 - (double)xi_ldf32(self + (233712)));
    xi_stf32(pnx_sp0 + (-448), (float)((float)(double)(float)d7));
    d8 = xi_fr(pnx_fcw, (double)(float)d4 - (double)xi_ldf32(self + (233720)));
    d9 = xi_fr(pnx_fcw, d5 - (double)xi_ldf32(self + (233716)));
    d10 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * d8) + xi_fr(pnx_fcw, d9 * d9)) + xi_fr(pnx_fcw, (double)(float)d7 * (double)(float)d7));
    xi_stf32(pnx_sp0 + (-448), (float)((float)d10));
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (11)) == 0u)
    {
        loc_1c0_f = d10;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * d8) + xi_fr(pnx_fcw, d9 * d9)) + xi_fr(pnx_fcw, (double)(float)d7 * (double)(float)d7));
        goto L_1017cab4;
    }
    loc_1c0_f = d10;
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * d8) + xi_fr(pnx_fcw, d9 * d9)) + xi_fr(pnx_fcw, (double)(float)d7 * (double)(float)d7));
E_1017caa0:
    d11 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (234536)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (208)));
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
E_1017cac7:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(arg2 + 0xf4u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38edcu));
    eax = arg2 + 0xf4u;
    loc_1dc = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38edcu);
    loc_1c8 = xi_ld32(pnx_sp0 + (-456));
    loc_1cc = xi_ld32(pnx_sp0 + (-460));
    loc_1d0 = xi_ld32(pnx_sp0 + (-464));
    loc_1d4 = xi_ld32(pnx_sp0 + (-468));
L_1017cb53: ;
E_1017cb53:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    t19 = VisibleCheck(loc_1dc, arg2 + 0xf4u, ebx, edi, esi, 0u, (pnx_esp - 0xcu), loc_1dc, pnx_st, pnx_top, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t19;
E_1017cb5a:
    if (eax != 0u)
    {
        loc_1c8 = xi_ld32(pnx_sp0 + (-456));
        loc_1cc = xi_ld32(pnx_sp0 + (-460));
        loc_1d0 = xi_ld32(pnx_sp0 + (-464));
        loc_1d4 = xi_ld32(pnx_sp0 + (-468));
        goto L_1017ddff;
    }
E_1017cb62:
    d20 = (double)xi_ldf32(pnx_sp0 + (-448));
    d21 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (204));
    if ((xi_fsw(d20, d21, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d20, d21, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1017cb81:
        d22 = (double)xi_ldf32(pnx_sp0 + (-448));
        d23 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (200));
        if ((xi_fsw(d22, d23, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
E_1017cb99:
            ebx = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
        }
        else
        {
E_1017cb94:
            ebx = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
        }
    }
    else
    {
E_1017cb7c:
        ebx = xi_ld32(XI_PTR(unsigned char *, arg2) + (16));
    }
E_1017cb9c:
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
E_1017cba8:
    t24 = xi_ld32(self + (234568)) + 1u;
    t25 = xi_ld32(self + (233728));
    xi_st32(self + (234568), (uint32_t)(t24));
    if (t25 != xi_ld32(XI_PTR(unsigned char *, arg2) + (228)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (228));
E_1017cbd0:
        xi_st32(self + (233728), (uint32_t)(eax));
        if (eax == 0u) goto L_1017cc2d;
E_1017cbda:
        if (xi_ld32(XI_PTR(unsigned char *, arg1 + eax * 0x4cu - 0x48u)) == 0u) goto L_1017cc58;
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + eax * 0x4cu - 0x48u));
E_1017cbe8:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_1017cc58;
        esi = eax + 8u;
E_1017cbf2:
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0x63u) goto L_1017cc58;
E_1017cbf7:
        xi_st32(self + (234588), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-472), (uint32_t)(1u));
        t26 = xi_ld32(self + (234672));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t26));
        t27 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(t27));
        *out_eax = t27;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        t28 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t27) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t26), (uint32_t)(uintptr_t)(t27), (uint32_t)(uintptr_t)(t26), 1u);
        eax = t28;
E_1017cc18:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(esi));
        t29 = xi_ld32(self + (234672));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t29));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t29, esi, in_df, 0u, ebx, edi, esi, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx);
E_1017cc2b:
L_1017cc51: ;
E_1017cc51:
        loc_1c0 = xi_ld32(pnx_sp0 + (-448));
    }
L_1017cc58: ;
E_1017cc58:
    if (xi_ld32(self + (233732)) != xi_ld32(XI_PTR(unsigned char *, arg2) + (232)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (232));
E_1017cc6c:
        xi_st32(self + (233732), (uint32_t)(eax));
        if (eax == 0u) goto L_1017ccc9;
E_1017cc76:
        if (xi_ld32(XI_PTR(unsigned char *, arg1 + eax * 0x4cu - 0x48u)) == 0u) goto L_1017ccf4;
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + eax * 0x4cu - 0x48u));
E_1017cc84:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_1017ccf4;
        esi = eax + 8u;
E_1017cc8e:
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0x63u) goto L_1017ccf4;
E_1017cc93:
        xi_st32(self + (234592), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-472), (uint32_t)(1u));
        t32 = xi_ld32(self + (234676));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t32));
        t33 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(t33));
        *out_eax = t33;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        t34 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t33) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t32), (uint32_t)(uintptr_t)(t33), (uint32_t)(uintptr_t)(t32), 1u);
        eax = t34;
E_1017ccb4:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(esi));
        t35 = xi_ld32(self + (234676));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t35));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t35, esi, in_df, 0u, ebx, edi, esi, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx);
E_1017ccc7:
L_1017cced: ;
E_1017cced:
        loc_1c0 = xi_ld32(pnx_sp0 + (-448));
    }
L_1017ccf4: ;
E_1017ccf4:
    if (xi_ld32(self + (233736)) == xi_ld32(XI_PTR(unsigned char *, arg2) + (236)))
    {
        edx = xi_ld32(self + (233736));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (236));
E_1017cd08:
        xi_st32(self + (233736), (uint32_t)(eax));
        if (eax == 0u) goto L_1017cd65;
E_1017cd12:
        if (xi_ld32(XI_PTR(unsigned char *, arg1 + eax * 0x4cu - 0x48u)) == 0u)
        {
            edx = eax * 9u;
            goto L_1017cd90;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + eax * 0x4cu - 0x48u));
E_1017cd20:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            goto L_1017cd90;
        }
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        esi = eax + 8u;
E_1017cd2a:
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0x63u) goto L_1017cd90;
E_1017cd2f:
        xi_st32(self + (234596), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-472), (uint32_t)(1u));
        t38 = xi_ld32(self + (234680));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t38));
        t39 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(t39));
        *out_eax = t39;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        t40 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t39) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t38), (uint32_t)(uintptr_t)(t39), (uint32_t)(uintptr_t)(t38), 1u);
        eax = t40;
E_1017cd50:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(esi));
        t41 = xi_ld32(self + (234680));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t41));
        *out_edx = t41;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t41, esi, in_df, 0u, ebx, edi, esi, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx);
        t42 = (*out_edx);
        edx = t42;
E_1017cd63:
L_1017cd89: ;
E_1017cd89:
        loc_1c0 = xi_ld32(pnx_sp0 + (-448));
    }
L_1017cd90: ;
E_1017cd90:
    if (xi_ld32(self + (233740)) != xi_ld32(XI_PTR(unsigned char *, arg2) + (240)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (240));
E_1017cda4:
        xi_st32(self + (233740), (uint32_t)(eax));
        if (eax == 0u)
        {
E_1017ce00:
            xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
            t51 = xi_ld32(self + (234684));
            xi_st32(pnx_sp0 + (-476), (uint32_t)(t51));
            t52 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-480), (uint32_t)(t52));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t52) + (0));
            t53 = xi_ld32(XI_PTR(unsigned char *, t52) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t53) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t51), (uint32_t)(uintptr_t)(t52), (uint32_t)(uintptr_t)(t51), 0u);
            t54 = (*out_edx);
            edx = t54;
E_1017ce1b:
            xi_st32(self + (234600), (uint32_t)(0u));
            loc_1c0 = xi_ld32(pnx_sp0 + (-448));
        }
        else
        {
E_1017cdae:
            if (xi_ld32(XI_PTR(unsigned char *, arg1 + eax * 0x4cu - 0x48u)) == 0u)
            {
                edx = eax * 0x13u;
            }
            else
            {
                edx = eax * 0x13u;
                eax = xi_ld32(XI_PTR(unsigned char *, arg1 + eax * 0x4cu - 0x48u));
E_1017cdbc:
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
                {
                    esi = eax + 8u;
E_1017cdc6:
                    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0x63u)
                    {
E_1017cdcb:
                        t46 = xi_ld32(self + (234684));
                        xi_st32(self + (234600), (uint32_t)(esi));
                        xi_st32(pnx_sp0 + (-472), (uint32_t)(1u));
                        xi_st32(pnx_sp0 + (-476), (uint32_t)(t46));
                        t47 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                        xi_st32(pnx_sp0 + (-480), (uint32_t)(t47));
                        *out_edx = t46;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
                        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t47) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t47) + (0))), (uint32_t)(uintptr_t)(t47), (uint32_t)(uintptr_t)(t46), 1u);
                        t48 = (*out_edx);
                        edx = t48;
E_1017cdeb:
                        xi_st32(pnx_sp0 + (-472), (uint32_t)(esi));
                        t49 = xi_ld32(self + (234684));
                        xi_st32(pnx_sp0 + (-476), (uint32_t)(t49));
                        *out_edx = edx;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
                        KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t49, esi, in_df, 0u, ebx, edi, esi, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx);
                        t50 = (*out_edx);
                        edx = t50;
E_1017cdfe:
                        loc_1c0 = xi_ld32(pnx_sp0 + (-448));
                    }
                }
            }
        }
    }
E_1017ce25:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (28)) > 3u)
    {
        loc_1c4 = xi_ld32(pnx_sp0 + (-452));
        goto L_1017d3da;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (28));
E_1017ce31:
    t55 = xi_ld32(XI_PTR(unsigned char *, 0x1017de0cu + eax * 4u));
    switch (t55 - XI_RD)
    {
    case 0x1017ce38u: goto L_1017ce38;
    case 0x1017ce7du: goto L_1017ce7d;
    case 0x1017cebcu: goto L_1017cebc;
    default: XI_TRAP(0x1017ce31u, "switch");
    }
    return;
L_1017cab4: ;
E_1017cab4:
    d12 = (double)xi_ldf32(self + (234532));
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
E_1017cadd:
    d13 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (36)) - (double)xi_ldf32(self + (233720)));
    d14 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32)) - (double)xi_ldf32(self + (233716)));
    d15 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (28)) - (double)xi_ldf32(self + (233712)));
    d16 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * d13) + xi_fr(pnx_fcw, d14 * d14)) + xi_fr(pnx_fcw, d15 * d15));
    xi_stf32(pnx_sp0 + (-448), (float)((float)d16));
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (11)) == 0u)
    {
        eax = (arg3 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (11));
        loc_1c0_f = d16;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * d13) + xi_fr(pnx_fcw, d14 * d14)) + xi_fr(pnx_fcw, d15 * d15));
        goto L_1017cb32;
    }
    eax = (arg3 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (11));
    loc_1c0_f = d16;
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * d13) + xi_fr(pnx_fcw, d14 * d14)) + xi_fr(pnx_fcw, d15 * d15));
E_1017cb20:
    d17 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (234536)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (208)));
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
E_1017cb45:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(arg2 + 0xf4u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38fdcu));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38fdcu);
    loc_1dc = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38fdcu);
    loc_1c8 = in_ebx;
    loc_1cc = in_ebp;
    loc_1d0 = in_esi;
    loc_1d4 = in_edi;
    goto L_1017cb53;
L_1017cb32: ;
E_1017cb32:
    d18 = (double)xi_ldf32(self + (234532));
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
E_1017cc2d:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
    t30 = xi_ld32(self + (234672));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t30));
    t31 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t31));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t31) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t31) + (0))), (uint32_t)(uintptr_t)(t31), (uint32_t)(uintptr_t)(t30), 0u);
E_1017cc47:
    xi_st32(self + (234588), (uint32_t)(0u));
    goto L_1017cc51;
L_1017ccc9: ;
E_1017ccc9:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
    t36 = xi_ld32(self + (234676));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t36));
    t37 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t37));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t37) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t37) + (0))), (uint32_t)(uintptr_t)(t37), (uint32_t)(uintptr_t)(t36), 0u);
E_1017cce3:
    xi_st32(self + (234592), (uint32_t)(0u));
    goto L_1017cced;
L_1017cd65: ;
E_1017cd65:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
    t43 = xi_ld32(self + (234680));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t43));
    t44 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t44));
    *out_edx = t43;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t44) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t44) + (0))), (uint32_t)(uintptr_t)(t44), (uint32_t)(uintptr_t)(t43), 0u);
    t45 = (*out_edx);
    edx = t45;
E_1017cd7f:
    xi_st32(self + (234596), (uint32_t)(0u));
    goto L_1017cd89;
L_1017ce38: ;
E_1017ce38:
    t110 = xi_ld32(self + (234580));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t110));
    t111 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t111));
    *out_edx = t110;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t111) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t111) + (0))), (uint32_t)(uintptr_t)(t111), (uint32_t)(uintptr_t)(t110));
    t112 = (*out_edx);
    edx = t112;
E_1017ce51:
    xi_st32(pnx_sp0 + (-452), (uint32_t)(0u));
    if (xi_ld32(self + (234652)) != 1u)
    {
        edi = 0u;
        loc_1c4 = 0u;
        loc_1c0 = xi_ld32(pnx_sp0 + (-448));
    }
    else
    {
E_1017ce66:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
        t113 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t113));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t113) + (0))) + (352))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t113) + (0))), (uint32_t)(uintptr_t)(t113), 0u);
        t114 = (*out_edx);
        edx = t114;
E_1017ce78:
        edi = 0u;
        loc_1c4 = xi_ld32(pnx_sp0 + (-452));
        loc_1c0 = xi_ld32(pnx_sp0 + (-448));
    }
L_1017d3de: ;
E_1017d3de:
    if (xi_ld32(self + (233780)) != edi)
    {
E_1017d3e6:
        xi_st32(self + (233780), (uint32_t)(edi));
        xi_st32(self + (233784), (uint32_t)(0xffffffffu));
    }
E_1017d3f6:
    if (xi_ld32(self + (233784)) == xi_ld32(XI_PTR(unsigned char *, arg2) + (224))) goto L_1017d806;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (224));
E_1017d411:
    xi_st32(self + (233784), (uint32_t)(ecx));
    if (ecx == 0u) goto L_1017d66c;
E_1017d41f:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3933cu));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39338u));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39334u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    (XiZone_fn_10189120(XI_CAST(struct XiZone *, ecx), (uint32_t)(uintptr_t)(self + 0x39334u), (uint32_t)(uintptr_t)(self + 0x39338u), (uint32_t)(uintptr_t)(self + 0x3933cu), 0u, (uint32_t)(uintptr_t)(self + 0x39338u), (uint32_t)(uintptr_t)(self + 0x3933cu), 0u, 0u, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1017d43b:
    t115 = xi_ld32(self + (234292));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t115));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0x22u));
    t116 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t116));
    *out_eax = t116;
    *out_edx = t115;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    t117 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t116), 0x22u, (uint32_t)(uintptr_t)(t115));
    t118 = (*out_edx);
    eax = t117;
    edx = t118;
E_1017d452:
    if (edi == 0u)
    {
        ecx = xi_ld32(self + (233784));
        goto L_1017d58d;
    }
    ecx = xi_ld32(self + (233784));
E_1017d466:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39260u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    (XiZone_fn_10188ca0(XI_CAST(struct XiZone *, ecx), (uint32_t)(uintptr_t)(self + 0x39260u), 0u, ebx, edi, esi, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t119 = (*out_edx);
    edx = t119;
E_1017d46e:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39260u);
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-424));
    ecx = 0x1au;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-424))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    Light_ApplyTimeOfDayTint(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(pnx_sp0_src + (uint32_t)(-424)), (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-424)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
E_1017d489:
    t120 = xi_ld32(self + (234144));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(t120));
    t121 = xi_ld32(self + (234148));
    xi_st32(pnx_sp0 + (-436), (uint32_t)(t121));
    t122 = xi_ld32(self + (234152));
    xi_st32(pnx_sp0 + (-432), (uint32_t)(t122));
    xi_st32(self + (234716), (uint32_t)(0u));
    xi_st32(self + (234816), (uint32_t)(t120));
    xi_st32(self + (234820), (uint32_t)(t121));
    t123 = xi_ld32(pnx_sp0 + (-420));
    xi_st32(self + (234704), (uint32_t)(t123));
    xi_st32(self + (234824), (uint32_t)(t122));
    t124 = xi_ld32(pnx_sp0 + (-416));
    t125 = xi_ld32(pnx_sp0 + (-412));
    xi_st32(self + (234708), (uint32_t)(t124));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x394e0u));
    t126 = xi_ld32(self + (233784));
    xi_st32(self + (234712), (uint32_t)(t125));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    (KO_MapLocation_setup_ambient_float(0u, XI_CAST(unsigned char *, t126), (uint32_t)(uintptr_t)(self + 0x394e0u), in_fswx, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
E_1017d4fb:
    d127 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (234296)) - (double)xi_ldf32(self + (234300)));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(5u));
    t128 = xi_ld32(self + (234296));
    xi_st32(self + (234760), (uint32_t)(t128));
    d129 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (234828)) / d127);
    xi_stf32(self + (234752), (float)((float)d129));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x394c0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(5u));
    t130 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(t130));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (316))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t130), 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x394c0u)), 5u);
E_1017d534:
    t131 = xi_ld32(self + (234300));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t131));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0x24u));
    t132 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t132));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t132) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t132) + (0))), (uint32_t)(uintptr_t)(t132), 0x24u, (uint32_t)(uintptr_t)(t131));
E_1017d54e:
    t133 = xi_ld32(self + (234296));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t133));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0x25u));
    edx = t133;
    loc_1dc = 0x25u;
    loc_1d8 = t133;
L_1017d7e6: ;
E_1017d7e6:
    t169 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t169));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t169) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t169) + (0))), (uint32_t)(uintptr_t)(t169), (uint32_t)(uintptr_t)(loc_1dc), (uint32_t)(uintptr_t)(loc_1d8));
    t170 = (*out_edx);
    edx = t170;
E_1017d7f7:
    ebx = xi_ld32(pnx_sp0 + (-448));
    edi = xi_ld32(pnx_sp0 + (-452));
    loc_1c4 = xi_ld32(pnx_sp0 + (-452));
    loc_1c0 = xi_ld32(pnx_sp0 + (-448));
L_1017d806: ;
E_1017d806:
    if (edi == 0u) goto L_1017d650;
E_1017d80e:
    if (arg3 == 0u)
    {
E_1017d850:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38f5cu));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(arg2 + 0x40u));
        xi_st32(pnx_sp0 + (-480), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-424))));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        pnx_gcall_at(pnx_esp, 0x102d6f23u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-424))), (uint32_t)(uintptr_t)(arg2 + 0x40u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x38f5cu)));
E_1017d86c:
        ebx = arg2 + 0x80u;
    }
    else
    {
E_1017d819:
        xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-192))));
        xi_st32(pnx_sp0 + (-476), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        pnx_gcall_at(pnx_esp, 0x102d716cu, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-192))));
E_1017d82e:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38f5cu));
        xi_st32(pnx_sp0 + (-476), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-192))));
        xi_st32(pnx_sp0 + (-480), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-424))));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        pnx_gcall_at(pnx_esp, 0x102d6f23u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-424))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-192))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x38f5cu)));
E_1017d84e:
        ebx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    }
E_1017d872:
    xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-424));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-476), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, 0x102d716cu, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
E_1017d899:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    t171 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(t171));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (316))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(uintptr_t)(t171), 0u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))), 4u);
E_1017d8b7:
    d172 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (32)) * (double)xi_ldf32(self + (234824)));
    d173 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (16)) * (double)xi_ldf32(self + (234820)));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(1u));
    d174 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d173 + d172) + xi_fr(pnx_fcw, (double)xi_ldf32(self + (234816)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0))));
    xi_stf32(pnx_sp0 + (-440), (float)((float)(double)(float)-d174));
    d175 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (20)) * (double)xi_ldf32(self + (234820))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (36)) * (double)xi_ldf32(self + (234824)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (4)) * (double)xi_ldf32(self + (234816))));
    xi_stf32(pnx_sp0 + (-436), (float)((float)(double)(float)-d175));
    d176 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (24)) * (double)xi_ldf32(self + (234820))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (40)) * (double)xi_ldf32(self + (234824)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (8)) * (double)xi_ldf32(self + (234816))));
    xi_stf32(pnx_sp0 + (-432), (float)((float)(double)(float)-d176));
    xi_st32(pnx_sp0 + (-476), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-440))));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(4u));
    t177 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(t177));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-440));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (316))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t177), 4u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-440))), 1u);
    t178 = (*out_edx);
    edx = t178;
E_1017d940:
    ebx = xi_ld32(pnx_sp0 + (-448));
L_1017d961: ;
E_1017d961:
    if (xi_ld32(self + (233752)) != xi_ld8(XI_PTR(unsigned char *, arg2) + (14)))
    {
        eax = xi_ld8(XI_PTR(unsigned char *, arg2) + (14));
E_1017d970:
        xi_st32(self + (233752), (uint32_t)(eax));
        if (eax != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0));
            edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_1017d989:
            xi_st32(pnx_sp0 + (-472), (uint32_t)(1u));
            loc_1d8 = 1u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0));
            edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_1017d985:
            xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
            loc_1d8 = 0u;
        }
E_1017d98b:
        xi_st32(pnx_sp0 + (-476), (uint32_t)(0x8fu));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(eax));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0x8fu, (uint32_t)(uintptr_t)(loc_1d8));
        t180 = (*out_edx);
        edx = t180;
    }
E_1017d997:
    if (xi_ld32(self + (233724)) != (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg2) + (212)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg2) + (212));
E_1017d9a6:
        xi_st32(self + (233724), (uint32_t)(eax));
        if (eax == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0));
            edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_1017d9bf:
            xi_st32(pnx_sp0 + (-472), (uint32_t)(3u));
            loc_1d8 = 3u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0));
            edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_1017d9bb:
            xi_st32(pnx_sp0 + (-472), (uint32_t)(2u));
            loc_1d8 = 2u;
        }
E_1017d9c1:
        xi_st32(pnx_sp0 + (-476), (uint32_t)(0x16u));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(eax));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0x16u, (uint32_t)(uintptr_t)(loc_1d8));
        t181 = (*out_edx);
        edx = t181;
E_1017d9ca:
        xi_st32(self + (233760), (uint32_t)(0u));
    }
E_1017d9d4:
    if (xi_ld32(self + (233744)) != (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg2) + (214)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg2) + (214));
E_1017d9e7:
        xi_st32(self + (233744), (uint32_t)(eax));
        if (eax == 0u) goto L_1017da2e;
E_1017d9f2:
        if (eax == 1u) goto L_1017da2a;
        eax = eax - 1u;
E_1017d9f5:
        if (eax != 1u) goto L_1017da74;
E_1017d9f8:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(0xfu));
        t182 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(t182));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t182) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t182) + (0))), (uint32_t)(uintptr_t)(t182), 0xfu, 0u);
E_1017da0e:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(0xdu));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
        t183 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-484), (uint32_t)(t183));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t183) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t183) + (0))), (uint32_t)(uintptr_t)(t183), 0u, 0xdu, 3u);
E_1017da26:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(3u));
        loc_1d8 = 3u;
L_1017da5e: ;
E_1017da5e:
        xi_st32(pnx_sp0 + (-476), (uint32_t)(0xeu));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
        t186 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-484), (uint32_t)(t186));
        *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
        t187 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t186) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t186) + (0))), (uint32_t)(uintptr_t)(t186), 0u, 0xeu, (uint32_t)(uintptr_t)(loc_1d8));
        t188 = (*out_edx);
        edx = t188;
    }
L_1017da74: ;
E_1017da74:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (104)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (104));
E_1017da7b:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(arg2));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        (KO_MapLocation_update_weather_effect(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), arg2, edi, edx, esi, in_fswx, edi, esi, (pnx_esp - 0x8u), arg2, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t189 = (*out_edx);
        edx = t189;
    }
E_1017da83:
    t190 = xi_ld32(XI_PTR(unsigned char *, ebx) + (96));
    xi_st32(pnx_sp0 + (-428), (uint32_t)(t190));
    xi_st32(pnx_sp0 + (-444), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (68)) <= 0)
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
E_1017da9d:
    xi_st32(pnx_sp0 + (-448), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (0)) <= 0) goto L_1017dde4;
    esi = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
    loc_1c0 = 0u;
L_1017dab2: ;
E_1017dab2:
    if (xi_ld32(pnx_sp0 + (-452)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-452));
E_1017daba:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(0x10621c08u));
        t191 = xi_ld32(self + (234664));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t191));
        *out_edx = t191;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t191, 0x10621c08u, in_df, 0u, ebx, edi, esi, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx);
        t192 = (*out_edx);
        edx = t192;
        loc_1ac = xi_ld32(pnx_sp0 + (-428));
        loc_1bc = xi_ld32(pnx_sp0 + (-444));
        loc_1c0 = xi_ld32(pnx_sp0 + (-448));
    }
E_1017dad1:
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (32)) != xi_ld32(self + (233748)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (32));
E_1017dae1:
        xi_st32(self + (233748), (uint32_t)(eax));
        if (xi_ld16(XI_PTR(unsigned char *, esi) + (32)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0));
E_1017db2a:
            xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-476), (uint32_t)(0x1bu));
            xi_st32(pnx_sp0 + (-480), (uint32_t)(eax));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0x1bu, 0u);
E_1017db35:
            xi_st32(pnx_sp0 + (-472), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-476), (uint32_t)(0xeu));
            t194 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-480), (uint32_t)(t194));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t194) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t194) + (0))), (uint32_t)(uintptr_t)(t194), 0xeu, 1u);
E_1017db4b:
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            edx = (XI_GLOBAL(uint32_t, 0x10632038u));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0));
E_1017daf8:
            xi_st32(pnx_sp0 + (-472), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-476), (uint32_t)(0x1bu));
            xi_st32(pnx_sp0 + (-480), (uint32_t)(eax));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0x1bu, 1u);
E_1017db03:
            xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-476), (uint32_t)(0xeu));
            t193 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-480), (uint32_t)(t193));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t193) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t193) + (0))), (uint32_t)(uintptr_t)(t193), 0xeu, 0u);
E_1017db19:
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            edx = (XI_GLOBAL(uint32_t, 0x10631f18u));
        }
E_1017db5a:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(edx));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(0x2fu));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(eax));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax), 0x2fu, (uint32_t)(uintptr_t)(edx));
        t195 = (*out_edx);
        edx = t195;
        loc_1ac = xi_ld32(pnx_sp0 + (-428));
        loc_1bc = xi_ld32(pnx_sp0 + (-444));
        loc_1c0 = xi_ld32(pnx_sp0 + (-448));
    }
E_1017db66:
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (36)) != xi_ld32(self + (233760)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (36));
E_1017db72:
        xi_st32(self + (233760), (uint32_t)(eax));
        if (eax == 0u)
        {
E_1017db88:
            if (xi_ld32(self + (233724)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_1017db9f:
                xi_st32(pnx_sp0 + (-472), (uint32_t)(3u));
                loc_1d8 = 3u;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_1017db9b:
                xi_st32(pnx_sp0 + (-472), (uint32_t)(2u));
                loc_1d8 = 2u;
            }
        }
        else
        {
E_1017db7c:
            xi_st32(pnx_sp0 + (-472), (uint32_t)(1u));
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            loc_1d8 = 1u;
        }
E_1017dba1:
        xi_st32(pnx_sp0 + (-476), (uint32_t)(0x16u));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(eax));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax), 0x16u, (uint32_t)(uintptr_t)(loc_1d8));
        t196 = (*out_edx);
        edx = t196;
        loc_1ac = xi_ld32(pnx_sp0 + (-428));
        loc_1bc = xi_ld32(pnx_sp0 + (-444));
        loc_1c0 = xi_ld32(pnx_sp0 + (-448));
    }
E_1017dbac:
    if (xi_ld32(pnx_sp0 + (-452)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        goto L_1017dcaa;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_1017dbbb:
    if (eax == 0u) goto L_1017dc26;
E_1017dbbf:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (64)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (64));
    }
    else
    {
E_1017dbc6:
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
    }
E_1017dbc9:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    t197 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t197));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t197) + (0));
    t198 = xi_ld32(XI_PTR(unsigned char *, t197) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t198) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t197), 0u, (uint32_t)(uintptr_t)(ecx));
    t199 = (*out_edx);
    edx = t199;
E_1017dbde:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (28)) == 0u) goto L_1017ddba;
E_1017dbe9:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (180)) == 0u) goto L_1017ddcb;
E_1017dbf7:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (188)) == 0u) goto L_1017dc60;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (188));
E_1017dc01:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (64)) == 0u)
    {
E_1017dc0c:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (64));
E_1017dc08:
        eax = ecx;
    }
E_1017dc0f:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(1u));
    t200 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t200));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t200) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t200), (uint32_t)(uintptr_t)(t200), 1u, (uint32_t)(uintptr_t)(eax));
E_1017dc24:
L_1017dc75: ;
E_1017dc75:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0x30u));
    t205 = xi_ld32(XI_PTR(unsigned char *, esi) + (180));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t205));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    t206 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(t206));
    *out_edx = t205;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t206), 0u, (uint32_t)(uintptr_t)(t205), 0x30u);
    t207 = (*out_edx);
    edx = t207;
E_1017dc92:
    t208 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t208));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(4u));
    *out_ebx = ebx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    KO_MapLocation_fn_1000cb20(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 4u, 0u, t208, 0u, ebx, edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
E_1017dca5:
L_1017ddb4: ;
E_1017ddb4:
    xi_st32(self + (234544), (uint32_t)(xi_ld32(self + (234544)) + 1u));
L_1017ddba: ;
E_1017ddba:
    t236 = xi_ld32(XI_PTR(unsigned char *, esi) + (24)) + xi_ld32(self + (234540));
    t237 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
    xi_st32(self + (234540), (uint32_t)(t236));
    edx = t237;
L_1017ddcb: ;
E_1017ddcb:
    t238 = xi_ld32(pnx_sp0 + (-448)) + 1u;
    t239 = xi_ld32(pnx_sp0 + (-448));
    xi_st32(pnx_sp0 + (-448), (uint32_t)(t238));
    if ((int32_t)(t239 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (0)))
    {
        esi = esi + 0xc0u;
        loc_1ac = xi_ld32(pnx_sp0 + (-428));
        loc_1bc = xi_ld32(pnx_sp0 + (-444));
        loc_1c0 = t238;
        goto L_1017dab2;
    }
    loc_1bc = xi_ld32(pnx_sp0 + (-444));
L_1017dde4: ;
E_1017dde4:
    xi_st32(pnx_sp0 + (-444), (uint32_t)(loc_1bc + 1u));
    xi_st32(pnx_sp0 + (-428), (uint32_t)(edi + 0x24u));
    if ((int32_t)(loc_1bc + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (68)))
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
E_1017ddff:
    *out_ebx = loc_1c8;
    *out_esi = loc_1d0;
    *out_edi = loc_1d4;
    *out_ebp = loc_1cc;
    return;
L_1017ce7d: ;
E_1017ce7d:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0x152u));
    t104 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t104));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t105 = (XI_GLOBAL(uint32_t, 0x1045666cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t104) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t104) + (0))), (uint32_t)(uintptr_t)(t104), 0x152u);
    t106 = (*out_edx);
    edx = t106;
E_1017ce94:
    if (xi_ld32(self + (234652)) == 1u)
    {
E_1017ce9d:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
        t107 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t107));
        *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
        t108 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t107) + (0))) + (352))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t107) + (0))), (uint32_t)(uintptr_t)(t107), 0u);
        t109 = (*out_edx);
        edx = t109;
    }
E_1017ceb1:
    xi_st32(pnx_sp0 + (-452), (uint32_t)(0u));
    edi = 0u;
    loc_1c4 = 0u;
    loc_1c0 = xi_ld32(pnx_sp0 + (-448));
    goto L_1017d3de;
L_1017cebc: ;
E_1017cebc:
    if (xi_ld32(self + (234652)) != 1u) goto L_1017d558;
E_1017cec9:
    XI_GLOBAL(uint32_t, 0x10639048u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10639058u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10639068u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1063904cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1063905cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1063906cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10639050u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10639060u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10639070u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10639054u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10639064u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10639074u) = (uint32_t)(0u);
;
    xi_st32(pnx_sp0 + (-444), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-452), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-320))));
    if (xi_ld32(self + (234588)) == 0u)
    {
        edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-320));
        ebx = 0x10639048u;
        loc_1bc = 0u;
        loc_1c4 = (uint32_t)(pnx_sp0_src + (uint32_t)(-320));
    }
    else
    {
        esi = xi_ld32(self + (234588));
E_1017cf67:
        d56 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (160)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (60))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (144)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (56)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (128)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (52)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (176)));
        xi_stf32(pnx_sp0 + (-320), (float)((float)(double)(float)d56));
        d57 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (164)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (60))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (148)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (56)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (132)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (52)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (180)));
        xi_stf32(pnx_sp0 + (-316), (float)((float)(double)(float)d57));
        d58 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (168)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (60))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (152)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (56)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (136)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (52)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (184)));
        xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-424))));
        xi_stf32(pnx_sp0 + (-312), (float)((float)(double)(float)d58));
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-424));
        ecx = 0x1au;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        Light_ApplyTimeOfDayTint(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(pnx_sp0_src + (uint32_t)(-424)), (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-424)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
E_1017d00d:
        xi_st32(pnx_sp0 + (-444), (uint32_t)(1u));
        d59 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(self + (234588))) + (96)) * (double)xi_ldf32(pnx_sp0 + (-420)));
        XI_GLOBAL(float, 0x10639048u) = (float)d59;
;
        d60 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(self + (234588))) + (96)) * (double)xi_ldf32(pnx_sp0 + (-416)));
        xi_st32(pnx_sp0 + (-452), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-304))));
        XI_GLOBAL(float, 0x10639058u) = (float)d60;
;
        d61 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(self + (234588))) + (96)) * (double)xi_ldf32(pnx_sp0 + (-412)));
        XI_GLOBAL(float, 0x10639068u) = (float)d61;
;
        d62 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(self + (234588))) + (76));
        XI_GLOBAL(float, 0x10639078u) = (float)xi_fr(pnx_fcw, d62 * d62);
;
        edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-304));
        ebx = 0x1063904cu;
        loc_1c0 = xi_ld32(pnx_sp0 + (-448));
        loc_1bc = 1u;
        loc_1c4 = (uint32_t)(pnx_sp0_src + (uint32_t)(-304));
    }
E_1017d073:
    if (xi_ld32(self + (234592)) != 0u)
    {
        esi = xi_ld32(self + (234592));
E_1017d081:
        d63 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (160)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (60))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (144)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (56)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (128)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (52)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (176)));
        xi_stf32(XI_PTR(unsigned char *, loc_1c4) + (0), (float)((float)d63));
        d64 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (164)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (60))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (132)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (52)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (148)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (56)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (180)));
        xi_stf32(XI_PTR(unsigned char *, loc_1c4) + (4), (float)((float)d64));
        d65 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (168)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (60))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (136)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (52)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (152)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (56)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (184)));
        xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-424))));
        xi_stf32(XI_PTR(unsigned char *, loc_1c4) + (8), (float)((float)d65));
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-424));
        ecx = 0x1au;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        Light_ApplyTimeOfDayTint(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(pnx_sp0_src + (uint32_t)(-424)), (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-424)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
E_1017d11e:
        d66 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(self + (234592))) + (96)) * (double)xi_ldf32(pnx_sp0 + (-420)));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (0), (float)((float)d66));
        d67 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(self + (234592))) + (96)) * (double)xi_ldf32(pnx_sp0 + (-416)));
        t68 = xi_ld32(pnx_sp0 + (-444)) + 1u;
        xi_st32(pnx_sp0 + (-444), (uint32_t)(t68));
        t69 = xi_ld32(self + (234592));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (16), (float)((float)d67));
        d70 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(self + (234592))) + (96)) * (double)xi_ldf32(pnx_sp0 + (-412)));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (32), (float)((float)d70));
        d71 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(self + (234592))) + (76));
        t72 = xi_ld32(pnx_sp0 + (-452)) + 0x10u;
        xi_st32(pnx_sp0 + (-452), (uint32_t)(t72));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (48), (float)((float)xi_fr(pnx_fcw, d71 * d71)));
        edx = t69;
        ebx = ebx + 4u;
        loc_1c0 = xi_ld32(pnx_sp0 + (-448));
        loc_1bc = t68;
        loc_1c4 = t72;
    }
E_1017d171:
    if (xi_ld32(self + (234596)) != 0u)
    {
        esi = xi_ld32(self + (234596));
E_1017d17f:
        d73 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (144)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (56)));
        d74 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (160)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (60)));
        xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-424))));
        d75 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d74 + d73) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (128)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (52)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (176)));
        xi_stf32(XI_PTR(unsigned char *, loc_1c4) + (0), (float)((float)d75));
        d76 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (164)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (60))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (148)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (56)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (132)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (52)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (180)));
        xi_stf32(XI_PTR(unsigned char *, loc_1c4) + (4), (float)((float)d76));
        d77 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (168)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (60))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (152)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (56)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (136)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (52)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (184)));
        xi_stf32(XI_PTR(unsigned char *, loc_1c4) + (8), (float)((float)d77));
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-424));
        ecx = 0x1au;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        Light_ApplyTimeOfDayTint(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(pnx_sp0_src + (uint32_t)(-424)), (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-424)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
E_1017d21c:
        d78 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(self + (234596))) + (96)) * (double)xi_ldf32(pnx_sp0 + (-420)));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (0), (float)((float)d78));
        d79 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(self + (234596))) + (96)) * (double)xi_ldf32(pnx_sp0 + (-416)));
        t80 = xi_ld32(pnx_sp0 + (-452)) + 0x10u;
        xi_st32(pnx_sp0 + (-452), (uint32_t)(t80));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (16), (float)((float)d79));
        t81 = xi_ld32(pnx_sp0 + (-444)) + 1u;
        d82 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(self + (234596))) + (96)) * (double)xi_ldf32(pnx_sp0 + (-412)));
        xi_st32(pnx_sp0 + (-444), (uint32_t)(t81));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (32), (float)((float)d82));
        d83 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(self + (234596))) + (76));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (48), (float)((float)xi_fr(pnx_fcw, d83 * d83)));
        edx = t81;
        ebx = ebx + 4u;
        loc_1c0 = xi_ld32(pnx_sp0 + (-448));
        loc_1bc = t81;
        loc_1c4 = t80;
    }
E_1017d26e:
    if (xi_ld32(self + (234600)) != 0u)
    {
        esi = xi_ld32(self + (234600));
E_1017d27c:
        d84 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (160)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (60))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (144)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (56)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (128)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (52)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (176)));
        xi_stf32(XI_PTR(unsigned char *, loc_1c4) + (0), (float)((float)d84));
        d85 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (164)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (60))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (132)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (52)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (148)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (56)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (180)));
        xi_stf32(XI_PTR(unsigned char *, loc_1c4) + (4), (float)((float)d85));
        d86 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (168)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (60))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (136)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (52)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (152)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (56)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (184)));
        xi_stf32(XI_PTR(unsigned char *, loc_1c4) + (8), (float)((float)d86));
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-424));
        ecx = 0x1au;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-424))));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        Light_ApplyTimeOfDayTint(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(pnx_sp0_src + (uint32_t)(-424)), (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-424)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
E_1017d319:
        d87 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(self + (234600))) + (96)) * (double)xi_ldf32(pnx_sp0 + (-420)));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (0), (float)((float)d87));
        d88 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(self + (234600))) + (96)) * (double)xi_ldf32(pnx_sp0 + (-416)));
        t89 = xi_ld32(pnx_sp0 + (-444)) + 1u;
        xi_st32(pnx_sp0 + (-444), (uint32_t)(t89));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (16), (float)((float)d88));
        d90 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(self + (234600))) + (96)) * (double)xi_ldf32(pnx_sp0 + (-412)));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (32), (float)((float)d90));
        d91 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(self + (234600))) + (76));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (48), (float)((float)xi_fr(pnx_fcw, d91 * d91)));
        loc_1c0 = xi_ld32(pnx_sp0 + (-448));
        loc_1bc = t89;
    }
E_1017d35e:
    t92 = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + loc_1bc * 4u + 0x39480u));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t92));
    t93 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t93));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t93) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t93) + (0))), (uint32_t)(uintptr_t)(t93), (uint32_t)(uintptr_t)(t92));
    esi = loc_1bc;
E_1017d37b:
    if (esi != 0u)
    {
E_1017d37f:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-476), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-320))));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(0xbu));
        t94 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-484), (uint32_t)(t94));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-320));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t94) + (0))) + (316))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t94) + (0))), (uint32_t)(uintptr_t)(t94), 0xbu, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-320))), (uint32_t)(uintptr_t)(esi));
        t95 = (*out_edx);
        edx = t95;
E_1017d39b:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(0x10639048u));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(0xfu));
        t96 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-484), (uint32_t)(t96));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t96) + (0))) + (316))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t96) + (0))), (uint32_t)(uintptr_t)(t96), 0xfu, 0x10639048u, 4u);
    }
E_1017d3b5:
    t97 = xi_ld32(self + (234644));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t97));
    t98 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t98));
    *out_edx = t97;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t98) + (0))) + (352))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t98) + (0))), (uint32_t)(uintptr_t)(t98), (uint32_t)(uintptr_t)(t97));
    t99 = (*out_edx);
    edx = t99;
E_1017d3ce:
    xi_st32(pnx_sp0 + (-452), (uint32_t)(1u));
    ebx = xi_ld32(pnx_sp0 + (-448));
    loc_1c0 = xi_ld32(pnx_sp0 + (-448));
    loc_1c4 = 1u;
L_1017d3da: ;
E_1017d3da:
    edi = loc_1c4;
    goto L_1017d3de;
L_1017d558: ;
E_1017d558:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0x152u));
    t100 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t100));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t100) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t100) + (0))), (uint32_t)(uintptr_t)(t100), 0x152u);
E_1017d56e:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
    t101 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t101));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t102 = (XI_GLOBAL(uint32_t, 0x1045666cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t101) + (0))) + (352))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t101) + (0))), (uint32_t)(uintptr_t)(t101), 0u);
    t103 = (*out_edx);
    edx = t103;
E_1017d582:
    xi_st32(pnx_sp0 + (-452), (uint32_t)(0u));
    edi = 0u;
    loc_1c4 = 0u;
    loc_1c0 = xi_ld32(pnx_sp0 + (-448));
    goto L_1017d3de;
L_1017d58d: ;
E_1017d58d:
    if (xi_ld32(self + (234660)) == 0u)
    {
        eax = xi_ld32(self + (234660));
E_1017d5c1:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39260u));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    t139 = (uint32_t)(uintptr_t)((XiZone_fn_10188ca0(XI_CAST(struct XiZone *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39260u), 0u, ebx, edi, esi, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        eax = t139;
E_1017d5c9:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39260u));
        t140 = xi_ld32(self + (234664));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t140));
        edx = t140;
    loc_1d8 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39260u);
        loc_1dc = t140;
    }
    else
    {
        eax = xi_ld32(self + (234660));
E_1017d597:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x392c8u));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39260u));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        (XiZone_fn_10188b70(XI_CAST(struct XiZone *, ecx), (uint32_t)(uintptr_t)(self + 0x39260u), (uint32_t)(uintptr_t)(self + 0x392c8u), ebx, edi, edx, esi, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t134 = (*out_edx);
        edx = t134;
E_1017d5a4:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39260u));
        t135 = xi_ld32(self + (234664));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t135));
        *out_eax = t135;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    t136 = (uint32_t)(uintptr_t)(KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t135, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39260u), in_df, 0u, ebx, edi, esi, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx));
        t137 = (*out_edx);
        eax = t136;
        edx = t137;
E_1017d5b7:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x392c8u));
        t138 = xi_ld32(self + (234668));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t138));
    loc_1d8 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x392c8u);
        loc_1dc = t138;
    }
E_1017d5d1:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    t141 = KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), loc_1dc, loc_1d8, in_df, 0u, ebx, edi, esi, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx);
    t142 = (*out_edx);
    eax = t141;
    edx = t142;
E_1017d5dc:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39260u);
    edi = 0x10621c08u;
    ecx = 0x1au;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39330u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    (XiZone_fn_10188e00(0u, XI_CAST(struct XiZone *, xi_ld32(self + (233784))), (uint32_t)(uintptr_t)(self + 0x39330u), 0u, in_fswx, esi, (pnx_esp - 0xcu), (uint32_t)(uintptr_t)(self + 0x39330u), 0u, 0u, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_1017d5fc:
    t143 = xi_ld32(self + (234288));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t143));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0x8bu));
    t144 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t144));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t144) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t144) + (0))), (uint32_t)(uintptr_t)(t144), 0x8bu, (uint32_t)(uintptr_t)(t143));
E_1017d615:
    t145 = xi_ld32(self + (234300));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t145));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0x24u));
    t146 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t146));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t146) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t146) + (0))), (uint32_t)(uintptr_t)(t146), 0x24u, (uint32_t)(uintptr_t)(t145));
E_1017d62f:
    t147 = xi_ld32(self + (234296));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t147));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0x25u));
    t148 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t148));
    *out_edx = t147;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t148) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t148) + (0))), (uint32_t)(uintptr_t)(t148), 0x25u, (uint32_t)(uintptr_t)(t147));
    t149 = (*out_edx);
    edx = t149;
E_1017d645:
    ebx = xi_ld32(pnx_sp0 + (-448));
    loc_1c4 = xi_ld32(pnx_sp0 + (-452));
L_1017d650: ;
E_1017d650:
    if (arg3 == 0u)
    {
E_1017d94d:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(arg2 + 0x40u));
        eax = arg3;
        loc_1d8 = arg2 + 0x40u;
    }
    else
    {
E_1017d65f:
        xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-192))));
        eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-192));
        loc_1d8 = (uint32_t)(pnx_sp0_src + (uint32_t)(-192));
    }
E_1017d951:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0x100u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    (KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 0x100u, loc_1d8, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t179 = (*out_edx);
    edx = t179;
    goto L_1017d961;
L_1017d66c: ;
E_1017d66c:
    if (edi == 0u)
    {
E_1017d74a:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39180u));
        t160 = xi_ld32(self + (234664));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t160));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t160, (uint32_t)(uintptr_t)(self + 0x39180u), in_df, 0u, ebx, edi, esi, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx);
E_1017d75d:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39180u);
        edi = 0x10621c08u;
        ecx = 0x1au;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        if (xi_ld32(self + (234660)) != 0u)
        {
            eax = xi_ld32(self + (234660));
E_1017d773:
            xi_st32(pnx_sp0 + (-472), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x391e8u));
            t161 = xi_ld32(self + (234668));
            xi_st32(pnx_sp0 + (-476), (uint32_t)(t161));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
            KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t161, (uint32_t)(uintptr_t)(self + 0x391e8u), in_df, 0u, ebx, edi, esi, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx);
        }
E_1017d78c:
        t162 = xi_ld32(self + (234064));
        xi_st32(pnx_sp0 + (-472), (uint32_t)(t162));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(0x8bu));
        t163 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(t163));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t163) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t163) + (0))), (uint32_t)(uintptr_t)(t163), 0x8bu, (uint32_t)(uintptr_t)(t162));
    }
    else
    {
E_1017d67a:
        t150 = xi_ld32(self + (233920));
        xi_st32(pnx_sp0 + (-440), (uint32_t)(t150));
        t151 = xi_ld32(self + (233924));
        xi_st32(pnx_sp0 + (-436), (uint32_t)(t151));
        t152 = xi_ld32(self + (233928));
        xi_st32(pnx_sp0 + (-432), (uint32_t)(t152));
        xi_st32(self + (234816), (uint32_t)(t150));
        xi_st32(self + (234820), (uint32_t)(t151));
        xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-424))));
        xi_st32(self + (234824), (uint32_t)(t152));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39180u);
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-424));
        ecx = 0x1au;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        Light_ApplyTimeOfDayTint(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(pnx_sp0_src + (uint32_t)(-424)), (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-424)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
E_1017d6cd:
        t153 = xi_ld32(pnx_sp0 + (-420));
        t154 = xi_ld32(pnx_sp0 + (-416));
        t155 = xi_ld32(pnx_sp0 + (-412));
        xi_st32(self + (234704), (uint32_t)(t153));
        xi_st32(self + (234708), (uint32_t)(t154));
        xi_st32(self + (234712), (uint32_t)(t155));
        xi_st32(self + (234716), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-472), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x394e0u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        (KO_MapLocation_setup_ambient_float(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), (uint32_t)(uintptr_t)(self + 0x394e0u), in_fswx, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
E_1017d707:
        d156 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (234072)) - (double)xi_ldf32(self + (234076)));
        xi_st32(pnx_sp0 + (-472), (uint32_t)(5u));
        t157 = xi_ld32(self + (234072));
        xi_st32(self + (234760), (uint32_t)(t157));
        d158 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (234828)) / d156);
        xi_stf32(self + (234752), (float)((float)d158));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x394c0u));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(5u));
        t159 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-484), (uint32_t)(t159));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (316))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t159), 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x394c0u)), 5u);
E_1017d748: ;
    }
E_1017d7a9:
    t164 = xi_ld32(self + (234076));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t164));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0x24u));
    t165 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t165));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t165) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t165) + (0))), (uint32_t)(uintptr_t)(t165), 0x24u, (uint32_t)(uintptr_t)(t164));
E_1017d7c3:
    t166 = xi_ld32(self + (234072));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t166));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0x25u));
    t167 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t167));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t167) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t167) + (0))), (uint32_t)(uintptr_t)(t167), 0x25u, (uint32_t)(uintptr_t)(t166));
E_1017d7dd:
    t168 = xi_ld32(self + (234068));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t168));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0x22u));
    edx = t168;
    loc_1dc = 0x22u;
    loc_1d8 = t168;
    goto L_1017d7e6;
L_1017da2a: ;
E_1017da2a:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(1u));
    loc_1d8 = 1u;
L_1017da30: ;
E_1017da30:
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0xfu));
    t184 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t184));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t184) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t184) + (0))), (uint32_t)(uintptr_t)(t184), 0xfu, (uint32_t)(uintptr_t)(loc_1d8));
E_1017da44:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    t185 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(t185));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t185) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t185) + (0))), (uint32_t)(uintptr_t)(t185), 0u, 0xdu, 1u);
E_1017da5c:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(1u));
    loc_1d8 = 1u;
    goto L_1017da5e;
L_1017da2e: ;
E_1017da2e:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
    loc_1d8 = 0u;
    goto L_1017da30;
L_1017dc26: ;
E_1017dc26:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    t201 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t201));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t201) + (0));
    t202 = xi_ld32(XI_PTR(unsigned char *, t201) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t202) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(uintptr_t)(t201), 0u, 0u);
    t203 = (*out_edx);
    edx = t203;
E_1017dc3c:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (40)) == 0u) goto L_1017ddcb;
E_1017dc47:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (28)) == 0u) goto L_1017ddba;
E_1017dc52:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (180)) == 0u) goto L_1017ddcb;
L_1017dc60: ;
E_1017dc60:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(1u));
    t204 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t204));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t204) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t204) + (0))), (uint32_t)(uintptr_t)(t204), 1u, 0u);
    goto L_1017dc75;
L_1017dcaa: ;
E_1017dcaa:
    if (eax == 0u)
    {
E_1017dcd3:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
        t214 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(t214));
        *out_eax = t214;
        *out_edx = edx;
        t215 = xi_ld32(XI_PTR(unsigned char *, t214) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        t216 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t215) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t215), (uint32_t)(uintptr_t)(t214), 0u, 0u);
        t217 = (*out_ecx);
        t218 = (*out_edx);
        eax = t216;
        ecx = t217;
        edx = t218;
    }
    else
    {
E_1017dcae:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (64)) == 0u)
        {
E_1017dcb9:
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (64));
E_1017dcb5:
            eax = ecx;
        }
E_1017dcbc:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
        t209 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(t209));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t209) + (0));
        t210 = xi_ld32(XI_PTR(unsigned char *, t209) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
        t211 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t210) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t209), (uint32_t)(uintptr_t)(t209), 0u, (uint32_t)(uintptr_t)(eax));
        t212 = (*out_ecx);
        t213 = (*out_edx);
        eax = t211;
        ecx = t212;
        edx = t213;
E_1017dcd1: ;
    }
E_1017dce8:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (28)) != 2u) goto L_1017dd7c;
E_1017dcf2:
    *out_edx = arg2;
    d219 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (108)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (348)));
    xi_fpush(pnx_st, pnx_top, d219);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    t220 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t221 = (*out_edx);
    eax = t220;
    edx = t221;
E_1017dd07:
    if (xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi + 0x30u)) == 0u) goto L_1017ddcb;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi + 0x30u));
E_1017dd13:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    t222 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(t222));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t222) + (0))) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t222), 0u, (uint32_t)(uintptr_t)(ecx), 0xcu);
E_1017dd29:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0x18u));
    t223 = xi_ld32(XI_PTR(unsigned char *, esi) + (176));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t223));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(1u));
    t224 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(t224));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t224) + (0))) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t224) + (0))), (uint32_t)(uintptr_t)(t224), 1u, (uint32_t)(uintptr_t)(t223), 0x18u);
E_1017dd45:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
    t225 = xi_ld32(XI_PTR(unsigned char *, esi) + (184));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t225));
    t226 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t226));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t226) + (0))) + (340))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t226) + (0))), (uint32_t)(uintptr_t)(t226), (uint32_t)(uintptr_t)(t225), 0u);
E_1017dd5f:
    t227 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t227));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    t228 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t228));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(0u));
    t229 = xi_ld32(XI_PTR(unsigned char *, ebx) + (44));
    xi_st32(pnx_sp0 + (-488), (uint32_t)(t229));
    *out_ebx = ebx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    KO_MapLocation_DrawBGModelMIME(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t229, 0u, t228, 0u, t227, 0u, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
E_1017dd7a:
    goto L_1017ddba;
L_1017dd7c: ;
E_1017dd7c:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (40)) == 0u) goto L_1017ddcb;
    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
E_1017dd83:
    t230 = xi_ld32(XI_PTR(unsigned char *, ebx) + (36));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t230));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(0u));
    t231 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(t231));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t231) + (0));
    t232 = xi_ld32(XI_PTR(unsigned char *, t231) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t232) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t231), 0u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t230));
    t233 = (*out_edx);
    edx = t233;
E_1017dd9b:
    t234 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t234));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    t235 = xi_ld32(XI_PTR(unsigned char *, ebx) + (44));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(t235));
    *out_ebx = ebx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);
    KO_MapLocation_fn_1000cb20(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t235, 0u, t234, 0u, ebx, edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
E_1017ddb0:
    edi = xi_ld32(pnx_sp0 + (-428));
    goto L_1017ddb4;
}
