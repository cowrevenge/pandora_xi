/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031d2b7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_input_1031d2b7_1031d2b7.h"
#include "fn_103147f1_103147f1.h"
#include "fn_10316dd0_10316dd0.h"
#include "fn_10324215_10324215.h"
#include "free_allmul_10315c20_10315c20.h"
#include "free_allshl_10312a60_10312a60.h"
#include "free_inc_1031dd13_1031dd13.h"
#include "free_inc_fragment_1031dd2d_1031dd2d.h"
#include "free_isctype_10315180_10315180.h"
#include "scanf_is_digit_1031dcdc.h"
#include "scanf_skip_whitespace_1031dd44.h"

uint32_t free_input_1031d2b7(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1e4u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_18;
    uint32_t loc_1cc;
    uint32_t loc_1d0;
    uint32_t loc_1d4;
    uint32_t loc_1d8;
    uint32_t loc_1dc;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_4;
    uint32_t loc_40;
    uint32_t loc_48;
    uint32_t loc_8;
    uint32_t of;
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
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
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
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x1031d2dcu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-468)); in_esi = xi_ld32(pnx_sp0 + (-464)); in_ebx = xi_ld32(pnx_sp0 + (-460)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-460)); *out_edi = xi_ld32(pnx_sp0 + (-468)); *out_esi = xi_ld32(pnx_sp0 + (-464)); goto E_1031d2dc;
    case 0x1031d2e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d2e1;
    case 0x1031d2e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d2e6;
    case 0x1031d2efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d2ef;
    case 0x1031d2fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d2fa;
    case 0x1031d2feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d2fe;
    case 0x1031d30du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d30d;
    case 0x1031d311u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d311;
    case 0x1031d31fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d31f;
    case 0x1031d327u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d327;
    case 0x1031d332u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d332;
    case 0x1031d335u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d335;
    case 0x1031d339u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d339;
    case 0x1031d344u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d344;
    case 0x1031d347u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d347;
    case 0x1031d350u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d350;
    case 0x1031d37eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d37e;
    case 0x1031d38cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d38c;
    case 0x1031d397u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d397;
    case 0x1031d39bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d39b;
    case 0x1031d3aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d3aa;
    case 0x1031d3aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d3ae;
    case 0x1031d3c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d3c0;
    case 0x1031d3c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d3c5;
    case 0x1031d3c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d3c7;
    case 0x1031d3ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d3cc;
    case 0x1031d3d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d3d1;
    case 0x1031d3d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d3d6;
    case 0x1031d3dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d3db;
    case 0x1031d3e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d3e0;
    case 0x1031d3e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d3e6;
    case 0x1031d3efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d3ef;
    case 0x1031d3feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d3fe;
    case 0x1031d403u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d403;
    case 0x1031d408u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d408;
    case 0x1031d40du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d40d;
    case 0x1031d412u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d412;
    case 0x1031d417u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d417;
    case 0x1031d41au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d41a;
    case 0x1031d41fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d41f;
    case 0x1031d425u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d425;
    case 0x1031d42fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d42f;
    case 0x1031d438u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d438;
    case 0x1031d44au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d44a;
    case 0x1031d454u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d454;
    case 0x1031d45au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d45a;
    case 0x1031d45eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d45e;
    case 0x1031d464u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d464;
    case 0x1031d468u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d468;
    case 0x1031d479u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d479;
    case 0x1031d47eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d47e;
    case 0x1031d483u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d483;
    case 0x1031d48fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d48f;
    case 0x1031d492u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d492;
    case 0x1031d49du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d49d;
    case 0x1031d4a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d4a1;
    case 0x1031d4a8u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d4a8;
    case 0x1031d4b1u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d4b1;
    case 0x1031d4bau: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d4ba;
    case 0x1031d4c0u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d4c0;
    case 0x1031d4c9u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d4c9;
    case 0x1031d4d2u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d4d2;
    case 0x1031d4d8u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d4d8;
    case 0x1031d4ddu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d4dd;
    case 0x1031d4e2u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d4e2;
    case 0x1031d4ebu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d4eb;
    case 0x1031d4f8u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d4f8;
    case 0x1031d4fdu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d4fd;
    case 0x1031d500u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d500;
    case 0x1031d50cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d50c;
    case 0x1031d515u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d515;
    case 0x1031d523u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d523;
    case 0x1031d531u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d531;
    case 0x1031d536u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d536;
    case 0x1031d545u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d545;
    case 0x1031d54du: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d54d;
    case 0x1031d550u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d550;
    case 0x1031d556u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d556;
    case 0x1031d55fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d55f;
    case 0x1031d566u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d566;
    case 0x1031d56fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d56f;
    case 0x1031d577u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d577;
    case 0x1031d57bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d57b;
    case 0x1031d586u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d586;
    case 0x1031d58au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d58a;
    case 0x1031d594u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d594;
    case 0x1031d5a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d5a3;
    case 0x1031d5abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d5ab;
    case 0x1031d5b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d5b3;
    case 0x1031d5bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d5bd;
    case 0x1031d5c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d5c6;
    case 0x1031d5d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031d5d4;
    case 0x1031d5ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031d5dd;
    case 0x1031d5e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d5e5;
    case 0x1031d5e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031d5e9;
    case 0x1031d5f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031d5f4;
    case 0x1031d5f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031d5f8;
    case 0x1031d602u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031d602;
    case 0x1031d611u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d611;
    case 0x1031d619u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d619;
    case 0x1031d623u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d623;
    case 0x1031d628u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d628;
    case 0x1031d631u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d631;
    case 0x1031d63bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d63b;
    case 0x1031d648u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d648;
    case 0x1031d653u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031d653;
    case 0x1031d658u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031d658;
    case 0x1031d65du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031d65d;
    case 0x1031d667u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031d667;
    case 0x1031d66cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031d66c;
    case 0x1031d675u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d675;
    case 0x1031d67bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031d67b;
    case 0x1031d684u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031d684;
    case 0x1031d68cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d68c;
    case 0x1031d690u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031d690;
    case 0x1031d69bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031d69b;
    case 0x1031d69fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031d69f;
    case 0x1031d6a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031d6a9;
    case 0x1031d6b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d6b1;
    case 0x1031d6bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d6bb;
    case 0x1031d6c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d6c7;
    case 0x1031d6d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d6d1;
    case 0x1031d6edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d6ed;
    case 0x1031d6f5u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d6f5;
    case 0x1031d6fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d6fa;
    case 0x1031d704u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d704;
    case 0x1031d70au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d70a;
    case 0x1031d70eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d70e;
    case 0x1031d718u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d718;
    case 0x1031d723u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d723;
    case 0x1031d72cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d72c;
    case 0x1031d734u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d734;
    case 0x1031d73du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d73d;
    case 0x1031d742u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d742;
    case 0x1031d74eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d74e;
    case 0x1031d75bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d75b;
    case 0x1031d766u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d766;
    case 0x1031d76cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d76c;
    case 0x1031d770u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d770;
    case 0x1031d780u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d780;
    case 0x1031d78au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d78a;
    case 0x1031d78fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d78f;
    case 0x1031d794u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d794;
    case 0x1031d79au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d79a;
    case 0x1031d7a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d7a0;
    case 0x1031d7abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d7ab;
    case 0x1031d7b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d7b1;
    case 0x1031d7bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d7ba;
    case 0x1031d7c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d7c5;
    case 0x1031d7d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031d7d0;
    case 0x1031d7d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031d7d5;
    case 0x1031d7e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031d7e1;
    case 0x1031d7e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031d7e3;
    case 0x1031d7e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031d7e9;
    case 0x1031d7f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d7f5;
    case 0x1031d7ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031d7ff;
    case 0x1031d80au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d80a;
    case 0x1031d814u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d814;
    case 0x1031d81au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d81a;
    case 0x1031d81eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d81e;
    case 0x1031d823u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d823;
    case 0x1031d827u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d827;
    case 0x1031d834u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d834;
    case 0x1031d83du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d83d;
    case 0x1031d842u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d842;
    case 0x1031d84bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d84b;
    case 0x1031d84eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d84e;
    case 0x1031d854u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d854;
    case 0x1031d859u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d859;
    case 0x1031d85du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d85d;
    case 0x1031d864u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d864;
    case 0x1031d869u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d869;
    case 0x1031d86du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d86d;
    case 0x1031d871u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d871;
    case 0x1031d875u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d875;
    case 0x1031d87eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d87e;
    case 0x1031d896u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d896;
    case 0x1031d89au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d89a;
    case 0x1031d8b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d8b3;
    case 0x1031d8bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d8bc;
    case 0x1031d8c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d8c2;
    case 0x1031d8c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d8c5;
    case 0x1031d8dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d8da;
    case 0x1031d8dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031d8dc;
    case 0x1031d8e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031d8e2;
    case 0x1031d8f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031d8f0;
    case 0x1031d8f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d8f9;
    case 0x1031d902u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031d902;
    case 0x1031d920u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031d920;
    case 0x1031d926u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031d926;
    case 0x1031d92cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031d92c;
    case 0x1031d93fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031d93f;
    case 0x1031d948u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d948;
    case 0x1031d94cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031d94c;
    case 0x1031d95fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d95f;
    case 0x1031d96du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031d96d;
    case 0x1031d970u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d970;
    case 0x1031d978u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031d978;
    case 0x1031d980u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031d980;
    case 0x1031d98au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d98a;
    case 0x1031d98cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031d98c;
    case 0x1031d995u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031d995;
    case 0x1031d99fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031d99f;
    case 0x1031d9acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031d9ac;
    case 0x1031d9b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031d9b5;
    case 0x1031d9beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031d9be;
    case 0x1031d9c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d9c6;
    case 0x1031d9cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d9ca;
    case 0x1031d9d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d9d2;
    case 0x1031d9d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d9d8;
    case 0x1031d9ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d9dd;
    case 0x1031d9e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d9e2;
    case 0x1031d9e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d9e8;
    case 0x1031d9eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d9ee;
    case 0x1031d9f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031d9f9;
    case 0x1031d9fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); goto E_1031d9fc;
    case 0x1031d9ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d9ff;
    case 0x1031da09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031da09;
    case 0x1031da13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031da13;
    case 0x1031da18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031da18;
    case 0x1031da21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031da21;
    case 0x1031da2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031da2c;
    case 0x1031da30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031da30;
    case 0x1031da3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031da3d;
    case 0x1031da45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031da45;
    case 0x1031da53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031da53;
    case 0x1031da5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031da5f;
    case 0x1031da67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031da67;
    case 0x1031da70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031da70;
    case 0x1031da78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031da78;
    case 0x1031da7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031da7c;
    case 0x1031da87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031da87;
    case 0x1031da8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031da8b;
    case 0x1031da90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031da90;
    case 0x1031da95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031da95;
    case 0x1031daa3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031daa3;
    case 0x1031daa5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031daa5;
    case 0x1031dab4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031dab4;
    case 0x1031dabau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031daba;
    case 0x1031dacdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031dacd;
    case 0x1031dad2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031dad2;
    case 0x1031daddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031dadd;
    case 0x1031dae8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dae8;
    case 0x1031daf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031daf4;
    case 0x1031daf6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031daf6;
    case 0x1031db00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031db00;
    case 0x1031db18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031db18;
    case 0x1031db22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031db22;
    case 0x1031db27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031db27;
    case 0x1031db2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031db2c;
    case 0x1031db35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031db35;
    case 0x1031db3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031db3d;
    case 0x1031db41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031db41;
    case 0x1031db4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031db4c;
    case 0x1031db50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031db50;
    case 0x1031db55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031db55;
    case 0x1031db5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031db5a;
    case 0x1031db5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031db5f;
    case 0x1031db66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031db66;
    case 0x1031db6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031db6f;
    case 0x1031db7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031db7a;
    case 0x1031db7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031db7e;
    case 0x1031db8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031db8b;
    case 0x1031db8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031db8f;
    case 0x1031db98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031db98;
    case 0x1031db9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031db9e;
    case 0x1031dbabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dbab;
    case 0x1031dbb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dbb0;
    case 0x1031dbbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031dbbb;
    case 0x1031dbc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dbc6;
    case 0x1031dbd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031dbd2;
    case 0x1031dbd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dbd4;
    case 0x1031dbdau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dbda;
    case 0x1031dbdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dbdc;
    case 0x1031dbe1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dbe1;
    case 0x1031dbe5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dbe5;
    case 0x1031dbefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dbef;
    case 0x1031dbf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dbf5;
    case 0x1031dbf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dbf8;
    case 0x1031dbfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dbfe;
    case 0x1031dc0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dc0e;
    case 0x1031dc17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dc17;
    case 0x1031dc1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dc1b;
    case 0x1031dc1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dc1e;
    case 0x1031dc29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dc29;
    case 0x1031dc32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031dc32;
    case 0x1031dc43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031dc43;
    case 0x1031dc53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031dc53;
    case 0x1031dc5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031dc5c;
    case 0x1031dc68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031dc68;
    case 0x1031dc6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dc6b;
    case 0x1031dc71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dc71;
    case 0x1031dc76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dc76;
    case 0x1031dc7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dc7f;
    case 0x1031dc81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dc81;
    case 0x1031dc8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dc8b;
    case 0x1031dc8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dc8d;
    case 0x1031dc98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031dc98;
    case 0x1031dc9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1dc = xi_ld32(pnx_sp0 + (-476)); loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dc9d;
    case 0x1031dca2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031dca2;
    case 0x1031dca6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031dca6;
    case 0x1031dcb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031dcb0;
    case 0x1031dcbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031dcba;
    case 0x1031dcbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dcbd;
    case 0x1031dcc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dcc3;
    case 0x1031dccau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dcca;
    case 0x1031dccfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dccf;
    case 0x1031dcd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dcd4;
    case 0x1031dcd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1d8 = xi_ld32(pnx_sp0 + (-472)); loc_1d4 = xi_ld32(pnx_sp0 + (-468)); loc_1d0 = xi_ld32(pnx_sp0 + (-464)); loc_1cc = xi_ld32(pnx_sp0 + (-460)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031dcd7;
    default: break;
    }
E_1031d2b7:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    t1 = xi_ld8(pnx_sp0 + (-25));
    xi_st8(pnx_sp0 + (-25), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-460), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-464), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-468), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (0)) == 0u)
    {
        edx = in_edx;
        loc_4 = in_ebp;
        loc_1cc = in_ebx;
        loc_1d0 = in_esi;
        loc_1d4 = in_edi;
        loc_38 = 0u;
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_1031dcbd;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (0));
    esi = arg_0x8;
E_1031d2dc:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    edi = arg_0x4;
    loc_4 = in_ebp;
    loc_1cc = in_ebx;
    loc_1d0 = in_esi;
    loc_1d4 = in_edi;
    loc_8 = 0u;
    loc_38 = 0u;
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_1031d2e6: ;
E_1031d2e6:
    t2 = (XI_GLOBAL(uint32_t, 0x103d023cu));
    if ((int32_t)t2 <= 1)
    {
E_1031d2fe:
        eax = xi_ld8(XI_PTR(unsigned char *, eax * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 8u;
        ecx = (XI_GLOBAL(uint32_t, 0x103d0030u));
    }
    else
    {
E_1031d2ef:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(8u));
        xi_st32(pnx_sp0 + (-476), (uint32_t)((uint8_t)eax));
        *out_eax = (uint8_t)eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);

        t3 = free_isctype_10315180(ecx, XI_CAST(unsigned char *, (uint8_t)eax), 8u, ebx, edi, edx, esi, 0u, ebx, edi, esi, (pnx_esp - 0xcu), (uint8_t)eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
E_1031d2fa:
        ecx = xi_ld32(pnx_sp0 + (-472));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_1cc = xi_ld32(pnx_sp0 + (-460));
        loc_1d0 = xi_ld32(pnx_sp0 + (-464));
        loc_1d4 = xi_ld32(pnx_sp0 + (-468));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
E_1031d30d:
    if (eax != 0u)
    {
E_1031d311:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 - 1u));
        xi_st32(pnx_sp0 + (-472), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-480), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x1d8u;

        t5 = scanf_skip_whitespace(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), edi, eax, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
E_1031d31f:
        t7 = xi_ld32(pnx_sp0 + (-476));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(eax));
        *out_ecx = t7;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);

        *out_eax = free_inc_fragment_1031dd2d(eax, xi_ld32(pnx_sp0 + (-472)), (*out_edx), eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        ecx = t8;
        edx = t9;
E_1031d327:
        t10 = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        xi_st32(pnx_sp0 + (-480), (uint32_t)(t10));
        *out_eax = t10;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x1dcu;

        t11 = fn_103147f1(XI_CAST(unsigned char *, ecx), t10, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
        esi = esi + 1u;
E_1031d332:
L_1031d335: ;
E_1031d335:
        if (eax == 0u)
        {
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_1cc = xi_ld32(pnx_sp0 + (-460));
            loc_1d0 = xi_ld32(pnx_sp0 + (-464));
            loc_1d4 = xi_ld32(pnx_sp0 + (-468));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            goto L_1031d347;
        }
E_1031d339:
        t14 = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        xi_st32(pnx_sp0 + (-472), (uint32_t)(t14));
        *out_eax = t14;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);

        t15 = fn_103147f1(XI_CAST(unsigned char *, ecx), t14, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
        esi = esi + 1u;
E_1031d344:
        ecx = xi_ld32(pnx_sp0 + (-472));
        goto L_1031d335;
    }
L_1031d347: ;
E_1031d347:
    t17 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    if ((uint8_t)t17 != 0x25u) goto L_1031dc29;
E_1031d350:
    t18 = xi_ld8(pnx_sp0 + (-57));
    xi_st8(pnx_sp0 + (-57), (uint8_t)(0u));
    t19 = xi_ld8(pnx_sp0 + (-28));
    xi_st8(pnx_sp0 + (-28), (uint8_t)(0u));
    t20 = xi_ld8(pnx_sp0 + (-27));
    xi_st8(pnx_sp0 + (-27), (uint8_t)(0u));
    t21 = xi_ld8(pnx_sp0 + (-18));
    xi_st8(pnx_sp0 + (-18), (uint8_t)(0u));
    t22 = xi_ld8(pnx_sp0 + (-19));
    xi_st8(pnx_sp0 + (-19), (uint8_t)(0u));
    t23 = xi_ld8(pnx_sp0 + (-26));
    xi_st8(pnx_sp0 + (-26), (uint8_t)(0u));
    t24 = xi_ld8(pnx_sp0 + (-9));
    xi_st8(pnx_sp0 + (-9), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-17), (uint8_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    loc_20 = 0u;
    loc_24 = 0u;
    loc_10 = 0u;
    loc_34 = 0u;
L_1031d37e: ;
E_1031d37e:
    t25 = (XI_GLOBAL(uint32_t, 0x103d023cu));
    if ((int32_t)t25 <= 1)
    {
        ebx = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        esi = esi + 1u;
E_1031d39b:
        eax = xi_ld8(XI_PTR(unsigned char *, ebx * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 4u;
        ecx = (XI_GLOBAL(uint32_t, 0x103d0030u));
    }
    else
    {
        ebx = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        esi = esi + 1u;
E_1031d38c:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-476), (uint32_t)((uint8_t)ebx));
        *out_eax = (uint8_t)ebx;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);

        t26 = free_isctype_10315180(ecx, XI_CAST(unsigned char *, (uint8_t)ebx), 4u, ebx, edi, edx, esi, 0u, ebx, edi, esi, (pnx_esp - 0xcu), (uint8_t)ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t27 = (*out_edx);
        eax = t26;
        edx = t27;
E_1031d397:
        ecx = xi_ld32(pnx_sp0 + (-472));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_1cc = xi_ld32(pnx_sp0 + (-460));
        loc_1d0 = xi_ld32(pnx_sp0 + (-464));
        loc_1d4 = xi_ld32(pnx_sp0 + (-468));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
E_1031d3aa:
    if (eax == 0u)
    {
E_1031d3c0:
        if ((int32_t)ebx > 78) goto L_1031d403;
        zf = ebx == 0x4eu;
E_1031d3c5:
        if (zf) goto L_1031d425;
E_1031d3c7:
        if (ebx == 0x2au) goto L_1031d3fe;
E_1031d3cc:
        if (ebx == 0x46u) goto L_1031d425;
E_1031d3d1:
        if (ebx == 0x49u) goto L_1031d3e0;
E_1031d3d6:
        if (ebx != 0x4cu) goto L_1031d412;
E_1031d3db:
        t29 = xi_ld8(pnx_sp0 + (-17));
        xi_st8(pnx_sp0 + (-17), (uint8_t)((uint8_t)(t29 + 1u)));
    }
    else
    {
E_1031d3ae:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24 + 1u));
        t28 = ebx + loc_10 * 0xau - 0x30u;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t28));
        eax = t28;
        loc_24 = loc_24 + 1u;
        loc_10 = t28;
    }
L_1031d425: ;
E_1031d425:
    t38 = xi_ld8(pnx_sp0 + (-19));
    if ((uint8_t)t38 == 0u) goto L_1031d37e;
E_1031d42f:
    t39 = xi_ld8(pnx_sp0 + (-18));
    arg_0x8 = (uint32_t)(esi);
    if ((uint8_t)t39 == 0u)
    {
E_1031d438:
        t40 = arg_0xc;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t40));
        arg_0xc = (uint32_t)(t40 + 4u);
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-48), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t40) + (0))));
        eax = xi_ld32(XI_PTR(unsigned char *, t40) + (0));
        loc_48 = t40;
        loc_30 = xi_ld32(XI_PTR(unsigned char *, t40) + (0));
    }
E_1031d44a:
    t41 = xi_ld8(pnx_sp0 + (-19));
    xi_st8(pnx_sp0 + (-19), (uint8_t)(0u));
    t42 = xi_ld8(pnx_sp0 + (-9));
    if ((uint8_t)t42 == 0u)
    {
E_1031d454:
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0x53u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            goto L_1031d464;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_1031d45a:
        if ((uint8_t)eax == 0x43u) goto L_1031d464;
E_1031d45e:
        t43 = xi_ld8(pnx_sp0 + (-9));
        xi_st8(pnx_sp0 + (-9), (uint8_t)((uint8_t)(t43 | 0xffu)));
    }
L_1031d468: ;
E_1031d468:
    t44 = xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (0)) | 0x20u;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t44));
    if ((xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (0)) | 0x20u) == 0x6eu)
    {
        ebx = arg_0x8;
        esi = t44;
        loc_40 = t44;
    }
    else
    {
        ebx = arg_0x8;
        esi = t44;
        loc_40 = t44;
E_1031d479:
        if (esi == 0x63u) goto L_1031d492;
E_1031d47e:
        if (esi == 0x7bu) goto L_1031d492;
E_1031d483:
        t45 = arg_0x4;
        xi_st32(pnx_sp0 + (-472), (uint32_t)(t45));
        xi_st32(pnx_sp0 + (-476), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);

        t46 = scanf_skip_whitespace(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t45, eax, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t47 = (*out_edx);
        eax = t46;
        edx = t47;
E_1031d48f:
L_1031d49d: ;
E_1031d49d:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
        ecx = xi_ld32(pnx_sp0 + (-472));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_1cc = xi_ld32(pnx_sp0 + (-460));
        loc_1d0 = xi_ld32(pnx_sp0 + (-464));
        loc_1d4 = xi_ld32(pnx_sp0 + (-468));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_18 = eax;
    }
E_1031d4a1:
    if (loc_24 == 0u) goto L_1031d4b1;
E_1031d4a8:
    if (loc_10 == 0u)
    {
        eax = 0u;
        goto L_1031dc8d;
    }
L_1031d4b1: ;
E_1031d4b1:
    if ((int32_t)esi > 111) goto L_1031d718;
    zf = esi == 0x6fu;
E_1031d4ba:
    if (zf)
    {
        eax = 0u;
        goto L_1031d9ca;
    }
E_1031d4c0:
    if (esi == 0x63u) goto L_1031d6f5;
E_1031d4c9:
    if (esi == 0x64u)
    {
        eax = 0u;
        goto L_1031d9ca;
    }
    zf = esi == 0x64u;
    sf = (int32_t)(esi - 0x64u) < 0;
    of = ((esi ^ 0x64u) & (esi ^ esi - 0x64u)) >> 0x1fu;
E_1031d4d2:
    if (zf || sf != of) goto L_1031d742;
E_1031d4d8:
    if ((int32_t)esi <= 103) goto L_1031d515;
E_1031d4dd:
    if (esi == 0x69u) goto L_1031d4fd;
E_1031d4e2:
    if (esi != 0x6eu) goto L_1031d742;
E_1031d4eb:
    t51 = xi_ld8(pnx_sp0 + (-18));
    if ((uint8_t)t51 == 0u)
    {
        edi = loc_8;
        goto L_1031dbf8;
    }
E_1031d4f8:
    eax = 0u;
L_1031dc1e: ;
E_1031dc1e:
    t218 = xi_ld8(pnx_sp0 + (-25));
    xi_st8(pnx_sp0 + (-25), (uint8_t)((uint8_t)(t218 + 1u)));
    t219 = arg_0x8;
    arg_0x8 = (uint32_t)(t219 + 1u);
    esi = arg_0x8;
L_1031dc6b: ;
E_1031dc6b:
    if (loc_18 != 0xffffffffu) goto L_1031dc81;
E_1031dc71:
    t236 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    if ((uint8_t)t236 != 0x25u) goto L_1031dcc3;
E_1031dc76:
    t237 = xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (1));
    if ((uint8_t)t237 != 0x6eu) goto L_1031dcc3;
    eax = arg_0x8;
E_1031dc7f:
    esi = eax;
L_1031dc81: ;
E_1031dc81:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_1031d2e1;
    }
E_1031dc8b:
L_1031dcbd: ;
E_1031dcbd:
    if (loc_18 != 0xffffffffu) goto L_1031dcd4;
L_1031dcc3: ;
E_1031dcc3:
    if (loc_38 != 0u)
    {
        eax = loc_38;
    }
    else
    {
        eax = loc_38;
E_1031dcca:
        t240 = xi_ld8(pnx_sp0 + (-25));
        if ((uint8_t)t240 == (uint8_t)eax)
        {
E_1031dccf:
            eax = 0xffffffffu;
        }
    }
L_1031dcd7: ;
E_1031dcd7:
    *out_ebx = loc_1cc;
    *out_esi = loc_1d0;
    *out_edi = loc_1d4;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_1031d2e1: ;
E_1031d2e1:
    edi = arg_0x4;
    goto L_1031d2e6;
L_1031d3e0: ;
E_1031d3e0:
    t30 = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    if ((uint8_t)t30 != 0x36u) goto L_1031d412;
E_1031d3e6:
    t31 = xi_ld8(XI_PTR(unsigned char *, esi) + (2));
    if ((uint8_t)t31 != 0x34u)
    {
        eax = esi + 2u;
        goto L_1031d412;
    }
    eax = esi + 2u;
E_1031d3ef:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(loc_34 + 1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    esi = eax;
    loc_34 = loc_34 + 1u;
    loc_2c = 0u;
    loc_28 = 0u;
    goto L_1031d425;
L_1031d3fe: ;
E_1031d3fe:
    t32 = xi_ld8(pnx_sp0 + (-18));
    xi_st8(pnx_sp0 + (-18), (uint8_t)((uint8_t)(t32 + 1u)));
    goto L_1031d425;
L_1031d403: ;
E_1031d403:
    if (ebx == 0x68u) goto L_1031d41f;
E_1031d408:
    if (ebx == 0x6cu) goto L_1031d417;
E_1031d40d:
    if (ebx == 0x77u) goto L_1031d41a;
L_1031d412: ;
E_1031d412:
    t33 = xi_ld8(pnx_sp0 + (-19));
    xi_st8(pnx_sp0 + (-19), (uint8_t)((uint8_t)(t33 + 1u)));
    goto L_1031d425;
L_1031d417: ;
E_1031d417:
    t34 = xi_ld8(pnx_sp0 + (-17));
    xi_st8(pnx_sp0 + (-17), (uint8_t)((uint8_t)(t34 + 1u)));
L_1031d41a: ;
E_1031d41a:
    t35 = xi_ld8(pnx_sp0 + (-9));
    xi_st8(pnx_sp0 + (-9), (uint8_t)((uint8_t)(t35 + 1u)));
    goto L_1031d425;
L_1031d41f: ;
E_1031d41f:
    t36 = xi_ld8(pnx_sp0 + (-17));
    xi_st8(pnx_sp0 + (-17), (uint8_t)((uint8_t)(t36 - 1u)));
    t37 = xi_ld8(pnx_sp0 + (-9));
    xi_st8(pnx_sp0 + (-9), (uint8_t)((uint8_t)(t37 - 1u)));
    goto L_1031d425;
L_1031d464: ;
E_1031d464:
    xi_st8(pnx_sp0 + (-9), (uint8_t)(1u));
    goto L_1031d468;
L_1031d492: ;
E_1031d492:
    t48 = arg_0x4;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t48));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 1u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1d4u;

    t49 = free_inc_1031dd13(t48, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
    goto L_1031d49d;
L_1031d4fd: ;
E_1031d4fd:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0x64u));
    eax = 0u;
    esi = 0x64u;
L_1031d500: ;
E_1031d500:
    if (loc_18 != 0x2du)
    {
        ebx = loc_18;
        goto L_1031d78a;
    }
    ebx = loc_18;
E_1031d50c:
    xi_st8(pnx_sp0 + (-27), (uint8_t)(1u));
L_1031d78f: ;
E_1031d78f:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 - 1u));
    if (loc_10 != 1u)
    {
        loc_10 = loc_10 - 1u;
        goto L_1031d7a0;
    }
    loc_10 = loc_10 - 1u;
E_1031d794:
    if (loc_24 == 0u) goto L_1031d7a0;
E_1031d79a:
    xi_st8(pnx_sp0 + (-19), (uint8_t)(1u));
L_1031d7b1: ;
E_1031d7b1:
    if (ebx != 0x30u) goto L_1031d9ff;
E_1031d7ba:
    t107 = arg_0x4;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t107));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 1u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1d4u;

    t108 = free_inc_1031dd13(t107, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t109 = (*out_edx);
    eax = t108;
    edx = t109;
E_1031d7c5:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    if ((uint8_t)eax == 0x78u)
    {
        ecx = xi_ld32(pnx_sp0 + (-472));
        goto L_1031d7ff;
    }
    ecx = xi_ld32(pnx_sp0 + (-472));
    ebx = eax;
    loc_18 = eax;
E_1031d7d0:
    if ((uint8_t)ebx == 0x58u) goto L_1031d7ff;
E_1031d7d5:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    if (esi == 0x78u) goto L_1031d7e9;
E_1031d7e1:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0x6fu));
    loc_20 = 1u;
    loc_1d8 = 0x6fu;
L_1031d7e3: ;
E_1031d7e3:
    esi = loc_1d8;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_1cc = xi_ld32(pnx_sp0 + (-460));
    loc_1d0 = xi_ld32(pnx_sp0 + (-464));
    loc_1d4 = xi_ld32(pnx_sp0 + (-468));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
L_1031d9ff: ;
E_1031d9ff:
    if (loc_34 == 0u)
    {
E_1031db18:
        t199 = xi_ld8(pnx_sp0 + (-19));
        if ((uint8_t)t199 != 0u)
        {
            edi = 0u;
            goto L_1031dbd4;
        }
        edi = 0u;
L_1031db22: ;
E_1031db22:
        if (esi == 0x78u) goto L_1031db66;
E_1031db27:
        if (esi == 0x70u) goto L_1031db66;
E_1031db2c:
        t200 = (XI_GLOBAL(uint32_t, 0x103d023cu));
        if ((int32_t)t200 <= 1)
        {
E_1031db41:
            eax = xi_ld8(XI_PTR(unsigned char *, ebx * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 4u;
        }
        else
        {
E_1031db35:
            xi_st32(pnx_sp0 + (-472), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-476), (uint32_t)(ebx));
            *out_eax = eax;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);

            t201 = free_isctype_10315180(ecx, XI_CAST(unsigned char *, ebx), 4u, ebx, edi, edx, esi, 0u, ebx, edi, esi, (pnx_esp - 0xcu), ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t202 = (*out_edx);
            eax = t201;
            edx = t202;
E_1031db3d:
            ecx = xi_ld32(pnx_sp0 + (-472));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_1cc = xi_ld32(pnx_sp0 + (-460));
            loc_1d0 = xi_ld32(pnx_sp0 + (-464));
            loc_1d4 = xi_ld32(pnx_sp0 + (-468));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
E_1031db4c:
        if (eax == 0u) goto L_1031dbc6;
E_1031db50:
        if (esi != 0x6fu) goto L_1031db5f;
E_1031db55:
        if ((int32_t)ebx >= 56) goto L_1031dbc6;
E_1031db5a:
        edi = edi << 3u;
L_1031db9e: ;
E_1031db9e:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20 + 1u));
        if (loc_24 == 0u)
        {
            edi = ebx + edi - 0x30u;
            loc_20 = loc_20 + 1u;
            goto L_1031dbb0;
        }
        edi = ebx + edi - 0x30u;
        loc_20 = loc_20 + 1u;
E_1031dbab:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 - 1u));
        if (loc_10 == 1u) goto L_1031dbd4;
        loc_10 = loc_10 - 1u;
L_1031dbb0: ;
E_1031dbb0:
        t208 = arg_0x4;
        xi_st32(pnx_sp0 + (-472), (uint32_t)(t208));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 1u));
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);

        t209 = free_inc_1031dd13(t208, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t210 = (*out_edx);
        eax = t209;
        edx = t210;
E_1031dbbb:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
        ecx = xi_ld32(pnx_sp0 + (-472));
        ebx = eax;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_1cc = xi_ld32(pnx_sp0 + (-460));
        loc_1d0 = xi_ld32(pnx_sp0 + (-464));
        loc_1d4 = xi_ld32(pnx_sp0 + (-468));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_18 = eax;
        goto L_1031db22;
    }
    else
    {
E_1031da09:
        t168 = xi_ld8(pnx_sp0 + (-19));
        if ((uint8_t)t168 != 0u) goto L_1031daf6;
L_1031da13: ;
E_1031da13:
        if (esi != 0x78u) goto L_1031da67;
E_1031da18:
        t169 = (XI_GLOBAL(uint32_t, 0x103d023cu));
        if ((int32_t)t169 <= 1)
        {
E_1031da30:
            eax = xi_ld8(XI_PTR(unsigned char *, ebx * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 0x80u;
        }
        else
        {
E_1031da21:
            xi_st32(pnx_sp0 + (-472), (uint32_t)(0x80u));
            xi_st32(pnx_sp0 + (-476), (uint32_t)(ebx));
            *out_eax = eax;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);

            t170 = free_isctype_10315180(ecx, XI_CAST(unsigned char *, ebx), 0x80u, ebx, edi, edx, esi, 0u, ebx, edi, esi, (pnx_esp - 0xcu), ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t171 = (*out_edx);
            eax = t170;
            edx = t171;
E_1031da2c:
            ecx = xi_ld32(pnx_sp0 + (-472));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_1cc = xi_ld32(pnx_sp0 + (-460));
            loc_1d0 = xi_ld32(pnx_sp0 + (-464));
            loc_1d4 = xi_ld32(pnx_sp0 + (-468));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
E_1031da3d:
        if (eax == 0u) goto L_1031dae8;
E_1031da45:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(4u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);

        t172 = free_allshl_10312a60(XI_CAST(unsigned char *, 4u), loc_2c, loc_28, (uint32_t *)(uintptr_t)(out_edx));
        t173 = (*out_ecx);
        t174 = (*out_edx);
        eax = t172;
        ecx = t173;
        edx = t174;
E_1031da53:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(edx));
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);

        t175 = scanf_is_digit(XI_CAST(unsigned char *, ecx), ebx, 0u, ebx, edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        eax = t175;
E_1031da5f:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
        ecx = xi_ld32(pnx_sp0 + (-472));
        ebx = eax;
        loc_18 = eax;
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
L_1031daba: ;
E_1031daba:
        t185 = xi_ld32(pnx_sp0 + (-32));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t185 + 1u));
        t186 = ebx + loc_2c - 0x30u;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t186));
        t187 = loc_28 + (uint32_t)((int32_t)(ebx - 0x30u) >> 0x1fu) + (ebx + loc_2c - 0x30u < loc_2c);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t187));
        t188 = xi_ld32(pnx_sp0 + (-36));
        if (t188 == 0u)
        {
            eax = ebx - 0x30u;
            edx = (uint32_t)((int32_t)(ebx - 0x30u) >> 0x1fu);
            loc_2c = t186;
            loc_28 = t187;
            loc_20 = t185 + 1u;
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            goto L_1031dad2;
        }
        eax = ebx - 0x30u;
        edx = (uint32_t)((int32_t)(ebx - 0x30u) >> 0x1fu);
        loc_2c = t186;
        loc_28 = t187;
        loc_20 = t185 + 1u;
E_1031dacd:
        t189 = xi_ld32(pnx_sp0 + (-16));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t189 - 1u));
        if (t189 == 1u)
        {
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_1cc = xi_ld32(pnx_sp0 + (-460));
            loc_1d0 = xi_ld32(pnx_sp0 + (-464));
            loc_1d4 = xi_ld32(pnx_sp0 + (-468));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            goto L_1031daf6;
        }
        loc_10 = t189 - 1u;
L_1031dad2: ;
E_1031dad2:
        t190 = arg_0x4;
        xi_st32(pnx_sp0 + (-472), (uint32_t)(t190));
        t191 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t191 + 1u));
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);

        t192 = free_inc_1031dd13(t190, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t193 = (*out_edx);
        eax = t192;
        edx = t193;
E_1031dadd:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
        ecx = xi_ld32(pnx_sp0 + (-472));
        ebx = eax;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_1cc = xi_ld32(pnx_sp0 + (-460));
        loc_1d0 = xi_ld32(pnx_sp0 + (-464));
        loc_1d4 = xi_ld32(pnx_sp0 + (-468));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_18 = eax;
        goto L_1031da13;
    }
L_1031dbdc: ;
E_1031dbdc:
    if (esi == 0x46u)
    {
E_1031dbe1:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        loc_20 = 0u;
    }
E_1031dbe5:
    if (loc_20 == 0u) goto L_1031dcbd;
E_1031dbef:
    t215 = xi_ld8(pnx_sp0 + (-18));
    if ((uint8_t)t215 != 0u) goto L_1031dc1e;
E_1031dbf5:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(loc_38 + 1u));
    loc_38 = loc_38 + 1u;
L_1031dbf8: ;
E_1031dbf8:
    if (loc_34 == 0u)
    {
E_1031dc0e:
        t217 = xi_ld8(pnx_sp0 + (-17));
        if ((uint8_t)t217 == 0u)
        {
            eax = loc_30;
E_1031dc1b:
            xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)((uint16_t)edi));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_1cc = xi_ld32(pnx_sp0 + (-460));
            loc_1d0 = xi_ld32(pnx_sp0 + (-464));
            loc_1d4 = xi_ld32(pnx_sp0 + (-468));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
        else
        {
            eax = loc_30;
E_1031dc17:
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(edi));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_1cc = xi_ld32(pnx_sp0 + (-460));
            loc_1d0 = xi_ld32(pnx_sp0 + (-464));
            loc_1d4 = xi_ld32(pnx_sp0 + (-468));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
    }
    else
    {
E_1031dbfe:
        xi_st32(XI_PTR(unsigned char *, loc_30) + (0), (uint32_t)(loc_2c));
        t216 = xi_ld32(pnx_sp0 + (-40));
        xi_st32(XI_PTR(unsigned char *, loc_30) + (4), (uint32_t)(t216));
        eax = loc_30;
        ecx = t216;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_1cc = xi_ld32(pnx_sp0 + (-460));
        loc_1d0 = xi_ld32(pnx_sp0 + (-464));
        loc_1d4 = xi_ld32(pnx_sp0 + (-468));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
    goto L_1031dc1e;
L_1031d515: ;
E_1031d515:
    if (loc_18 != 0x2du)
    {
        ebx = loc_18;
        goto L_1031d531;
    }
    ebx = loc_18;
E_1031d523:
    xi_st8(pnx_sp0 + (-456), (uint8_t)((uint8_t)ebx));
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-455));
L_1031d536: ;
E_1031d536:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 - 1u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 1u));
    t52 = arg_0x4;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t52));
    *out_eax = 0u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1d4u;

    t53 = free_inc_1031dd13(t52, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t54 = (*out_edx);
    eax = t53;
    edx = t54;
    edi = t52;
E_1031d545:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    ecx = xi_ld32(pnx_sp0 + (-472));
    ebx = eax;
    loc_18 = eax;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_1cc = xi_ld32(pnx_sp0 + (-460));
    loc_1d0 = xi_ld32(pnx_sp0 + (-464));
    loc_1d4 = xi_ld32(pnx_sp0 + (-468));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
L_1031d550: ;
E_1031d550:
    if (loc_24 == 0u) goto L_1031d55f;
E_1031d556:
    if ((int32_t)loc_10 <= 349) goto L_1031d566;
L_1031d55f: ;
E_1031d55f:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x15du));
    loc_10 = 0x15du;
L_1031d566: ;
E_1031d566:
    t55 = (XI_GLOBAL(uint32_t, 0x103d023cu));
    if ((int32_t)t55 <= 1)
    {
E_1031d57b:
        eax = xi_ld8(XI_PTR(unsigned char *, ebx * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 4u;
    }
    else
    {
E_1031d56f:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(ebx));
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);

        t56 = free_isctype_10315180(ecx, XI_CAST(unsigned char *, ebx), 4u, ebx, edi, edx, esi, 0u, ebx, edi, esi, (pnx_esp - 0xcu), ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t57 = (*out_edx);
        eax = t56;
        edx = t57;
E_1031d577:
        ecx = xi_ld32(pnx_sp0 + (-472));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_1cc = xi_ld32(pnx_sp0 + (-460));
        loc_1d0 = xi_ld32(pnx_sp0 + (-464));
        loc_1d4 = xi_ld32(pnx_sp0 + (-468));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
    }
E_1031d586:
    if (eax == 0u) goto L_1031d5ab;
E_1031d58a:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 - 1u));
    if (loc_10 == 0u)
    {
        eax = loc_10;
        loc_10 = loc_10 - 1u;
        goto L_1031d5ab;
    }
    eax = loc_10;
    loc_10 = loc_10 - 1u;
E_1031d594:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20 + 1u));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)ebx));
    t58 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t58 + 1u));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1d4u;

    t59 = free_inc_1031dd13(edi, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t60 = (*out_edx);
    eax = t59;
    edx = t60;
    esi = esi + 1u;
E_1031d5a3:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    ecx = xi_ld32(pnx_sp0 + (-472));
    ebx = eax;
    loc_18 = eax;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_1cc = xi_ld32(pnx_sp0 + (-460));
    loc_1d0 = xi_ld32(pnx_sp0 + (-464));
    loc_1d4 = xi_ld32(pnx_sp0 + (-468));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    goto L_1031d566;
L_1031d531: ;
E_1031d531:
    if (ebx != 0x2bu) goto L_1031d54d;
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-456));
    goto L_1031d536;
L_1031d54d: ;
E_1031d54d:
    eax = 0u;
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-456));
    edi = arg_0x4;
    goto L_1031d550;
L_1031d5ab: ;
E_1031d5ab:
    t61 = (XI_GLOBAL(uint8_t, 0x103d0240u));
    if ((uint8_t)t61 == (uint8_t)ebx)
    {
E_1031d5b3:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 - 1u));
        if (loc_10 == 0u)
        {
            eax = loc_10;
            loc_10 = loc_10 - 1u;
        }
        else
        {
            eax = loc_10;
            loc_10 = loc_10 - 1u;
E_1031d5bd:
            xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 1u));
            xi_st32(pnx_sp0 + (-472), (uint32_t)(edi));
            *out_eax = eax;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);

            t62 = free_inc_1031dd13(edi, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t63 = (*out_edx);
            eax = t62;
            edx = t63;
E_1031d5c6:
            t64 = (XI_GLOBAL(uint8_t, 0x103d0240u));
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t64));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
            ecx = xi_ld32(pnx_sp0 + (-472));
            ebx = eax;
            esi = esi + 1u;
            loc_18 = eax;
            eax = (eax & 0xffffff00u) | t64;
L_1031d5d4: ;
E_1031d5d4:
            t65 = (XI_GLOBAL(uint32_t, 0x103d023cu));
            if ((int32_t)t65 <= 1)
            {
E_1031d5e9:
                eax = xi_ld8(XI_PTR(unsigned char *, ebx * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 4u;
            }
            else
            {
E_1031d5dd:
                xi_st32(pnx_sp0 + (-472), (uint32_t)(4u));
                xi_st32(pnx_sp0 + (-476), (uint32_t)(ebx));
                *out_eax = eax;
                *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);

                t66 = free_isctype_10315180(ecx, XI_CAST(unsigned char *, ebx), 4u, ebx, edi, edx, esi, 0u, ebx, edi, esi, (pnx_esp - 0xcu), ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t67 = (*out_edx);
                eax = t66;
                edx = t67;
E_1031d5e5:
                ecx = xi_ld32(pnx_sp0 + (-472));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
            }
E_1031d5f4:
            if (eax == 0u)
            {
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_1cc = xi_ld32(pnx_sp0 + (-460));
                loc_1d0 = xi_ld32(pnx_sp0 + (-464));
                loc_1d4 = xi_ld32(pnx_sp0 + (-468));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_38 = xi_ld32(pnx_sp0 + (-56));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_48 = xi_ld32(pnx_sp0 + (-72));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                goto L_1031d619;
            }
E_1031d5f8:
            t68 = xi_ld32(pnx_sp0 + (-16));
            t69 = xi_ld32(pnx_sp0 + (-16));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t68 - 1u));
            if (t69 == 0u)
            {
                eax = t69;
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_1cc = xi_ld32(pnx_sp0 + (-460));
                loc_1d0 = xi_ld32(pnx_sp0 + (-464));
                loc_1d4 = xi_ld32(pnx_sp0 + (-468));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_38 = xi_ld32(pnx_sp0 + (-56));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_10 = t68 - 1u;
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_48 = xi_ld32(pnx_sp0 + (-72));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                goto L_1031d619;
            }
            eax = t69;
            loc_10 = t68 - 1u;
E_1031d602:
            t70 = xi_ld32(pnx_sp0 + (-32));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t70 + 1u));
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)ebx));
            t71 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t71 + 1u));
            xi_st32(pnx_sp0 + (-472), (uint32_t)(edi));
            *out_eax = eax;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);

            t72 = free_inc_1031dd13(edi, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t73 = (*out_edx);
            eax = t72;
            edx = t73;
            esi = esi + 1u;
E_1031d611:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
            ecx = xi_ld32(pnx_sp0 + (-472));
            ebx = eax;
            loc_18 = eax;
            goto L_1031d5d4;
        }
    }
L_1031d619: ;
E_1031d619:
    if (loc_20 != 0u)
    {
E_1031d623:
        if (ebx == 0x65u) goto L_1031d631;
E_1031d628:
        if (ebx != 0x45u) goto L_1031d6b1;
L_1031d631: ;
E_1031d631:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 - 1u));
        if (loc_10 == 0u)
        {
            eax = loc_10;
        }
        else
        {
            eax = loc_10;
            loc_10 = loc_10 - 1u;
E_1031d63b:
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x65u));
            t74 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t74 + 1u));
            xi_st32(pnx_sp0 + (-472), (uint32_t)(edi));
            *out_eax = eax;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);

            t75 = free_inc_1031dd13(edi, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t76 = (*out_edx);
            eax = t75;
            edx = t76;
            esi = esi + 1u;
E_1031d648:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
            if (eax != 0x2du)
            {
                ecx = xi_ld32(pnx_sp0 + (-472));
                ebx = eax;
                loc_18 = eax;
                goto L_1031d658;
            }
            ecx = xi_ld32(pnx_sp0 + (-472));
            ebx = eax;
            loc_18 = eax;
E_1031d653:
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)eax));
            esi = esi + 1u;
            loc_18 = xi_ld32(pnx_sp0 + (-24));
L_1031d65d: ;
E_1031d65d:
            t77 = xi_ld32(pnx_sp0 + (-16));
            t78 = xi_ld32(pnx_sp0 + (-16));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t77 - 1u));
            if (t78 != 0u)
            {
                eax = t78;
                loc_10 = t77 - 1u;
                goto L_1031d66c;
            }
            eax = t78;
            loc_10 = t77 - 1u;
E_1031d667:
            xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 & eax));
            loc_10 = loc_10 & eax;
L_1031d67b: ;
E_1031d67b:
            t79 = (XI_GLOBAL(uint32_t, 0x103d023cu));
            if ((int32_t)t79 <= 1)
            {
E_1031d690:
                eax = xi_ld8(XI_PTR(unsigned char *, ebx * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 4u;
            }
            else
            {
E_1031d684:
                xi_st32(pnx_sp0 + (-472), (uint32_t)(4u));
                xi_st32(pnx_sp0 + (-476), (uint32_t)(ebx));
                *out_eax = eax;
                *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);

                t80 = free_isctype_10315180(ecx, XI_CAST(unsigned char *, ebx), 4u, ebx, edi, edx, esi, 0u, ebx, edi, esi, (pnx_esp - 0xcu), ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t81 = (*out_edx);
                eax = t80;
                edx = t81;
E_1031d68c:
                ecx = xi_ld32(pnx_sp0 + (-472));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
            }
E_1031d69b:
            if (eax == 0u)
            {
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_1cc = xi_ld32(pnx_sp0 + (-460));
                loc_1d0 = xi_ld32(pnx_sp0 + (-464));
                loc_1d4 = xi_ld32(pnx_sp0 + (-468));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_38 = xi_ld32(pnx_sp0 + (-56));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_48 = xi_ld32(pnx_sp0 + (-72));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                goto L_1031d6b1;
            }
E_1031d69f:
            xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 - 1u));
            if (loc_10 == 0u)
            {
                eax = loc_10;
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_1cc = xi_ld32(pnx_sp0 + (-460));
                loc_1d0 = xi_ld32(pnx_sp0 + (-464));
                loc_1d4 = xi_ld32(pnx_sp0 + (-468));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_38 = xi_ld32(pnx_sp0 + (-56));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_48 = xi_ld32(pnx_sp0 + (-72));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                goto L_1031d6b1;
            }
            eax = loc_10;
            loc_10 = loc_10 - 1u;
E_1031d6a9:
            t82 = xi_ld32(pnx_sp0 + (-32));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t82 + 1u));
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)ebx));
            esi = esi + 1u;
            loc_10 = xi_ld32(pnx_sp0 + (-16));
L_1031d66c: ;
E_1031d66c:
            t83 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t83 + 1u));
            xi_st32(pnx_sp0 + (-472), (uint32_t)(edi));
            *out_eax = eax;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);

            t84 = free_inc_1031dd13(edi, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t85 = (*out_edx);
            eax = t84;
            edx = t85;
E_1031d675:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
            ecx = xi_ld32(pnx_sp0 + (-472));
            ebx = eax;
            loc_18 = eax;
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            goto L_1031d67b;
        }
    }
L_1031d6b1: ;
E_1031d6b1:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 - 1u));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(ebx));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1d4u;

    t86 = free_inc_fragment_1031dd2d(ebx, edi, (*out_edx), eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t87 = (*out_edx);
    eax = t86;
    edx = t87;
E_1031d6bb:
    t88 = xi_ld32(pnx_sp0 + (-32));
    if (t88 == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_1cc = xi_ld32(pnx_sp0 + (-460));
        loc_1d0 = xi_ld32(pnx_sp0 + (-464));
        loc_1d4 = xi_ld32(pnx_sp0 + (-468));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_1031dcbd;
    }
    ecx = xi_ld32(pnx_sp0 + (-472));
E_1031d6c7:
    t89 = xi_ld8(pnx_sp0 + (-18));
    if ((uint8_t)t89 != 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_1cc = xi_ld32(pnx_sp0 + (-460));
        loc_1d0 = xi_ld32(pnx_sp0 + (-464));
        loc_1d4 = xi_ld32(pnx_sp0 + (-468));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
    else
    {
E_1031d6d1:
        t90 = xi_ld32(pnx_sp0 + (-56));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t90 + 1u));
        t91 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0u));
        xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-456))));
        t92 = xi_ld32(pnx_sp0 + (-48));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(t92));
        t93 = (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-17)) - 1u;
        xi_st32(pnx_sp0 + (-480), (uint32_t)(t93));
        *out_eax = t93;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);

        t94 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103d0780u))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t93), (uint32_t)(uintptr_t)(t92), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-456))));
        t95 = (*out_ecx);
        t96 = (*out_edx);
        eax = t94;
        ecx = t95;
        edx = t96;
E_1031d6ed:
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_1cc = xi_ld32(pnx_sp0 + (-460));
        loc_1d0 = xi_ld32(pnx_sp0 + (-464));
        loc_1d4 = xi_ld32(pnx_sp0 + (-468));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
    goto L_1031dc1e;
L_1031d658: ;
E_1031d658:
    if (ebx != 0x2bu)
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_1031d67b;
    }
    goto L_1031d65d;
L_1031d6f5: ;
E_1031d6f5:
    if (loc_24 == 0u)
    {
E_1031d6fa:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 + 1u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        loc_24 = 1u;
        loc_10 = loc_10 + 1u;
    }
E_1031d704:
    t97 = xi_ld8(pnx_sp0 + (-9));
    if ((int8_t)t97 > 0)
    {
E_1031d70a:
        xi_st8(pnx_sp0 + (-26), (uint8_t)(1u));
    }
E_1031d70e:
    edi = 0x103d2aa8u;
L_1031d823: ;
E_1031d823:
    t121 = xi_ld8(pnx_sp0 + (-28));
    xi_st8(pnx_sp0 + (-28), (uint8_t)((uint8_t)(t121 | 0xffu)));
L_1031d827: ;
E_1031d827:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-104))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-104));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1d4u;

    t122 = fn_10316dd0((uint32_t)(pnx_sp0_src + (uint32_t)(-104)), 0u, 0x20u, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t123 = (*out_ecx);
    t124 = (*out_edx);
    eax = t122;
    ecx = t123;
    edx = t124;
E_1031d834:
    t125 = xi_ld32(pnx_sp0 + (-64));
    if (t125 != 0x7bu) goto L_1031d84b;
E_1031d83d:
    t126 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    if ((uint8_t)t126 != 0x5du) goto L_1031d84b;
E_1031d842:
    xi_st8(pnx_sp0 + (-93), (uint8_t)(0x20u));
    edx = (edx & 0xffffff00u) | 0x5du;
    edi = edi + 1u;
L_1031d84e: ;
E_1031d84e:
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) == 0x5du)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        goto L_1031d8b3;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
E_1031d854:
    if ((uint8_t)eax != 0x2du)
    {
        edi = edi + 1u;
        goto L_1031d89a;
    }
    edi = edi + 1u;
E_1031d859:
    if ((uint8_t)edx == 0u) goto L_1031d89a;
E_1031d85d:
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) == 0x5du) goto L_1031d89a;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
E_1031d864:
    if ((uint8_t)edx >= (uint8_t)ecx)
    {
        edi = edi + 1u;
E_1031d86d:
        eax = (eax & 0xffffff00u) | (uint8_t)edx;
        edx = (edx & 0xffffff00u) | (uint8_t)ecx;
    }
    else
    {
        edi = edi + 1u;
E_1031d869:
        eax = (eax & 0xffffff00u) | (uint8_t)ecx;
    }
E_1031d871:
    if ((uint8_t)edx <= (uint8_t)eax)
    {
E_1031d875:
        esi = (uint8_t)eax - (uint8_t)edx + 1u;
        edx = (uint8_t)edx;
L_1031d87e: ;
E_1031d87e:
        t127 = xi_ld8(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + (edx >> 3u) - 0x68u));
        xi_st8(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + (edx >> 3u) - 0x68u), (uint8_t)((uint8_t)(t127 | ((edx & 7u) != 0u ? (uint8_t)(1u << (edx & 7u)) : 1u))));
        if (esi != 1u)
        {
            ebx = (ebx & 0xffffff00u) | (uint8_t)((edx & 7u) != 0u ? (uint8_t)(1u << (edx & 7u)) : 1u);
            edx = edx + 1u;
            esi = esi - 1u;
            goto L_1031d87e;
        }
        eax = (uint32_t)(pnx_sp0_src + (uint32_t)(0)) + (edx >> 3u) - 0x68u;
        ecx = edx & 7u;
        ebx = (ebx & 0xffffff00u) | (uint8_t)((edx & 7u) != 0u ? (uint8_t)(1u << (edx & 7u)) : 1u);
        edx = edx + 1u;
    }
E_1031d896:
    edx = edx & 0xffffff00u;
    goto L_1031d84e;
L_1031d718: ;
E_1031d718:
    if (esi == 0x70u)
    {
        eax = esi - 0x70u;
        goto L_1031d9c6;
    }
    eax = esi - 0x70u;
E_1031d723:
    if (eax == 3u) goto L_1031d814;
    eax = eax - 3u;
E_1031d72c:
    if (eax == 2u)
    {
        eax = eax - 2u;
        goto L_1031d9ca;
    }
    eax = eax - 2u;
E_1031d734:
    if (eax == 3u)
    {
        eax = eax - 3u;
        goto L_1031d500;
    }
    eax = eax - 3u;
E_1031d73d:
    if (eax == 3u) goto L_1031d766;
L_1031d742: ;
E_1031d742:
    if (xi_ld8(XI_PTR(unsigned char *, ebx) + (0)) != loc_18)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
        goto L_1031dc8d;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
E_1031d74e:
    t98 = xi_ld8(pnx_sp0 + (-25));
    xi_st8(pnx_sp0 + (-25), (uint8_t)((uint8_t)(t98 - 1u)));
    t99 = xi_ld8(pnx_sp0 + (-18));
    if ((uint8_t)t99 == 0u)
    {
E_1031d75b:
        arg_0xc = (uint32_t)(loc_48);
        eax = loc_48;
    }
    goto L_1031dc1e;
L_1031d766: ;
E_1031d766:
    t101 = xi_ld8(pnx_sp0 + (-9));
    if ((int8_t)t101 > 0)
    {
E_1031d76c:
        xi_st8(pnx_sp0 + (-26), (uint8_t)(1u));
    }
E_1031d770:
    t102 = arg_0x8 + 1u;
    arg_0x8 = (uint32_t)(t102);
    t103 = xi_ld8(XI_PTR(unsigned char *, t102) + (0));
    if ((uint8_t)t103 != 0x5eu)
    {
        edi = t102;
        goto L_1031d827;
    }
    edi = t102;
E_1031d780:
    edi = edi + 1u;
    goto L_1031d823;
L_1031d78a: ;
E_1031d78a:
    if (ebx != 0x2bu) goto L_1031d7b1;
    goto L_1031d78f;
L_1031d7a0: ;
E_1031d7a0:
    t104 = arg_0x4;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t104));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 1u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1d4u;

    t105 = free_inc_1031dd13(t104, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t106 = (*out_edx);
    eax = t105;
    edx = t106;
E_1031d7ab:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    ecx = xi_ld32(pnx_sp0 + (-472));
    ebx = eax;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_1cc = xi_ld32(pnx_sp0 + (-460));
    loc_1d0 = xi_ld32(pnx_sp0 + (-464));
    loc_1d4 = xi_ld32(pnx_sp0 + (-468));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_18 = eax;
    goto L_1031d7b1;
L_1031d7e9: ;
E_1031d7e9:
    t110 = arg_0x4;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t110));
    t111 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t111 - 1u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(ebx));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1d4u;

    t112 = free_inc_fragment_1031dd2d(ebx, t110, (*out_edx), eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t113 = (*out_edx);
    eax = t112;
    edx = t113;
E_1031d7f5:
    t114 = xi_ld32(pnx_sp0 + (-472));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0x30u));
    ecx = t114;
    ebx = 0x30u;
L_1031d9fc: ;
E_1031d9fc:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_1cc = xi_ld32(pnx_sp0 + (-460));
    loc_1d0 = xi_ld32(pnx_sp0 + (-464));
    loc_1d4 = xi_ld32(pnx_sp0 + (-468));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_18 = ebx;
    goto L_1031d9ff;
L_1031d7ff: ;
E_1031d7ff:
    t115 = arg_0x4;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t115));
    t116 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t116 + 1u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1d4u;

    t117 = free_inc_1031dd13(t115, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t118 = (*out_edx);
    eax = t117;
    edx = t118;
E_1031d80a:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    t119 = xi_ld32(pnx_sp0 + (-472));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0x78u));
    ecx = t119;
    ebx = eax;
    loc_18 = eax;
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_1d8 = 0x78u;
    goto L_1031d7e3;
L_1031d814: ;
E_1031d814:
    t120 = xi_ld8(pnx_sp0 + (-9));
    if ((int8_t)t120 > 0)
    {
E_1031d81a:
        xi_st8(pnx_sp0 + (-26), (uint8_t)(1u));
    }
E_1031d81e:
    edi = 0x103d2aa0u;
    goto L_1031d823;
L_1031d84b: ;
E_1031d84b:
    edx = (edx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-57));
    goto L_1031d84e;
L_1031d89a: ;
E_1031d89a:
    t128 = xi_ld8(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + ((uint8_t)eax >> 3u) - 0x68u));
    xi_st8(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + ((uint8_t)eax >> 3u) - 0x68u), (uint8_t)((uint8_t)(t128 | ((eax & 7u) != 0u ? (uint8_t)(1u << (eax & 7u)) : 1u))));
    ecx = eax & 7u;
    edx = (edx & 0xffffff00u) | (uint8_t)eax;
    ebx = (ebx & 0xffffff00u) | (uint8_t)((eax & 7u) != 0u ? (uint8_t)(1u << (eax & 7u)) : 1u);
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(0)) + ((uint8_t)eax >> 3u) - 0x68u;
    goto L_1031d84e;
L_1031d8b3: ;
E_1031d8b3:
    t129 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    if ((uint8_t)t129 == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_1cc = xi_ld32(pnx_sp0 + (-460));
        loc_1d0 = xi_ld32(pnx_sp0 + (-464));
        loc_1d4 = xi_ld32(pnx_sp0 + (-468));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_1031dcbd;
    }
E_1031d8bc:
    t130 = xi_ld32(pnx_sp0 + (-64));
    if (t130 == 0x7bu)
    {
E_1031d8c2:
        arg_0x8 = (uint32_t)(edi);
    }
E_1031d8c5:
    t131 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t131 - 1u));
    t132 = arg_0x4;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t132));
    t133 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t133));
    t134 = xi_ld32(pnx_sp0 + (-48));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t134));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1d4u;

    t135 = free_inc_fragment_1031dd2d(t133, t132, (*out_edx), eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t136 = (*out_edx);
    eax = t135;
    edx = t136;
    esi = t134;
    edi = t132;
E_1031d8da:
    ecx = xi_ld32(pnx_sp0 + (-472));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
L_1031d8dc: ;
E_1031d8dc:
    t137 = xi_ld32(pnx_sp0 + (-36));
    if (t137 == 0u)
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_1031d8f0;
    }
E_1031d8e2:
    t138 = xi_ld32(pnx_sp0 + (-16));
    t139 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t138 - 1u));
    if (t139 == 0u)
    {
        eax = t139;
        goto L_1031d98c;
    }
    eax = t139;
    loc_10 = t138 - 1u;
L_1031d8f0: ;
E_1031d8f0:
    t140 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t140 + 1u));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1d4u;

    t141 = free_inc_1031dd13(edi, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t142 = (*out_edx);
    eax = t141;
    edx = t142;
E_1031d8f9:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    if (eax == 0xffffffffu)
    {
        ecx = xi_ld32(pnx_sp0 + (-472));
        loc_18 = eax;
        goto L_1031d980;
    }
    loc_18 = eax;
E_1031d902:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(1u));
    if ((((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + (uint32_t)((int32_t)eax >> 3u) - 0x68u)) ^ (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-28))) & 1u << (eax & 7u)) == 0u)
    {
        ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + (uint32_t)((int32_t)eax >> 3u) - 0x68u)) ^ (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-28));
        edx = 1u << (eax & 7u);
        goto L_1031d980;
    }
    ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + (uint32_t)((int32_t)eax >> 3u) - 0x68u)) ^ (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-28));
    edx = 1u << (eax & 7u);
E_1031d920:
    t143 = xi_ld8(pnx_sp0 + (-18));
    if ((uint8_t)t143 != 0u)
    {
E_1031d978:
        t155 = xi_ld32(pnx_sp0 + (-52));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t155 + 1u));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = t155 + 1u;
    }
    else
    {
E_1031d926:
        t144 = xi_ld8(pnx_sp0 + (-26));
        if ((uint8_t)t144 == 0u)
        {
E_1031d96d:
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)eax));
            esi = esi + 1u;
        }
        else
        {
E_1031d92c:
            t145 = (XI_GLOBAL(uint32_t, 0x103d0030u));
            xi_st8(pnx_sp0 + (-60), (uint8_t)((uint8_t)eax));
            t146 = xi_ld8(XI_PTR(unsigned char *, t145 + (uint8_t)eax * 2u + 1u));
            if ((t146 & 0x80u) == 0u)
            {
                ecx = t145;
            }
            else
            {
                eax = (uint8_t)eax;
                ecx = t145;
E_1031d93f:
                t147 = xi_ld32(pnx_sp0 + (-8));
                xi_st32(pnx_sp0 + (-8), (uint32_t)(t147 + 1u));
                xi_st32(pnx_sp0 + (-472), (uint32_t)(edi));
                *out_eax = eax;
                *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);

                t148 = free_inc_1031dd13(edi, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t149 = (*out_edx);
                eax = t148;
                edx = t149;
E_1031d948:
                t150 = xi_ld32(pnx_sp0 + (-472));
                xi_st8(pnx_sp0 + (-59), (uint8_t)((uint8_t)eax));
                ecx = t150;
                loc_18 = xi_ld32(pnx_sp0 + (-24));
            }
E_1031d94c:
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-472), (uint32_t)((XI_GLOBAL(uint32_t, 0x103d023cu))));
            xi_st32(pnx_sp0 + (-476), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-60))));
            xi_st32(pnx_sp0 + (-480), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-66))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-66));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);

            t151 = fn_10324215(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-66)), (uint32_t)(pnx_sp0_src + (uint32_t)(-60)), (XI_GLOBAL(uint32_t, 0x103d023cu)), edi, edx, esi, (pnx_esp - 0x10u), (XI_GLOBAL(uint32_t, 0x103d023cu)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t152 = (*out_ecx);
            t153 = (*out_edx);
            eax = t151;
            ecx = t152;
            edx = t153;
E_1031d95f:
            t154 = xi_ld16(pnx_sp0 + (-66));
            xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)((uint16_t)t154));
            eax = (eax & 0xffff0000u) | t154;
            esi = esi + 2u;
        }
E_1031d970:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
        loc_30 = esi;
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
    }
    goto L_1031d8dc;
L_1031d980: ;
E_1031d980:
    t156 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t156 - 1u));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(eax));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1d4u;

    t157 = free_inc_fragment_1031dd2d(eax, edi, (*out_edx), eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t158 = (*out_edx);
    eax = t157;
    edx = t158;
E_1031d98a:
    ecx = xi_ld32(pnx_sp0 + (-472));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
L_1031d98c: ;
E_1031d98c:
    if (loc_34 == esi)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_1cc = xi_ld32(pnx_sp0 + (-460));
        loc_1d0 = xi_ld32(pnx_sp0 + (-464));
        loc_1d4 = xi_ld32(pnx_sp0 + (-468));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        goto L_1031dcbd;
    }
E_1031d995:
    t159 = xi_ld8(pnx_sp0 + (-18));
    if ((uint8_t)t159 != 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_1cc = xi_ld32(pnx_sp0 + (-460));
        loc_1d0 = xi_ld32(pnx_sp0 + (-464));
        loc_1d4 = xi_ld32(pnx_sp0 + (-468));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
    }
    else
    {
E_1031d99f:
        t160 = xi_ld32(pnx_sp0 + (-56));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t160 + 1u));
        t161 = xi_ld32(pnx_sp0 + (-64));
        if (t161 == 0x63u)
        {
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_1cc = xi_ld32(pnx_sp0 + (-460));
            loc_1d0 = xi_ld32(pnx_sp0 + (-464));
            loc_1d4 = xi_ld32(pnx_sp0 + (-468));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_38 = t160 + 1u;
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
        }
        else
        {
            loc_38 = t160 + 1u;
E_1031d9ac:
            t162 = xi_ld8(pnx_sp0 + (-26));
            if ((uint8_t)t162 == 0u)
            {
                eax = loc_30;
E_1031d9be:
                t164 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_1cc = xi_ld32(pnx_sp0 + (-460));
                loc_1d0 = xi_ld32(pnx_sp0 + (-464));
                loc_1d4 = xi_ld32(pnx_sp0 + (-468));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_38 = xi_ld32(pnx_sp0 + (-56));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_48 = xi_ld32(pnx_sp0 + (-72));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
            }
            else
            {
                eax = loc_30;
E_1031d9b5:
                t163 = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
                xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)(0u));
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_1cc = xi_ld32(pnx_sp0 + (-460));
                loc_1d0 = xi_ld32(pnx_sp0 + (-464));
                loc_1d4 = xi_ld32(pnx_sp0 + (-468));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_38 = xi_ld32(pnx_sp0 + (-56));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_48 = xi_ld32(pnx_sp0 + (-72));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
            }
        }
    }
    goto L_1031dc1e;
L_1031d9c6: ;
E_1031d9c6:
    xi_st8(pnx_sp0 + (-17), (uint8_t)(1u));
L_1031d9ca: ;
E_1031d9ca:
    if (loc_18 != 0x2du)
    {
        ebx = loc_18;
        goto L_1031d9d8;
    }
    ebx = loc_18;
E_1031d9d2:
    xi_st8(pnx_sp0 + (-27), (uint8_t)(1u));
L_1031d9dd: ;
E_1031d9dd:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 - 1u));
    if (loc_10 != 1u)
    {
        loc_10 = loc_10 - 1u;
        goto L_1031d9ee;
    }
    loc_10 = loc_10 - 1u;
E_1031d9e2:
    if (loc_24 == 0u) goto L_1031d9ee;
E_1031d9e8:
    xi_st8(pnx_sp0 + (-19), (uint8_t)(1u));
    goto L_1031d9ff;
L_1031d9d8: ;
E_1031d9d8:
    if (ebx != 0x2bu) goto L_1031d9ff;
    goto L_1031d9dd;
L_1031d9ee: ;
E_1031d9ee:
    t165 = arg_0x4;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t165));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 1u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1d4u;

    t166 = free_inc_1031dd13(t165, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t167 = (*out_edx);
    eax = t166;
    edx = t167;
E_1031d9f9:
    ecx = xi_ld32(pnx_sp0 + (-472));
    ebx = eax;
    goto L_1031d9fc;
L_1031da67: ;
E_1031da67:
    t176 = (XI_GLOBAL(uint32_t, 0x103d023cu));
    if ((int32_t)t176 <= 1)
    {
E_1031da7c:
        eax = xi_ld8(XI_PTR(unsigned char *, ebx * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 4u;
    }
    else
    {
E_1031da70:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(ebx));
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);

        t177 = free_isctype_10315180(ecx, XI_CAST(unsigned char *, ebx), 4u, ebx, edi, edx, esi, 0u, ebx, edi, esi, (pnx_esp - 0xcu), ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t178 = (*out_edx);
        eax = t177;
        edx = t178;
E_1031da78:
        ecx = xi_ld32(pnx_sp0 + (-472));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_1cc = xi_ld32(pnx_sp0 + (-460));
        loc_1d0 = xi_ld32(pnx_sp0 + (-464));
        loc_1d4 = xi_ld32(pnx_sp0 + (-468));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
E_1031da87:
    if (eax == 0u) goto L_1031dae8;
E_1031da8b:
    if (esi != 0x6fu) goto L_1031daa5;
E_1031da90:
    if ((int32_t)ebx >= 56) goto L_1031dae8;
E_1031da95:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(3u));
    pnx_esp = pnx_sp0_src - 0x1d4u;

    t179 = free_allshl_10312a60(XI_CAST(unsigned char *, 3u), loc_2c, loc_28, (uint32_t *)(uintptr_t)(out_edx));
    t180 = (*out_ecx);
    t181 = (*out_edx);
    eax = t179;
    ecx = t180;
    edx = t181;
E_1031daa3:
L_1031dab4: ;
E_1031dab4:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edx));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_2c = eax;
    loc_28 = edx;
    goto L_1031daba;
L_1031daa5: ;
E_1031daa5:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(loc_28));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(loc_2c));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1d4u;

    t182 = free_allmul_10315c20(0u, loc_2c, loc_28, 0xau, (uint32_t *)(uintptr_t)(out_edx));
    t183 = (*out_ecx);
    t184 = (*out_edx);
    eax = t182;
    ecx = t183;
    edx = t184;
    goto L_1031dab4;
L_1031dae8: ;
E_1031dae8:
    t194 = arg_0x4;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t194));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 - 1u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(ebx));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1d4u;

    t195 = free_inc_fragment_1031dd2d(ebx, t194, (*out_edx), eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t196 = (*out_edx);
    eax = t195;
    edx = t196;
E_1031daf4:
    ecx = xi_ld32(pnx_sp0 + (-472));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_1cc = xi_ld32(pnx_sp0 + (-460));
    loc_1d0 = xi_ld32(pnx_sp0 + (-464));
    loc_1d4 = xi_ld32(pnx_sp0 + (-468));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_1031daf6: ;
E_1031daf6:
    t197 = xi_ld8(pnx_sp0 + (-27));
    if ((uint8_t)t197 == 0u)
    {
        edi = 0u;
    }
    else
    {
E_1031db00:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(-loc_2c));
        t198 = -(loc_28 + (loc_2c != 0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t198));
        eax = -loc_2c;
        ecx = t198;
        edi = 0u;
        loc_2c = -loc_2c;
        loc_28 = t198;
    }
    goto L_1031dbdc;
L_1031db5f: ;
E_1031db5f:
    edi = edi * 0xau;
    goto L_1031db9e;
L_1031db66: ;
E_1031db66:
    t203 = (XI_GLOBAL(uint32_t, 0x103d023cu));
    if ((int32_t)t203 <= 1)
    {
E_1031db7e:
        eax = xi_ld8(XI_PTR(unsigned char *, ebx * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 0x80u;
    }
    else
    {
E_1031db6f:
        xi_st32(pnx_sp0 + (-472), (uint32_t)(0x80u));
        xi_st32(pnx_sp0 + (-476), (uint32_t)(ebx));
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1d4u);

        t204 = free_isctype_10315180(ecx, XI_CAST(unsigned char *, ebx), 0x80u, ebx, edi, edx, esi, 0u, ebx, edi, esi, (pnx_esp - 0xcu), ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t205 = (*out_edx);
        eax = t204;
        edx = t205;
E_1031db7a:
        ecx = xi_ld32(pnx_sp0 + (-472));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_1cc = xi_ld32(pnx_sp0 + (-460));
        loc_1d0 = xi_ld32(pnx_sp0 + (-464));
        loc_1d4 = xi_ld32(pnx_sp0 + (-468));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
E_1031db8b:
    if (eax == 0u) goto L_1031dbc6;
E_1031db8f:
    xi_st32(pnx_sp0 + (-472), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1d4u;

    t206 = scanf_is_digit(XI_CAST(unsigned char *, ecx), ebx, 0u, ebx, edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t207 = (*out_edx);
    eax = t206;
    edx = t207;
    edi = edi << 4u;
E_1031db98:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    ecx = xi_ld32(pnx_sp0 + (-472));
    ebx = eax;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_1cc = xi_ld32(pnx_sp0 + (-460));
    loc_1d0 = xi_ld32(pnx_sp0 + (-464));
    loc_1d4 = xi_ld32(pnx_sp0 + (-468));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_18 = eax;
    goto L_1031db9e;
L_1031dbc6: ;
E_1031dbc6:
    t211 = arg_0x4;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t211));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 - 1u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(ebx));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1d4u;

    t212 = free_inc_fragment_1031dd2d(ebx, t211, (*out_edx), eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t213 = (*out_edx);
    eax = t212;
    edx = t213;
E_1031dbd2:
    ecx = xi_ld32(pnx_sp0 + (-472));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_1cc = xi_ld32(pnx_sp0 + (-460));
    loc_1d0 = xi_ld32(pnx_sp0 + (-464));
    loc_1d4 = xi_ld32(pnx_sp0 + (-468));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_1031dbd4: ;
E_1031dbd4:
    t214 = xi_ld8(pnx_sp0 + (-27));
    if ((uint8_t)t214 != 0u)
    {
E_1031dbda:
        edi = -edi;
    }
    goto L_1031dbdc;
L_1031dc29: ;
E_1031dc29:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 1u));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1d4u;

    t220 = free_inc_1031dd13(edi, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t221 = (*out_edx);
    eax = t220;
    edx = t221;
E_1031dc32:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    t222 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    t223 = xi_ld32(pnx_sp0 + (-472));
    arg_0x8 = (uint32_t)(esi + 1u);
    if (t222 != eax)
    {
        ecx = t223;
        ebx = eax;
        loc_18 = eax;
        eax = t222;
        goto L_1031dc98;
    }
    ebx = eax;
    esi = esi + 1u;
    loc_18 = eax;
E_1031dc43:
    t224 = xi_ld8(XI_PTR(unsigned char *, ebx * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)) + 1u));
    if ((t224 & 0x80u) == 0u)
    {
        eax = (uint8_t)ebx;
        ecx = (XI_GLOBAL(uint32_t, 0x103d0030u));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_1cc = xi_ld32(pnx_sp0 + (-460));
        loc_1d0 = xi_ld32(pnx_sp0 + (-464));
        loc_1d4 = xi_ld32(pnx_sp0 + (-468));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        goto L_1031dc6b;
    }
    eax = (uint8_t)ebx;
    ecx = (XI_GLOBAL(uint32_t, 0x103d0030u));
E_1031dc53:
    t225 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t225 + 1u));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1d4u;

    t226 = free_inc_1031dd13(edi, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t227 = (*out_edx);
    eax = t226;
    edx = t227;
E_1031dc5c:
    t228 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    arg_0x8 = (uint32_t)(esi + 1u);
    if (t228 != eax)
    {
        ecx = t228;
        goto L_1031dca6;
    }
    ecx = t228;
    esi = esi + 1u;
E_1031dc68:
    t229 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t229 - 1u));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_1cc = xi_ld32(pnx_sp0 + (-460));
    loc_1d0 = xi_ld32(pnx_sp0 + (-464));
    loc_1d4 = xi_ld32(pnx_sp0 + (-468));
    loc_8 = t229 - 1u;
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    goto L_1031dc6b;
L_1031dc8d: ;
E_1031dc8d:
    t100 = arg_0x4;
    xi_st32(pnx_sp0 + (-472), (uint32_t)(t100));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 - 1u));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(loc_18));
    loc_1d8 = t100;
    loc_1dc = loc_18;
L_1031dc9d: ;
E_1031dc9d:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1d4u;

    *out_eax = free_inc_fragment_1031dd2d(loc_1dc, loc_1d8, (*out_edx), eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t239 = (*out_edx);
    edx = t239;
E_1031dca2:
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_1cc = xi_ld32(pnx_sp0 + (-460));
    loc_1d0 = xi_ld32(pnx_sp0 + (-464));
    loc_1d4 = xi_ld32(pnx_sp0 + (-468));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    goto L_1031dcbd;
L_1031dc98: ;
E_1031dc98:
    t238 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t238 - 1u));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(ebx));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_1cc = xi_ld32(pnx_sp0 + (-460));
    loc_1d0 = xi_ld32(pnx_sp0 + (-464));
    loc_1d4 = xi_ld32(pnx_sp0 + (-468));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_1d8 = edi;
    loc_1dc = ebx;
    goto L_1031dc9d;
L_1031dca6: ;
E_1031dca6:
    t230 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t230 - 1u));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(eax));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1d4u;

    t231 = free_inc_fragment_1031dd2d(eax, edi, (*out_edx), eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t232 = (*out_ecx);
    t233 = (*out_edx);
    eax = t231;
    ecx = t232;
    edx = t233;
E_1031dcb0:
    t234 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t234 - 1u));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-484), (uint32_t)(ebx));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1dcu;

    *out_eax = free_inc_fragment_1031dd2d(ebx, edi, (*out_edx), eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t235 = (*out_edx);
    edx = t235;
E_1031dcba:
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_1cc = xi_ld32(pnx_sp0 + (-460));
    loc_1d0 = xi_ld32(pnx_sp0 + (-464));
    loc_1d4 = xi_ld32(pnx_sp0 + (-468));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    goto L_1031dcbd;
L_1031dcd4: ;
E_1031dcd4:
    eax = loc_38;
    goto L_1031dcd7;
    return eax;
}
