/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031a1c2.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_winput_1031a1c2_1031a1c2.h"
#include "fn_10312bee_10312bee.h"
#include "fn_10312eed_10312eed.h"
#include "fn_10312fd6_10312fd6.h"
#include "fn_10316dd0_10316dd0.h"
#include "fn_1031a160_1031a160.h"
#include "fn_10323bf7_10323bf7.h"
#include "fn_10323fda_10323fda.h"
#include "fn_10324215_10324215.h"
#include "free_allmul_10315c20_10315c20.h"
#include "free_allshl_10312a60_10312a60.h"
#include "free_hextodec_1031ac91_1031ac91.h"
#include "free_hextodec_fragment_1031aceb_1031aceb.h"
#include "free_isctype_10315180_10315180.h"
#include "free_un_inc_1031acf6_1031acf6.h"
#include "free_whiteout_1031ad0f_1031ad0f.h"

uint32_t free_winput_1031a1c2(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi, uint32_t in_fs_base)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_18;
    uint32_t loc_20;
    uint32_t loc_230c;
    uint32_t loc_2310;
    uint32_t loc_2314;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_4;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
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
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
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
    switch (pnx_entry)
    {
    case 0x1031a1cfu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1031a1cf;
    case 0x1031a1f0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-8980)); in_esi = xi_ld32(pnx_sp0 + (-8976)); in_ebx = xi_ld32(pnx_sp0 + (-8972)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8972)); *out_edi = xi_ld32(pnx_sp0 + (-8980)); *out_esi = xi_ld32(pnx_sp0 + (-8976)); goto E_1031a1f0;
    case 0x1031a1f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a1f2;
    case 0x1031a1f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_2314 = xi_ld32(pnx_sp0 + (-8980)); loc_2310 = xi_ld32(pnx_sp0 + (-8976)); loc_230c = xi_ld32(pnx_sp0 + (-8972)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031a1f4;
    case 0x1031a1fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a1fc;
    case 0x1031a202u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a202;
    case 0x1031a214u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a214;
    case 0x1031a21cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a21c;
    case 0x1031a227u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a227;
    case 0x1031a22au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a22a;
    case 0x1031a22eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a22e;
    case 0x1031a239u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a239;
    case 0x1031a23cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a23c;
    case 0x1031a246u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a246;
    case 0x1031a274u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a274;
    case 0x1031a280u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a280;
    case 0x1031a289u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a289;
    case 0x1031a298u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a298;
    case 0x1031a29cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a29c;
    case 0x1031a2afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a2af;
    case 0x1031a2b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a2b3;
    case 0x1031a2c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a2c5;
    case 0x1031a2cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a2ca;
    case 0x1031a2ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a2cc;
    case 0x1031a2d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a2d1;
    case 0x1031a2d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a2d6;
    case 0x1031a2dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a2db;
    case 0x1031a2e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a2e0;
    case 0x1031a2e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a2e5;
    case 0x1031a2ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a2ec;
    case 0x1031a2f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a2f6;
    case 0x1031a305u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a305;
    case 0x1031a30au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a30a;
    case 0x1031a30fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a30f;
    case 0x1031a314u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a314;
    case 0x1031a319u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a319;
    case 0x1031a31eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a31e;
    case 0x1031a321u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a321;
    case 0x1031a326u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a326;
    case 0x1031a32cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a32c;
    case 0x1031a336u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a336;
    case 0x1031a33fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a33f;
    case 0x1031a351u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a351;
    case 0x1031a35bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a35b;
    case 0x1031a364u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a364;
    case 0x1031a36au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a36a;
    case 0x1031a370u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a370;
    case 0x1031a374u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a374;
    case 0x1031a382u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a382;
    case 0x1031a387u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a387;
    case 0x1031a38cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a38c;
    case 0x1031a398u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a398;
    case 0x1031a39bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a39b;
    case 0x1031a3a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a3a6;
    case 0x1031a3acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a3ac;
    case 0x1031a3b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a3b3;
    case 0x1031a3bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a3bd;
    case 0x1031a3c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a3c6;
    case 0x1031a3ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a3cc;
    case 0x1031a3d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a3d5;
    case 0x1031a3deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a3de;
    case 0x1031a3e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a3e4;
    case 0x1031a3e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a3e9;
    case 0x1031a3eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a3ee;
    case 0x1031a3f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a3f7;
    case 0x1031a404u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a404;
    case 0x1031a409u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a409;
    case 0x1031a40fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a40f;
    case 0x1031a419u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a419;
    case 0x1031a422u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a422;
    case 0x1031a42eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a42e;
    case 0x1031a43du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a43d;
    case 0x1031a443u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a443;
    case 0x1031a451u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a451;
    case 0x1031a457u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a457;
    case 0x1031a45du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a45d;
    case 0x1031a466u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a466;
    case 0x1031a46du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a46d;
    case 0x1031a472u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a472;
    case 0x1031a477u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a477;
    case 0x1031a480u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a480;
    case 0x1031a48cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a48c;
    case 0x1031a490u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a490;
    case 0x1031a4a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a4a0;
    case 0x1031a4a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a4a4;
    case 0x1031a4aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a4ae;
    case 0x1031a4c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a4c1;
    case 0x1031a4ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a4cc;
    case 0x1031a4e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a4e0;
    case 0x1031a4ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a4ec;
    case 0x1031a4f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a4f3;
    case 0x1031a4feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a4fe;
    case 0x1031a50du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a50d;
    case 0x1031a512u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a512;
    case 0x1031a51bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a51b;
    case 0x1031a52au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a52a;
    case 0x1031a52eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a52e;
    case 0x1031a541u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a541;
    case 0x1031a545u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a545;
    case 0x1031a54cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a54c;
    case 0x1031a55fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a55f;
    case 0x1031a567u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a567;
    case 0x1031a571u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a571;
    case 0x1031a577u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a577;
    case 0x1031a581u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a581;
    case 0x1031a58cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a58c;
    case 0x1031a59eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a59e;
    case 0x1031a5aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a5aa;
    case 0x1031a5b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a5b1;
    case 0x1031a5b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a5b7;
    case 0x1031a5beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a5be;
    case 0x1031a5c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a5c2;
    case 0x1031a5cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a5cd;
    case 0x1031a5d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a5d3;
    case 0x1031a5d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a5d8;
    case 0x1031a5e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a5e1;
    case 0x1031a5f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a5f0;
    case 0x1031a5f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a5f4;
    case 0x1031a607u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a607;
    case 0x1031a60bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a60b;
    case 0x1031a612u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a612;
    case 0x1031a61cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a61c;
    case 0x1031a628u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a628;
    case 0x1031a634u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a634;
    case 0x1031a63eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a63e;
    case 0x1031a659u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a659;
    case 0x1031a669u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a669;
    case 0x1031a679u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a679;
    case 0x1031a67fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a67f;
    case 0x1031a687u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a687;
    case 0x1031a68bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a68b;
    case 0x1031a695u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a695;
    case 0x1031a69bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a69b;
    case 0x1031a69fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a69f;
    case 0x1031a6a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a6a9;
    case 0x1031a6b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a6b4;
    case 0x1031a6bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a6bd;
    case 0x1031a6c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a6c5;
    case 0x1031a6ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a6ce;
    case 0x1031a6d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a6d3;
    case 0x1031a6dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a6dc;
    case 0x1031a6e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a6e9;
    case 0x1031a6f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a6f4;
    case 0x1031a6fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a6fa;
    case 0x1031a6feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a6fe;
    case 0x1031a710u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a710;
    case 0x1031a71au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a71a;
    case 0x1031a720u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a720;
    case 0x1031a725u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a725;
    case 0x1031a729u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a729;
    case 0x1031a72fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a72f;
    case 0x1031a73au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a73a;
    case 0x1031a740u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a740;
    case 0x1031a74au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a74a;
    case 0x1031a755u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a755;
    case 0x1031a763u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a763;
    case 0x1031a769u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a769;
    case 0x1031a774u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a774;
    case 0x1031a780u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a780;
    case 0x1031a78cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a78c;
    case 0x1031a796u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a796;
    case 0x1031a7a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a7a1;
    case 0x1031a7afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a7af;
    case 0x1031a7b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a7b5;
    case 0x1031a7b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a7b9;
    case 0x1031a7beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a7be;
    case 0x1031a7c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a7c2;
    case 0x1031a7d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a7d5;
    case 0x1031a7ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a7dd;
    case 0x1031a7e5u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a7e5;
    case 0x1031a7f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1031a7f1;
    case 0x1031a7fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1031a7fa;
    case 0x1031a802u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1031a802;
    case 0x1031a809u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1031a809;
    case 0x1031a812u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1031a812;
    case 0x1031a81au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1031a81a;
    case 0x1031a81eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1031a81e;
    case 0x1031a824u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1031a824;
    case 0x1031a82au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1031a82a;
    case 0x1031a834u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1031a834;
    case 0x1031a84fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a84f;
    case 0x1031a852u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1031a852;
    case 0x1031a858u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1031a858;
    case 0x1031a878u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1031a878;
    case 0x1031a882u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1031a882;
    case 0x1031a888u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1031a888;
    case 0x1031a88bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1031a88b;
    case 0x1031a89au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a89a;
    case 0x1031a89cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a89c;
    case 0x1031a8a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a8a2;
    case 0x1031a8acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a8ac;
    case 0x1031a8b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a8b7;
    case 0x1031a8c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a8c4;
    case 0x1031a8e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a8e6;
    case 0x1031a8ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a8ec;
    case 0x1031a8f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a8f2;
    case 0x1031a8feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a8fe;
    case 0x1031a907u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a907;
    case 0x1031a90eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a90e;
    case 0x1031a912u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031a912;
    case 0x1031a91eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a91e;
    case 0x1031a920u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a920;
    case 0x1031a929u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a929;
    case 0x1031a933u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a933;
    case 0x1031a940u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a940;
    case 0x1031a949u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a949;
    case 0x1031a952u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a952;
    case 0x1031a95au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a95a;
    case 0x1031a95eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a95e;
    case 0x1031a964u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a964;
    case 0x1031a96au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a96a;
    case 0x1031a970u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a970;
    case 0x1031a975u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a975;
    case 0x1031a979u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a979;
    case 0x1031a97fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a97f;
    case 0x1031a98au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a98a;
    case 0x1031a98du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a98d;
    case 0x1031a990u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a990;
    case 0x1031a99au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a99a;
    case 0x1031a9a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a9a4;
    case 0x1031a9acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a9ac;
    case 0x1031a9b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a9b2;
    case 0x1031a9bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a9bb;
    case 0x1031a9c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a9c4;
    case 0x1031a9d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a9d3;
    case 0x1031a9d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a9d7;
    case 0x1031a9e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a9e9;
    case 0x1031a9f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031a9f1;
    case 0x1031a9feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031a9fe;
    case 0x1031aa09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031aa09;
    case 0x1031aa11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031aa11;
    case 0x1031aa1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031aa1a;
    case 0x1031aa23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031aa23;
    case 0x1031aa2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031aa2f;
    case 0x1031aa33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031aa33;
    case 0x1031aa43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031aa43;
    case 0x1031aa47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031aa47;
    case 0x1031aa4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031aa4d;
    case 0x1031aa53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031aa53;
    case 0x1031aa60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031aa60;
    case 0x1031aa62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031aa62;
    case 0x1031aa6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031aa6f;
    case 0x1031aa74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031aa74;
    case 0x1031aa8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1031aa8c;
    case 0x1031aa91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031aa91;
    case 0x1031aa9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031aa9c;
    case 0x1031aaa7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031aaa7;
    case 0x1031aab3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031aab3;
    case 0x1031aab5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031aab5;
    case 0x1031aabbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031aabb;
    case 0x1031aaceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031aace;
    case 0x1031aad1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031aad1;
    case 0x1031aad7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031aad7;
    case 0x1031aadbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031aadb;
    case 0x1031aae5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031aae5;
    case 0x1031aaefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031aaef;
    case 0x1031aaf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031aaf2;
    case 0x1031aafcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031aafc;
    case 0x1031ab0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031ab0f;
    case 0x1031ab1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031ab1c;
    case 0x1031ab21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031ab21;
    case 0x1031ab27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031ab27;
    case 0x1031ab2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031ab2d;
    case 0x1031ab36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031ab36;
    case 0x1031ab3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031ab3f;
    case 0x1031ab4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031ab4b;
    case 0x1031ab4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031ab4f;
    case 0x1031ab5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031ab5f;
    case 0x1031ab67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031ab67;
    case 0x1031ab6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031ab6d;
    case 0x1031ab73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031ab73;
    case 0x1031ab78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031ab78;
    case 0x1031ab7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031ab7f;
    case 0x1031ab84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031ab84;
    case 0x1031ab8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031ab8d;
    case 0x1031ab9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031ab9c;
    case 0x1031aba0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031aba0;
    case 0x1031abb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031abb2;
    case 0x1031abb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031abb6;
    case 0x1031abbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031abbf;
    case 0x1031abc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031abc5;
    case 0x1031abd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031abd5;
    case 0x1031abdau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031abda;
    case 0x1031abe5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031abe5;
    case 0x1031abf0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031abf0;
    case 0x1031abfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031abfc;
    case 0x1031abfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031abfe;
    case 0x1031ac08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031ac08;
    case 0x1031ac0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031ac0f;
    case 0x1031ac18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031ac18;
    case 0x1031ac1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031ac1c;
    case 0x1031ac1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031ac1f;
    case 0x1031ac29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031ac29;
    case 0x1031ac34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031ac34;
    case 0x1031ac44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031ac44;
    case 0x1031ac4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031ac4c;
    case 0x1031ac52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031ac52;
    case 0x1031ac59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031ac59;
    case 0x1031ac65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031ac65;
    case 0x1031ac67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031ac67;
    case 0x1031ac73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_1031ac73;
    case 0x1031ac75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_2314 = xi_ld32(pnx_sp0 + (-8980)); loc_2310 = xi_ld32(pnx_sp0 + (-8976)); loc_230c = xi_ld32(pnx_sp0 + (-8972)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031ac75;
    case 0x1031ac83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_2314 = xi_ld32(pnx_sp0 + (-8980)); loc_2310 = xi_ld32(pnx_sp0 + (-8976)); loc_230c = xi_ld32(pnx_sp0 + (-8972)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031ac83;
    case 0x1031ac87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_2314 = xi_ld32(pnx_sp0 + (-8980)); loc_2310 = xi_ld32(pnx_sp0 + (-8976)); loc_230c = xi_ld32(pnx_sp0 + (-8972)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031ac87;
    case 0x1031ac8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_2314 = xi_ld32(pnx_sp0 + (-8980)); loc_2310 = xi_ld32(pnx_sp0 + (-8976)); loc_230c = xi_ld32(pnx_sp0 + (-8972)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031ac8c;
    case 0x1031ac8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_2314 = xi_ld32(pnx_sp0 + (-8980)); loc_2310 = xi_ld32(pnx_sp0 + (-8976)); loc_230c = xi_ld32(pnx_sp0 + (-8972)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031ac8f;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    E_1031a1cf: ;
    t1 = xi_ld8(pnx_sp0 + (-18));
    xi_st8(pnx_sp0 + (-18), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-8972), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8976), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8980), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    if (xi_ld16(XI_PTR(unsigned char *, arg_0x8)) == 0u)
    {
        ebx = xi_ld32(pnx_sp0 + (-24));
        loc_4 = in_ebp;
        loc_230c = in_ebx;
        loc_2310 = in_esi;
        loc_2314 = in_edi;
        loc_34 = 0u;
    }
    else
    {
        eax = xi_ld16(XI_PTR(unsigned char *, arg_0x8));
        ebx = xi_ld32(pnx_sp0 + (-24));
        edi = arg_0x8;
    E_1031a1f0: ;
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        loc_4 = in_ebp;
        loc_230c = in_ebx;
        loc_2310 = in_esi;
        loc_2314 = in_edi;
        loc_8 = 0u;
        loc_34 = 0u;
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
L_1031a1f4: ;
    E_1031a1f4: ;
        xi_st32(pnx_sp0 + (-8984), (uint32_t)(8u));
        xi_st32(pnx_sp0 + (-8988), (uint32_t)(eax));
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-8980), (uint32_t)(loc_2314)); t2 = fn_1031a160(XI_CAST(unsigned char *, ecx), eax, 8u, (*out_eax), (*out_ebp), edx, (pnx_sp0_src - 0x2320u)); }
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    E_1031a1fc: ;
        if (eax == 0u)
        {
            ecx = 8u;
        }
        else
        {
    E_1031a202: ;
            xi_st32(pnx_sp0 + (-8984), (uint32_t)(arg1));
            t4 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t4 - 1u));
            xi_st32(pnx_sp0 + (-8988), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (-8992), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
            *out_edx = edx;
            { xi_st32(pnx_sp0 + (-8984), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-8980), (uint32_t)(xi_ld32(pnx_sp0 + (-8980)))); xi_st32(pnx_sp0 + (-8976), (uint32_t)(xi_ld32(pnx_sp0 + (-8976)))); xi_st32(pnx_sp0 + (-8972), (uint32_t)(xi_ld32(pnx_sp0 + (-8972)))); t5 = free_whiteout_1031ad0f(XI_CAST(unsigned char *, 8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (*out_edi), (*out_edx), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (pnx_sp0_src - 0x2324u), out_ecx, out_edx); }
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
    E_1031a214: ;
            xi_st32(pnx_sp0 + (-8988), (uint32_t)(eax));
            *out_ecx = arg1;
            t7 = free_un_inc_1031acf6(eax, arg1, (pnx_sp0_src - 0x2320u), out_ecx);
            t8 = (*out_ecx);
            t9 = (*out_edx);
            eax = t7;
            ecx = t8;
            edx = t9;
    E_1031a21c: ;
            t10 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi + 2u));
            xi_st32(pnx_sp0 + (-8992), (uint32_t)(t10));
            *out_eax = t10;
            { xi_st32(pnx_sp0 + (-8988), (uint32_t)(xi_ld32(pnx_sp0 + (-8988)))); xi_st32(pnx_sp0 + (-8984), (uint32_t)(xi_ld32(pnx_sp0 + (-8984)))); *out_ecx = ecx; t11 = fn_10312bee(t10, (pnx_sp0_src - 0x2324u), out_ecx); }
            t12 = (*out_ecx);
            t13 = (*out_edx);
            eax = t11;
            ecx = t12;
            edx = t13;
            edi = edi + 2u;
    E_1031a227: ;
L_1031a22a: ;
    E_1031a22a: ;
            if (eax == 0u) goto L_1031a23c;
    E_1031a22e: ;
            t14 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi + 2u));
            xi_st32(pnx_sp0 + (-8984), (uint32_t)(t14));
            *out_eax = t14;
            { xi_st32(pnx_sp0 + (-8980), (uint32_t)(xi_ld32(pnx_sp0 + (-8980)))); xi_st32(pnx_sp0 + (-8976), (uint32_t)(xi_ld32(pnx_sp0 + (-8976)))); *out_ecx = ecx; t15 = fn_10312bee(t14, (pnx_sp0_src - 0x231cu), out_ecx); }
            t16 = (*out_edx);
            eax = t15;
            edx = t16;
            edi = edi + 2u;
    E_1031a239: ;
            ecx = xi_ld32(pnx_sp0 + (-8984));
            goto L_1031a22a;
        }
L_1031a23c: ;
    E_1031a23c: ;
        t17 = xi_ld16(XI_PTR(unsigned char *, edi));
        if ((uint16_t)t17 != 0x25u) goto L_1031ac29;
    E_1031a246: ;
        t18 = xi_ld8(pnx_sp0 + (-25));
        xi_st8(pnx_sp0 + (-25), (uint8_t)(0u));
        t19 = xi_ld8(pnx_sp0 + (-26));
        xi_st8(pnx_sp0 + (-26), (uint8_t)(0u));
        t20 = xi_ld8(pnx_sp0 + (-10));
        xi_st8(pnx_sp0 + (-10), (uint8_t)(0u));
        t21 = xi_ld8(pnx_sp0 + (-12));
        xi_st8(pnx_sp0 + (-12), (uint8_t)(0u));
        t22 = xi_ld8(pnx_sp0 + (-17));
        xi_st8(pnx_sp0 + (-17), (uint8_t)(0u));
        t23 = xi_ld8(pnx_sp0 + (-9));
        xi_st8(pnx_sp0 + (-9), (uint8_t)(0u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        xi_st8(pnx_sp0 + (-11), (uint8_t)(1u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
        loc_48 = 0u;
        loc_2c = 0u;
        loc_20 = 0u;
        loc_30 = 0u;
        loc_10 = 0u;
        loc_44 = 0u;
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
L_1031a274: ;
    E_1031a274: ;
        if ((xi_ld16(XI_PTR(unsigned char *, edi + 2u)) & 0xff00u) != 0u)
        {
            esi = xi_ld16(XI_PTR(unsigned char *, edi + 2u));
            edi = edi + 2u;
            goto L_1031a2c5;
        }
        esi = xi_ld16(XI_PTR(unsigned char *, edi + 2u));
        edi = edi + 2u;
    E_1031a280: ;
        t24 = (XI_GLOBAL(uint32_t, 0x103d023cu));
        if ((int32_t)t24 <= 1)
        {
    E_1031a29c: ;
            eax = xi_ld8(XI_PTR(unsigned char *, (uint8_t)esi * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 4u;
            ecx = (XI_GLOBAL(uint32_t, 0x103d0030u));
        }
        else
        {
    E_1031a289: ;
            xi_st32(pnx_sp0 + (-8984), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-8988), (uint32_t)((uint8_t)esi));
            *out_eax = (uint8_t)esi;
            *out_edx = edx;
            { xi_st32(pnx_sp0 + (-8984), (uint32_t)(4u)); xi_st32(pnx_sp0 + (-8980), (uint32_t)(xi_ld32(pnx_sp0 + (-8980)))); pnx_callee_eax = (*out_eax); t25 = free_isctype_10315180(0u, XI_CAST(unsigned char *, ecx), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x2320u), (uint8_t)esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t26 = (*out_edx);
            eax = t25;
            edx = t26;
    E_1031a298: ;
            ecx = 4u;
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
        }
    E_1031a2af: ;
        if (eax == 0u) goto L_1031a2c5;
    E_1031a2b3: ;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_30 + 1u));
        t27 = esi + loc_10 * 0xau - 0x30u;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t27));
        eax = t27;
        loc_30 = loc_30 + 1u;
        loc_10 = t27;
L_1031a32c: ;
    E_1031a32c: ;
        t37 = xi_ld8(pnx_sp0 + (-12));
        if ((uint8_t)t37 == 0u) goto L_1031a274;
    E_1031a336: ;
        t38 = xi_ld8(pnx_sp0 + (-10));
        arg_0x8 = edi;
        if ((uint8_t)t38 != 0u)
        {
            loc_4c = xi_ld32(pnx_sp0 + (-76));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
        }
        else
        {
    E_1031a33f: ;
            t39 = arg_0xc;
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t39));
            arg_0xc = t39 + 4u;
            xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t39))));
            eax = xi_ld32(XI_PTR(unsigned char *, t39));
            loc_4c = t39;
            loc_24 = xi_ld32(XI_PTR(unsigned char *, t39));
        }
    E_1031a351: ;
        t40 = xi_ld8(pnx_sp0 + (-12));
        xi_st8(pnx_sp0 + (-12), (uint8_t)(0u));
        t41 = xi_ld8(pnx_sp0 + (-9));
        if ((uint8_t)t41 == 0u)
        {
    E_1031a35b: ;
            if (xi_ld16(XI_PTR(unsigned char *, edi)) == 0x53u)
            {
                eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi));
                goto L_1031a370;
            }
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi));
    E_1031a364: ;
            if ((uint16_t)eax == 0x43u) goto L_1031a370;
    E_1031a36a: ;
            xi_st8(pnx_sp0 + (-9), (uint8_t)(1u));
        }
L_1031a374: ;
    E_1031a374: ;
        t43 = xi_ld16(XI_PTR(unsigned char *, edi)) | 0x20u;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t43));
        if ((xi_ld16(XI_PTR(unsigned char *, edi)) | 0x20u) == 0x6eu)
        {
            esi = t43;
            loc_28 = t43;
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
        else
        {
            esi = t43;
            loc_28 = t43;
    E_1031a382: ;
            if (esi == 0x63u) goto L_1031a39b;
    E_1031a387: ;
            if (esi == 0x7bu) goto L_1031a39b;
    E_1031a38c: ;
            xi_st32(pnx_sp0 + (-8984), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (-8988), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
            *out_edx = edx;
            { xi_st32(pnx_sp0 + (-8980), (uint32_t)(xi_ld32(pnx_sp0 + (-8980)))); xi_st32(pnx_sp0 + (-8976), (uint32_t)(xi_ld32(pnx_sp0 + (-8976)))); xi_st32(pnx_sp0 + (-8972), (uint32_t)(xi_ld32(pnx_sp0 + (-8972)))); xi_st32(pnx_sp0 + (-8968), (uint32_t)(xi_ld32(pnx_sp0 + (-8968)))); t44 = free_whiteout_1031ad0f(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (*out_edi), (*out_edx), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (pnx_sp0_src - 0x2320u), out_ecx, out_edx); }
            t45 = (*out_edx);
            eax = t44;
            edx = t45;
    E_1031a398: ;
L_1031a3a6: ;
    E_1031a3a6: ;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
            ebx = eax;
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_18 = eax;
        }
    E_1031a3ac: ;
        if (loc_30 == 0u)
        {
            ecx = loc_30;
            goto L_1031a3bd;
        }
        ecx = loc_30;
    E_1031a3b3: ;
        if (loc_10 == 0u) goto L_1031ac67;
L_1031a3bd: ;
    E_1031a3bd: ;
        if ((int32_t)esi > 111) goto L_1031a6a9;
        zf = esi == 0x6fu;
    E_1031a3c6: ;
        if (zf) goto L_1031a95e;
    E_1031a3cc: ;
        if (esi == 0x63u) goto L_1031a687;
    E_1031a3d5: ;
        if (esi == 0x64u) goto L_1031a95e;
        zf = esi == 0x64u;
        sf = (int32_t)(esi - 0x64u) < 0;
        of = ((esi ^ 0x64u) & (esi ^ esi - 0x64u)) >> 0x1fu;
    E_1031a3de: ;
        if (zf || sf != of) goto L_1031a6d3;
    E_1031a3e4: ;
        if ((int32_t)esi <= 103) goto L_1031a422;
    E_1031a3e9: ;
        if (esi == 0x69u) goto L_1031a409;
    E_1031a3ee: ;
        if (esi != 0x6eu) goto L_1031a6d3;
    E_1031a3f7: ;
        t49 = xi_ld8(pnx_sp0 + (-10));
        if ((uint8_t)t49 == 0u)
        {
            esi = xi_ld32(pnx_sp0 + (-8));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            goto L_1031aaf2;
        }
    E_1031a404: ;
        loc_34 = xi_ld32(pnx_sp0 + (-52));
L_1031ac1f: ;
    E_1031ac1f: ;
        t210 = xi_ld8(pnx_sp0 + (-18));
        t211 = arg_0x8;
        xi_st8(pnx_sp0 + (-18), (uint8_t)((uint8_t)(t210 + 1u)));
        edi = t211 + 2u;
L_1031ac44: ;
    E_1031ac44: ;
        if ((uint16_t)ebx != 0xffffffffu)
        {
            eax = (uint16_t)ebx;
            goto L_1031ac59;
        }
        eax = (uint16_t)ebx;
    E_1031ac4c: ;
        t215 = xi_ld16(XI_PTR(unsigned char *, edi));
        if ((uint16_t)t215 != 0x25u)
        {
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_230c = xi_ld32(pnx_sp0 + (-8972));
            loc_2310 = xi_ld32(pnx_sp0 + (-8976));
            loc_2314 = xi_ld32(pnx_sp0 + (-8980));
            goto L_1031ac75;
        }
    E_1031ac52: ;
        t216 = xi_ld16(XI_PTR(unsigned char *, edi + 2u));
        if ((uint16_t)t216 != 0x6eu)
        {
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_230c = xi_ld32(pnx_sp0 + (-8972));
            loc_2310 = xi_ld32(pnx_sp0 + (-8976));
            loc_2314 = xi_ld32(pnx_sp0 + (-8980));
            goto L_1031ac75;
        }
L_1031ac59: ;
    E_1031ac59: ;
        if (xi_ld16(XI_PTR(unsigned char *, edi)) != 0u)
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi));
            goto L_1031a1f2;
        }
    E_1031ac65: ;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_230c = xi_ld32(pnx_sp0 + (-8972));
        loc_2310 = xi_ld32(pnx_sp0 + (-8976));
        loc_2314 = xi_ld32(pnx_sp0 + (-8980));
    }
L_1031ac75: ;
    E_1031ac75: ;
    if ((uint16_t)ebx != 0xffffffffu)
    {
        eax = loc_34;
        ebx = loc_230c;
        esi = loc_2310;
        edi = loc_2314;
    }
    else
    {
        eax = loc_34;
        ebx = loc_230c;
        esi = loc_2310;
        edi = loc_2314;
    E_1031ac83: ;
        if (eax == 0u)
        {
    E_1031ac87: ;
            t218 = xi_ld8(pnx_sp0 + (-18));
            if ((uint8_t)t218 == (uint8_t)eax)
            {
    E_1031ac8c: ;
                eax = 0xffffffffu;
            }
        }
    }
    E_1031ac8f: ;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_4;
    return eax;
L_1031a1f2: ;
    E_1031a1f2: ;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_230c = xi_ld32(pnx_sp0 + (-8972));
    loc_2310 = xi_ld32(pnx_sp0 + (-8976));
    loc_2314 = xi_ld32(pnx_sp0 + (-8980));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    goto L_1031a1f4;
L_1031a2c5: ;
    E_1031a2c5: ;
    if ((int32_t)esi > 78) goto L_1031a30a;
    zf = esi == 0x4eu;
    E_1031a2ca: ;
    if (zf) goto L_1031a32c;
    E_1031a2cc: ;
    if (esi == 0x2au) goto L_1031a305;
    E_1031a2d1: ;
    if (esi == 0x46u) goto L_1031a32c;
    E_1031a2d6: ;
    if (esi == 0x49u) goto L_1031a2e5;
    E_1031a2db: ;
    if (esi != 0x4cu) goto L_1031a319;
    E_1031a2e0: ;
    t28 = xi_ld8(pnx_sp0 + (-11));
    xi_st8(pnx_sp0 + (-11), (uint8_t)((uint8_t)(t28 + 1u)));
    goto L_1031a32c;
L_1031a2e5: ;
    E_1031a2e5: ;
    t29 = xi_ld16(XI_PTR(unsigned char *, edi + 2u));
    if ((uint16_t)t29 != 0x36u) goto L_1031a319;
    E_1031a2ec: ;
    t30 = xi_ld16(XI_PTR(unsigned char *, edi + 4u));
    if ((uint16_t)t30 != 0x34u)
    {
        eax = edi + 4u;
        goto L_1031a319;
    }
    eax = edi + 4u;
    E_1031a2f6: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(loc_44 + 1u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    edi = eax;
    loc_44 = loc_44 + 1u;
    loc_3c = 0u;
    loc_38 = 0u;
    goto L_1031a32c;
L_1031a305: ;
    E_1031a305: ;
    t31 = xi_ld8(pnx_sp0 + (-10));
    xi_st8(pnx_sp0 + (-10), (uint8_t)((uint8_t)(t31 + 1u)));
    goto L_1031a32c;
L_1031a30a: ;
    E_1031a30a: ;
    if (esi == 0x68u) goto L_1031a326;
    E_1031a30f: ;
    if (esi == 0x6cu) goto L_1031a31e;
    E_1031a314: ;
    if (esi == 0x77u) goto L_1031a321;
L_1031a319: ;
    E_1031a319: ;
    t32 = xi_ld8(pnx_sp0 + (-12));
    xi_st8(pnx_sp0 + (-12), (uint8_t)((uint8_t)(t32 + 1u)));
    goto L_1031a32c;
L_1031a31e: ;
    E_1031a31e: ;
    t33 = xi_ld8(pnx_sp0 + (-11));
    xi_st8(pnx_sp0 + (-11), (uint8_t)((uint8_t)(t33 + 1u)));
L_1031a321: ;
    E_1031a321: ;
    t34 = xi_ld8(pnx_sp0 + (-9));
    xi_st8(pnx_sp0 + (-9), (uint8_t)((uint8_t)(t34 + 1u)));
    goto L_1031a32c;
L_1031a326: ;
    E_1031a326: ;
    t35 = xi_ld8(pnx_sp0 + (-11));
    xi_st8(pnx_sp0 + (-11), (uint8_t)((uint8_t)(t35 - 1u)));
    t36 = xi_ld8(pnx_sp0 + (-9));
    xi_st8(pnx_sp0 + (-9), (uint8_t)((uint8_t)(t36 - 1u)));
    goto L_1031a32c;
L_1031a370: ;
    E_1031a370: ;
    t42 = xi_ld8(pnx_sp0 + (-9));
    xi_st8(pnx_sp0 + (-9), (uint8_t)((uint8_t)(t42 | 0xffu)));
    goto L_1031a374;
L_1031a39b: ;
    E_1031a39b: ;
    xi_st32(pnx_sp0 + (-8984), (uint32_t)(arg1));
    t46 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t46 + 1u));
    t47 = free_hextodec_fragment_1031aceb(XI_CAST(unsigned char *, ecx), arg1, eax, edx);
    t48 = (*out_edx);
    eax = t47;
    edx = t48;
    goto L_1031a3a6;
L_1031a409: ;
    E_1031a409: ;
    xi_st32(pnx_sp0 + (-8984), (uint32_t)(0x64u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x64u));
    esi = 0x64u;
    loc_28 = 0x64u;
L_1031a40f: ;
    E_1031a40f: ;
    if ((uint16_t)ebx != 0x2du) goto L_1031a71a;
    E_1031a419: ;
    xi_st8(pnx_sp0 + (-26), (uint8_t)(1u));
L_1031a720: ;
    E_1031a720: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 - 1u));
    if (loc_10 != 1u)
    {
        loc_10 = loc_10 - 1u;
        goto L_1031a72f;
    }
    loc_10 = loc_10 - 1u;
    E_1031a725: ;
    if (ecx == 0u) goto L_1031a72f;
    E_1031a729: ;
    xi_st8(pnx_sp0 + (-12), (uint8_t)(1u));
L_1031a740: ;
    E_1031a740: ;
    if ((uint16_t)ebx != 0x30u) goto L_1031a990;
    E_1031a74a: ;
    xi_st32(pnx_sp0 + (-8984), (uint32_t)(arg1));
    t114 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t114 + 1u));
    t115 = free_hextodec_fragment_1031aceb(XI_CAST(unsigned char *, ecx), arg1, eax, edx);
    t116 = (*out_edx);
    eax = t115;
    edx = t116;
    E_1031a755: ;
    xi_st32(pnx_sp0 + (-8984), (uint32_t)(0x78u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    if ((uint16_t)eax == 0x78u) goto L_1031a796;
    ebx = eax;
    loc_18 = eax;
    E_1031a763: ;
    if ((uint16_t)ebx == 0x58u) goto L_1031a796;
    E_1031a769: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    if (esi == 0x78u) goto L_1031a780;
    E_1031a774: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x6fu));
    ecx = arg1;
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_20 = 1u;
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = 0x6fu;
L_1031a990: ;
    E_1031a990: ;
    if (loc_44 == 0u)
    {
    E_1031ab0f: ;
        t191 = xi_ld8(pnx_sp0 + (-12));
        if ((uint8_t)t191 != 0u)
        {
            esi = loc_48;
        }
        else
        {
            esi = loc_48;
    E_1031ab1c: ;
L_1031ab21: ;
    E_1031ab21: ;
            if (loc_28 == 0x78u) goto L_1031ab7f;
    E_1031ab27: ;
            if (loc_28 == 0x70u) goto L_1031ab7f;
    E_1031ab2d: ;
            if ((uint8_t)(ebx >> 8u) != 0u) goto L_1031abf0;
    E_1031ab36: ;
            t192 = (XI_GLOBAL(uint32_t, 0x103d023cu));
            if ((int32_t)t192 <= 1)
            {
    E_1031ab4f: ;
                eax = xi_ld8(XI_PTR(unsigned char *, (uint8_t)ebx * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 4u;
                ecx = (XI_GLOBAL(uint32_t, 0x103d0030u));
            }
            else
            {
    E_1031ab3f: ;
                xi_st32(pnx_sp0 + (-8984), (uint32_t)(4u));
                xi_st32(pnx_sp0 + (-8988), (uint32_t)((uint8_t)ebx));
                *out_eax = (uint8_t)ebx;
                *out_edx = edx;
                { xi_st32(pnx_sp0 + (-8984), (uint32_t)(4u)); xi_st32(pnx_sp0 + (-8980), (uint32_t)(xi_ld32(pnx_sp0 + (-8980)))); pnx_callee_eax = (*out_eax); t193 = free_isctype_10315180(0u, XI_CAST(unsigned char *, ecx), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x2320u), (uint8_t)ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                t194 = (*out_edx);
                eax = t193;
                edx = t194;
    E_1031ab4b: ;
                ecx = 4u;
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_3c = xi_ld32(pnx_sp0 + (-60));
                loc_38 = xi_ld32(pnx_sp0 + (-56));
                loc_4c = xi_ld32(pnx_sp0 + (-76));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
            }
    E_1031ab5f: ;
            if (eax == 0u) goto L_1031abf0;
    E_1031ab67: ;
            if (loc_28 != 0x6fu) goto L_1031ab78;
    E_1031ab6d: ;
            if ((uint16_t)ebx >= 0x38u) goto L_1031abf0;
    E_1031ab73: ;
            esi = esi << 3u;
L_1031abc5: ;
    E_1031abc5: ;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20 + 1u));
            if (loc_30 == 0u)
            {
                eax = (uint16_t)ebx;
                esi = esi + (uint16_t)ebx - 0x30u;
                loc_20 = loc_20 + 1u;
                goto L_1031abda;
            }
            eax = (uint16_t)ebx;
            esi = esi + (uint16_t)ebx - 0x30u;
            loc_20 = loc_20 + 1u;
    E_1031abd5: ;
            xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 - 1u));
            if (loc_10 == 1u) goto L_1031abfe;
            loc_10 = loc_10 - 1u;
L_1031abda: ;
    E_1031abda: ;
            xi_st32(pnx_sp0 + (-8984), (uint32_t)(arg1));
            t200 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t200 + 1u));
            t201 = free_hextodec_fragment_1031aceb(XI_CAST(unsigned char *, ecx), arg1, eax, edx);
            t202 = (*out_edx);
            eax = t201;
            edx = t202;
    E_1031abe5: ;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
            ecx = arg1;
            ebx = eax;
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_18 = eax;
            goto L_1031ab21;
        }
L_1031abfe: ;
    E_1031abfe: ;
        t205 = xi_ld8(pnx_sp0 + (-26));
        if ((uint8_t)t205 != 0u)
        {
    E_1031ac08: ;
            esi = -esi;
        }
    }
    else
    {
    E_1031a99a: ;
        t162 = xi_ld8(pnx_sp0 + (-12));
        if ((uint8_t)t162 == 0u)
        {
    E_1031a9a4: ;
            esi = loc_3c;
L_1031a9ac: ;
    E_1031a9ac: ;
            if (loc_28 != 0x78u) goto L_1031aa11;
    E_1031a9b2: ;
            if ((uint8_t)(ebx >> 8u) != 0u) goto L_1031aaa7;
    E_1031a9bb: ;
            t163 = (XI_GLOBAL(uint32_t, 0x103d023cu));
            if ((int32_t)t163 <= 1)
            {
    E_1031a9d7: ;
                eax = xi_ld8(XI_PTR(unsigned char *, (uint8_t)ebx * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 0x80u;
                ecx = (XI_GLOBAL(uint32_t, 0x103d0030u));
            }
            else
            {
    E_1031a9c4: ;
                xi_st32(pnx_sp0 + (-8984), (uint32_t)(0x80u));
                xi_st32(pnx_sp0 + (-8988), (uint32_t)((uint8_t)ebx));
                *out_eax = (uint8_t)ebx;
                *out_edx = edx;
                { xi_st32(pnx_sp0 + (-8984), (uint32_t)(0x80u)); xi_st32(pnx_sp0 + (-8980), (uint32_t)(xi_ld32(pnx_sp0 + (-8980)))); pnx_callee_eax = (*out_eax); t164 = free_isctype_10315180(0u, XI_CAST(unsigned char *, ecx), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x2320u), (uint8_t)ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                t165 = (*out_edx);
                eax = t164;
                edx = t165;
    E_1031a9d3: ;
                ecx = 0x80u;
                loc_48 = xi_ld32(pnx_sp0 + (-72));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_3c = xi_ld32(pnx_sp0 + (-60));
                loc_38 = xi_ld32(pnx_sp0 + (-56));
                loc_4c = xi_ld32(pnx_sp0 + (-76));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
            }
    E_1031a9e9: ;
            if (eax == 0u) goto L_1031aaa7;
    E_1031a9f1: ;
            xi_st32(pnx_sp0 + (-8984), (uint32_t)(4u));
            t166 = free_allshl_10312a60(XI_CAST(unsigned char *, 4u), esi, loc_38, out_edx);
            t167 = (*out_ecx);
            t168 = (*out_edx);
            eax = t166;
            ecx = t167;
            edx = t168;
    E_1031a9fe: ;
            xi_st32(pnx_sp0 + (-8984), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(edx));
            *out_eax = eax;
            { xi_st32(pnx_sp0 + (-8980), (uint32_t)(xi_ld32(pnx_sp0 + (-8980)))); xi_st32(pnx_sp0 + (-8976), (uint32_t)(xi_ld32(pnx_sp0 + (-8976)))); t169 = free_hextodec_1031ac91(XI_CAST(unsigned char *, ecx), ebx, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x231cu), out_edx); }
            esi = eax;
            eax = t169;
    E_1031aa09: ;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
            ecx = xi_ld32(pnx_sp0 + (-8984));
            ebx = eax;
            loc_18 = eax;
            loc_38 = xi_ld32(pnx_sp0 + (-56));
L_1031aa74: ;
    E_1031aa74: ;
            t179 = xi_ld32(pnx_sp0 + (-32));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t179 + 1u));
            t180 = loc_38 + (uint32_t)((int32_t)((uint16_t)ebx - 0x30u) >> 0x1fu) + (esi + (uint16_t)ebx - 0x30u < esi);
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t180));
            t181 = xi_ld32(pnx_sp0 + (-48));
            t182 = esi + (uint16_t)ebx - 0x30u;
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t182));
            if (t181 == 0u)
            {
                eax = (uint16_t)ebx - 0x30u;
                edx = (uint32_t)((int32_t)((uint16_t)ebx - 0x30u) >> 0x1fu);
                esi = t182;
                loc_38 = t180;
                loc_20 = t179 + 1u;
                loc_3c = t182;
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                goto L_1031aa91;
            }
            eax = (uint16_t)ebx - 0x30u;
            edx = (uint32_t)((int32_t)((uint16_t)ebx - 0x30u) >> 0x1fu);
            esi = t182;
            loc_38 = t180;
            loc_20 = t179 + 1u;
            loc_3c = t182;
    E_1031aa8c: ;
            t183 = xi_ld32(pnx_sp0 + (-16));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t183 - 1u));
            if (t183 == 1u)
            {
                loc_48 = xi_ld32(pnx_sp0 + (-72));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_4c = xi_ld32(pnx_sp0 + (-76));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                goto L_1031aab5;
            }
            loc_10 = t183 - 1u;
L_1031aa91: ;
    E_1031aa91: ;
            xi_st32(pnx_sp0 + (-8984), (uint32_t)(arg1));
            t184 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t184 + 1u));
            t185 = free_hextodec_fragment_1031aceb(XI_CAST(unsigned char *, ecx), arg1, eax, edx);
            t186 = (*out_edx);
            eax = t185;
            edx = t186;
    E_1031aa9c: ;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
            ecx = arg1;
            ebx = eax;
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_18 = eax;
            goto L_1031a9ac;
        }
L_1031aab5: ;
    E_1031aab5: ;
        t189 = xi_ld8(pnx_sp0 + (-26));
        if ((uint8_t)t189 != 0u)
        {
    E_1031aabb: ;
            xi_st32(pnx_sp0 + (-60), (uint32_t)(-loc_3c));
            t190 = -(loc_38 + (loc_3c != 0u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t190));
            ecx = t190;
            loc_3c = -loc_3c;
            loc_38 = t190;
        }
    E_1031aace: ;
        esi = loc_48;
    }
    E_1031aad1: ;
    if (loc_28 == 0x46u)
    {
    E_1031aad7: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        loc_20 = 0u;
    }
    E_1031aadb: ;
    if (loc_20 == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_230c = xi_ld32(pnx_sp0 + (-8972));
        loc_2310 = xi_ld32(pnx_sp0 + (-8976));
        loc_2314 = xi_ld32(pnx_sp0 + (-8980));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        goto L_1031ac75;
    }
    E_1031aae5: ;
    t206 = xi_ld8(pnx_sp0 + (-10));
    if ((uint8_t)t206 != 0u)
    {
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        goto L_1031ac1f;
    }
    E_1031aaef: ;
    t207 = xi_ld32(pnx_sp0 + (-52));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t207 + 1u));
    loc_34 = t207 + 1u;
L_1031aaf2: ;
    E_1031aaf2: ;
    if (loc_44 == 0u)
    {
    E_1031ac0f: ;
        t209 = xi_ld8(pnx_sp0 + (-11));
        if ((uint8_t)t209 == 0u)
        {
            eax = loc_24;
    E_1031ac1c: ;
            xi_st16(XI_PTR(unsigned char *, eax), (uint16_t)((uint16_t)esi));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
        }
        else
        {
            eax = loc_24;
    E_1031ac18: ;
            xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(esi));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
        }
    }
    else
    {
    E_1031aafc: ;
        xi_st32(XI_PTR(unsigned char *, loc_24), (uint32_t)(loc_3c));
        t208 = xi_ld32(pnx_sp0 + (-56));
        xi_st32(XI_PTR(unsigned char *, loc_24 + 4u), (uint32_t)(t208));
        ecx = t208;
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
    }
    goto L_1031ac1f;
L_1031a422: ;
    E_1031a422: ;
    if ((uint16_t)ebx != 0x2du) goto L_1031a43d;
    E_1031a42e: ;
    xi_st16(pnx_sp0 + (-776), (uint16_t)((uint16_t)ebx));
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-774));
L_1031a443: ;
    E_1031a443: ;
    xi_st32(pnx_sp0 + (-8984), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 - 1u));
    t50 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t50 + 1u));
    t51 = free_hextodec_fragment_1031aceb(XI_CAST(unsigned char *, ecx), arg1, eax, edx);
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
    E_1031a451: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    ecx = arg1;
    ebx = eax;
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_18 = eax;
L_1031a457: ;
    E_1031a457: ;
    if (loc_30 == 0u) goto L_1031a466;
    E_1031a45d: ;
    if ((int32_t)loc_10 <= 349) goto L_1031a46d;
L_1031a466: ;
    E_1031a466: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x15du));
    loc_10 = 0x15du;
L_1031a46d: ;
    E_1031a46d: ;
    if ((uint8_t)(ebx >> 8u) == 0u)
    {
    E_1031a472: ;
L_1031a477: ;
    E_1031a477: ;
        t53 = (XI_GLOBAL(uint32_t, 0x103d023cu));
        if ((int32_t)t53 <= 1)
        {
    E_1031a490: ;
            eax = xi_ld8(XI_PTR(unsigned char *, (uint8_t)ebx * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 4u;
            ecx = (XI_GLOBAL(uint32_t, 0x103d0030u));
        }
        else
        {
    E_1031a480: ;
            xi_st32(pnx_sp0 + (-8984), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-8988), (uint32_t)((uint8_t)ebx));
            *out_eax = (uint8_t)ebx;
            *out_edx = edx;
            { xi_st32(pnx_sp0 + (-8984), (uint32_t)(4u)); xi_st32(pnx_sp0 + (-8980), (uint32_t)(xi_ld32(pnx_sp0 + (-8980)))); pnx_callee_eax = (*out_eax); t54 = free_isctype_10315180(0u, XI_CAST(unsigned char *, ecx), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x2320u), (uint8_t)ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t55 = (*out_edx);
            eax = t54;
            edx = t55;
    E_1031a48c: ;
            ecx = 4u;
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
    E_1031a4a0: ;
        if (eax == 0u) goto L_1031a4cc;
    E_1031a4a4: ;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 - 1u));
        if (loc_10 == 0u)
        {
            loc_10 = loc_10 - 1u;
            goto L_1031a4cc;
        }
        eax = loc_10;
        loc_10 = loc_10 - 1u;
    E_1031a4ae: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20 + 1u));
        xi_st32(pnx_sp0 + (-8984), (uint32_t)(arg1));
        xi_st16(XI_PTR(unsigned char *, esi), (uint16_t)((uint16_t)ebx));
        t56 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t56 + 1u));
        t57 = free_hextodec_fragment_1031aceb(XI_CAST(unsigned char *, ecx), xi_ld32(pnx_sp0 + (-8984)), eax, edx);
        t58 = (*out_edx);
        eax = t57;
        edx = t58;
        esi = esi + 2u;
    E_1031a4c1: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
        if ((uint8_t)(eax >> 8u) == 0u)
        {
            ecx = xi_ld32(pnx_sp0 + (-8984));
            ebx = eax;
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_18 = eax;
            goto L_1031a477;
        }
        ecx = xi_ld32(pnx_sp0 + (-8984));
        ebx = eax;
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_18 = eax;
    }
L_1031a4cc: ;
    E_1031a4cc: ;
    xi_st32(pnx_sp0 + (-8984), (uint32_t)((XI_GLOBAL(uint32_t, 0x103d023cu))));
    xi_st32(pnx_sp0 + (-8988), (uint32_t)(0x103d0240u));
    xi_st32(pnx_sp0 + (-8992), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-62))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-62));
    t59 = fn_10324215(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-62)), 0x103d0240u, (*out_ebp), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x2324u), (XI_GLOBAL(uint32_t, 0x103d023cu)), &pnx_callee_eax, out_ecx, out_edx);
    t60 = (*out_ecx);
    t61 = (*out_edx);
    eax = t59;
    ecx = t60;
    edx = t61;
    E_1031a4e0: ;
    t62 = xi_ld16(pnx_sp0 + (-62));
    if ((uint16_t)t62 != (uint16_t)ebx)
    {
        edi = xi_ld32(pnx_sp0 + (-16));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
    else
    {
        edi = xi_ld32(pnx_sp0 + (-16));
    E_1031a4ec: ;
        if (edi == 0u)
        {
            eax = edi;
            edi = edi - 1u;
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
        else
        {
            eax = edi;
            edi = edi - 1u;
    E_1031a4f3: ;
            xi_st32(pnx_sp0 + (-8984), (uint32_t)(arg1));
            t63 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t63 + 1u));
            t64 = free_hextodec_fragment_1031aceb(XI_CAST(unsigned char *, ecx), arg1, eax, edx);
            t65 = (*out_edx);
            eax = t64;
            edx = t65;
    E_1031a4fe: ;
            t66 = xi_ld16(pnx_sp0 + (-62));
            xi_st16(XI_PTR(unsigned char *, esi), (uint16_t)((uint16_t)t66));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
            ecx = xi_ld32(pnx_sp0 + (-8984));
            ebx = eax;
            esi = esi + 2u;
            loc_18 = eax;
            eax = (eax & 0xffff0000u) | t66;
L_1031a50d: ;
    E_1031a50d: ;
            if ((uint8_t)(ebx >> 8u) != 0u) goto L_1031a567;
    E_1031a512: ;
            t67 = (XI_GLOBAL(uint32_t, 0x103d023cu));
            if ((int32_t)t67 <= 1)
            {
    E_1031a52e: ;
                eax = xi_ld8(XI_PTR(unsigned char *, (uint8_t)ebx * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 4u;
                ecx = (XI_GLOBAL(uint32_t, 0x103d0030u));
            }
            else
            {
    E_1031a51b: ;
                xi_st32(pnx_sp0 + (-8984), (uint32_t)(4u));
                xi_st32(pnx_sp0 + (-8988), (uint32_t)((uint8_t)ebx));
                *out_eax = (uint8_t)ebx;
                *out_edx = edx;
                { xi_st32(pnx_sp0 + (-8984), (uint32_t)(4u)); xi_st32(pnx_sp0 + (-8980), (uint32_t)(xi_ld32(pnx_sp0 + (-8980)))); pnx_callee_eax = (*out_eax); t68 = free_isctype_10315180(0u, XI_CAST(unsigned char *, ecx), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x2320u), (uint8_t)ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                t69 = (*out_edx);
                eax = t68;
                edx = t69;
    E_1031a52a: ;
                ecx = 4u;
                loc_18 = xi_ld32(pnx_sp0 + (-24));
            }
    E_1031a541: ;
            if (eax == 0u) goto L_1031a567;
    E_1031a545: ;
            if (edi == 0u)
            {
                eax = edi;
                edi = edi - 1u;
                goto L_1031a567;
            }
            eax = edi;
            edi = edi - 1u;
    E_1031a54c: ;
            t70 = xi_ld32(pnx_sp0 + (-32));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t70 + 1u));
            xi_st32(pnx_sp0 + (-8984), (uint32_t)(arg1));
            xi_st16(XI_PTR(unsigned char *, esi), (uint16_t)((uint16_t)ebx));
            t71 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t71 + 1u));
            t72 = free_hextodec_fragment_1031aceb(XI_CAST(unsigned char *, ecx), xi_ld32(pnx_sp0 + (-8984)), eax, edx);
            t73 = (*out_edx);
            eax = t72;
            edx = t73;
            esi = esi + 2u;
    E_1031a55f: ;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
            ecx = xi_ld32(pnx_sp0 + (-8984));
            ebx = eax;
            loc_18 = eax;
            goto L_1031a50d;
        }
    }
L_1031a567: ;
    E_1031a567: ;
    t74 = xi_ld32(pnx_sp0 + (-32));
    if (t74 != 0u)
    {
    E_1031a571: ;
        if ((uint16_t)ebx == 0x65u) goto L_1031a581;
    E_1031a577: ;
        if ((uint16_t)ebx != 0x45u) goto L_1031a61c;
L_1031a581: ;
    E_1031a581: ;
        if (edi == 0u)
        {
            eax = edi;
        }
        else
        {
            eax = edi;
            edi = edi - 1u;
    E_1031a58c: ;
            xi_st32(pnx_sp0 + (-8984), (uint32_t)(arg1));
            xi_st16(XI_PTR(unsigned char *, esi), (uint16_t)(0x65u));
            t75 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t75 + 1u));
            t76 = free_hextodec_fragment_1031aceb(XI_CAST(unsigned char *, ecx), xi_ld32(pnx_sp0 + (-8984)), eax, edx);
            t77 = (*out_edx);
            eax = t76;
            edx = t77;
            esi = esi + 2u;
    E_1031a59e: ;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
            if ((uint16_t)eax != 0x2du)
            {
                ecx = xi_ld32(pnx_sp0 + (-8984));
                ebx = eax;
                loc_18 = eax;
                goto L_1031a5b1;
            }
            ecx = xi_ld32(pnx_sp0 + (-8984));
            ebx = eax;
            loc_18 = eax;
    E_1031a5aa: ;
            xi_st16(XI_PTR(unsigned char *, esi), (uint16_t)((uint16_t)ebx));
            esi = esi + 2u;
            loc_18 = xi_ld32(pnx_sp0 + (-24));
L_1031a5b7: ;
    E_1031a5b7: ;
            if (edi != 0u)
            {
                eax = edi;
                edi = edi - 1u;
                goto L_1031a5c2;
            }
            eax = edi;
    E_1031a5be: ;
            edi = 0u;
L_1031a5d3: ;
    E_1031a5d3: ;
            if ((uint8_t)(ebx >> 8u) != 0u) goto L_1031a61c;
    E_1031a5d8: ;
            t78 = (XI_GLOBAL(uint32_t, 0x103d023cu));
            if ((int32_t)t78 <= 1)
            {
    E_1031a5f4: ;
                eax = xi_ld8(XI_PTR(unsigned char *, (uint8_t)ebx * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 4u;
                ecx = (XI_GLOBAL(uint32_t, 0x103d0030u));
            }
            else
            {
    E_1031a5e1: ;
                xi_st32(pnx_sp0 + (-8984), (uint32_t)(4u));
                xi_st32(pnx_sp0 + (-8988), (uint32_t)((uint8_t)ebx));
                *out_eax = (uint8_t)ebx;
                *out_edx = edx;
                { xi_st32(pnx_sp0 + (-8984), (uint32_t)(4u)); xi_st32(pnx_sp0 + (-8980), (uint32_t)(xi_ld32(pnx_sp0 + (-8980)))); pnx_callee_eax = (*out_eax); t79 = free_isctype_10315180(0u, XI_CAST(unsigned char *, ecx), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x2320u), (uint8_t)ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                t80 = (*out_edx);
                eax = t79;
                edx = t80;
    E_1031a5f0: ;
                ecx = 4u;
                loc_18 = xi_ld32(pnx_sp0 + (-24));
            }
    E_1031a607: ;
            if (eax == 0u) goto L_1031a61c;
    E_1031a60b: ;
            if (edi == 0u)
            {
                eax = edi;
                goto L_1031a61c;
            }
            eax = edi;
            edi = edi - 1u;
    E_1031a612: ;
            t81 = xi_ld32(pnx_sp0 + (-32));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t81 + 1u));
            xi_st16(XI_PTR(unsigned char *, esi), (uint16_t)((uint16_t)ebx));
            esi = esi + 2u;
L_1031a5c2: ;
    E_1031a5c2: ;
            xi_st32(pnx_sp0 + (-8984), (uint32_t)(arg1));
            t82 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t82 + 1u));
            t83 = free_hextodec_fragment_1031aceb(XI_CAST(unsigned char *, ecx), arg1, eax, edx);
            t84 = (*out_edx);
            eax = t83;
            edx = t84;
    E_1031a5cd: ;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
            ecx = arg1;
            ebx = eax;
            loc_18 = eax;
            goto L_1031a5d3;
        }
    }
L_1031a61c: ;
    E_1031a61c: ;
    xi_st32(pnx_sp0 + (-8984), (uint32_t)(arg1));
    t85 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t85 - 1u));
    xi_st32(pnx_sp0 + (-8988), (uint32_t)(ebx));
    free_un_inc_1031acf6(ebx, arg1, (pnx_sp0_src - 0x2320u), out_ecx);
    t86 = (*out_edx);
    edx = t86;
    E_1031a628: ;
    t87 = xi_ld32(pnx_sp0 + (-32));
    if (t87 == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_230c = xi_ld32(pnx_sp0 + (-8972));
        loc_2310 = xi_ld32(pnx_sp0 + (-8976));
        loc_2314 = xi_ld32(pnx_sp0 + (-8980));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        goto L_1031ac75;
    }
    E_1031a634: ;
    t88 = xi_ld8(pnx_sp0 + (-10));
    if ((uint8_t)t88 != 0u)
    {
        ecx = arg1;
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
    }
    else
    {
    E_1031a63e: ;
        t89 = xi_ld16(XI_PTR(unsigned char *, esi));
        xi_st16(XI_PTR(unsigned char *, esi), (uint16_t)(0u));
        t90 = xi_ld32(pnx_sp0 + (-52));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t90 + 1u));
        t91 = (uint32_t)((int32_t)(esi - (pnx_sp0_src - 0x308u)) >> 1u) * 2u + 2u;
        xi_st32(pnx_sp0 + (-8984), (uint32_t)(t91));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-776));
        { xi_st32(pnx_sp0 + (-8980), (uint32_t)(xi_ld32(pnx_sp0 + (-8980)))); xi_st32(pnx_sp0 + (-8976), (uint32_t)(xi_ld32(pnx_sp0 + (-8976)))); t92 = fn_10312fd6(t91, (pnx_sp0_src - 0x231cu), out_ecx); }
        t93 = (*out_ecx);
        t94 = (*out_edx);
        eax = t92;
        ecx = t93;
        edx = t94;
        esi = t91;
    E_1031a659: ;
        xi_st32(pnx_sp0 + (-8988), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-8992), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-776))));
        xi_st32(pnx_sp0 + (-8996), (uint32_t)(eax));
        fn_10323fda(XI_CAST(unsigned char *, ecx), eax, (uint32_t)(pnx_sp0_src + (uint32_t)(-776)), (*out_ebp), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x2328u), esi, &pnx_callee_eax, out_ecx, out_edx);
        t95 = (*out_ecx);
        t96 = (*out_edx);
        ecx = t95;
        edx = t96;
        edi = eax;
    E_1031a669: ;
        xi_st32(pnx_sp0 + (-9000), (uint32_t)(edi));
        t97 = xi_ld32(pnx_sp0 + (-36));
        xi_st32(pnx_sp0 + (-9004), (uint32_t)(t97));
        t98 = (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-11)) - 1u;
        xi_st32(pnx_sp0 + (-9008), (uint32_t)(t98));
        *out_eax = t98;
        *out_edx = edx;
        t99 = pnx_gcall_at((pnx_sp0_src - 0x2324u), (XI_GLOBAL(uint32_t, 0x103d0780u)), 0x12u, 0u, ecx, 0u, 3u, t98, t97, edi);
        t100 = (*out_ecx);
        t101 = (*out_edx);
        eax = t99;
        ecx = t100;
        edx = t101;
    E_1031a679: ;
        xi_st32(pnx_sp0 + (-9012), (uint32_t)(edi));
        *out_ebx = ebx;
        { xi_st32(pnx_sp0 + (-9008), (uint32_t)(xi_ld32(pnx_sp0 + (-9008)))); xi_st32(pnx_sp0 + (-9004), (uint32_t)(xi_ld32(pnx_sp0 + (-9004)))); fn_10312eed(XI_CAST(unsigned char *, ecx), edi, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fs_base, (pnx_sp0_src - 0x2338u), &pnx_callee_eax, out_ecx, out_edx); }
        t102 = (*out_ecx);
        t103 = (*out_edx);
        ecx = t102;
        edx = t103;
    E_1031a67f: ;
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
    }
    goto L_1031ac1f;
L_1031a43d: ;
    E_1031a43d: ;
    if ((uint16_t)ebx != 0x2bu)
    {
        esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-776));
        goto L_1031a457;
    }
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-776));
    goto L_1031a443;
L_1031a5b1: ;
    E_1031a5b1: ;
    if ((uint16_t)ebx != 0x2bu) goto L_1031a5d3;
    goto L_1031a5b7;
L_1031a687: ;
    E_1031a687: ;
    if (ecx == 0u)
    {
    E_1031a68b: ;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 + 1u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
        loc_30 = 1u;
        loc_10 = loc_10 + 1u;
    }
    E_1031a695: ;
    t104 = xi_ld8(pnx_sp0 + (-9));
    if ((int8_t)t104 > 0)
    {
    E_1031a69b: ;
        xi_st8(pnx_sp0 + (-17), (uint8_t)(1u));
    }
    E_1031a69f: ;
    edi = 0x103d0910u;
L_1031a7be: ;
    E_1031a7be: ;
    t124 = xi_ld8(pnx_sp0 + (-25));
    xi_st8(pnx_sp0 + (-25), (uint8_t)((uint8_t)(t124 | 0xffu)));
L_1031a7c2: ;
    E_1031a7c2: ;
    xi_st32(pnx_sp0 + (-8984), (uint32_t)(0x2000u));
    xi_st32(pnx_sp0 + (-8988), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8992), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8968))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8968));
    *out_ecx = ecx;
    *out_edx = edx;
    t125 = fn_10316dd0((uint32_t)(pnx_sp0_src + (uint32_t)(-8968)), 0u, 0x2000u, 0u, out_edx);
    t126 = (*out_ecx);
    t127 = (*out_edx);
    eax = t125;
    ecx = t126;
    edx = t127;
    E_1031a7d5: ;
    if (esi != 0x7bu)
    {
        loc_2c = xi_ld32(pnx_sp0 + (-44));
    }
    else
    {
    E_1031a7dd: ;
        xi_st32(pnx_sp0 + (-8984), (uint32_t)(0x5du));
        t128 = xi_ld16(XI_PTR(unsigned char *, edi));
        if ((uint16_t)t128 != 0x5du)
        {
            eax = 0x5du;
            loc_2c = xi_ld32(pnx_sp0 + (-44));
        }
        else
        {
    E_1031a7e5: ;
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0x5du));
            xi_st8(pnx_sp0 + (-8957), (uint8_t)(0x20u));
            eax = 0x5du;
            edi = edi + 2u;
            loc_2c = 0x5du;
        }
    }
L_1031a7f1: ;
    E_1031a7f1: ;
    if (xi_ld16(XI_PTR(unsigned char *, edi)) == 0x5du)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi));
        goto L_1031a878;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi));
    E_1031a7fa: ;
    if ((uint16_t)eax != 0x2du)
    {
        edi = edi + 2u;
        goto L_1031a858;
    }
    edi = edi + 2u;
    E_1031a802: ;
    if ((uint16_t)loc_2c == 0u) goto L_1031a858;
    E_1031a809: ;
    if (xi_ld16(XI_PTR(unsigned char *, edi)) == 0x5du) goto L_1031a858;
    ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi));
    E_1031a812: ;
    if ((uint16_t)loc_2c >= (uint16_t)ecx)
    {
        edi = edi + 2u;
    E_1031a81e: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(ecx));
        eax = loc_2c;
        loc_2c = ecx;
    }
    else
    {
        edi = edi + 2u;
    E_1031a81a: ;
        eax = ecx;
    }
    E_1031a824: ;
    if ((uint16_t)loc_2c <= (uint16_t)eax)
    {
    E_1031a82a: ;
        edx = (uint16_t)loc_2c;
        esi = (uint16_t)eax - (uint16_t)loc_2c + 1u;
L_1031a834: ;
    E_1031a834: ;
        t129 = xi_ld8(XI_PTR(unsigned char *, pnx_sp0_src + (edx >> 3u) - 0x2308u));
        xi_st8(XI_PTR(unsigned char *, pnx_sp0_src + (edx >> 3u) - 0x2308u), (uint8_t)((uint8_t)(t129 | ((edx & 7u) != 0u ? (uint8_t)(1u << (edx & 7u)) : 1u))));
        if (esi != 1u)
        {
            ebx = (ebx & 0xffffff00u) | (uint8_t)((edx & 7u) != 0u ? (uint8_t)(1u << (edx & 7u)) : 1u);
            edx = edx + 1u;
            esi = esi - 1u;
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            goto L_1031a834;
        }
        eax = pnx_sp0_src + (edx >> 3u) - 0x2308u;
        ecx = edx & 7u;
        edx = edx + 1u;
    E_1031a84f: ;
        ebx = xi_ld32(pnx_sp0 + (-24));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
    }
    E_1031a852: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    loc_2c = 0u;
    goto L_1031a7f1;
L_1031a6a9: ;
    E_1031a6a9: ;
    if (esi == 0x70u)
    {
        eax = esi - 0x70u;
        goto L_1031a95a;
    }
    eax = esi - 0x70u;
    E_1031a6b4: ;
    if (eax == 3u) goto L_1031a7af;
    eax = eax - 3u;
    E_1031a6bd: ;
    if (eax == 2u)
    {
        eax = eax - 2u;
        goto L_1031a95e;
    }
    eax = eax - 2u;
    E_1031a6c5: ;
    if (eax == 3u)
    {
        eax = eax - 3u;
        goto L_1031a40f;
    }
    eax = eax - 3u;
    E_1031a6ce: ;
    if (eax == 3u) goto L_1031a6f4;
    eax = eax - 3u;
L_1031a6d3: ;
    E_1031a6d3: ;
    t105 = xi_ld16(XI_PTR(unsigned char *, edi));
    if ((uint16_t)t105 != (uint16_t)ebx) goto L_1031ac67;
    E_1031a6dc: ;
    t106 = xi_ld8(pnx_sp0 + (-18));
    xi_st8(pnx_sp0 + (-18), (uint8_t)((uint8_t)(t106 - 1u)));
    t107 = xi_ld8(pnx_sp0 + (-10));
    if ((uint8_t)t107 != 0u)
    {
        loc_34 = xi_ld32(pnx_sp0 + (-52));
    }
    else
    {
    E_1031a6e9: ;
        arg_0xc = loc_4c;
        loc_34 = xi_ld32(pnx_sp0 + (-52));
    }
    goto L_1031ac1f;
L_1031a6f4: ;
    E_1031a6f4: ;
    t108 = xi_ld8(pnx_sp0 + (-9));
    if ((int8_t)t108 > 0)
    {
    E_1031a6fa: ;
        xi_st8(pnx_sp0 + (-17), (uint8_t)(1u));
    }
    E_1031a6fe: ;
    t109 = arg_0x8 + 2u;
    arg_0x8 = t109;
    t110 = xi_ld16(XI_PTR(unsigned char *, t109));
    if ((uint16_t)t110 != 0x5eu)
    {
        edi = t109;
        goto L_1031a7c2;
    }
    edi = t109;
    E_1031a710: ;
    edi = edi + 2u;
    goto L_1031a7be;
L_1031a71a: ;
    E_1031a71a: ;
    if ((uint16_t)ebx != 0x2bu) goto L_1031a740;
    goto L_1031a720;
L_1031a72f: ;
    E_1031a72f: ;
    xi_st32(pnx_sp0 + (-8984), (uint32_t)(arg1));
    t111 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t111 + 1u));
    t112 = free_hextodec_fragment_1031aceb(XI_CAST(unsigned char *, ecx), arg1, eax, edx);
    t113 = (*out_edx);
    eax = t112;
    edx = t113;
    E_1031a73a: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    ecx = arg1;
    ebx = eax;
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_18 = eax;
    goto L_1031a740;
L_1031a780: ;
    E_1031a780: ;
    xi_st32(pnx_sp0 + (-8984), (uint32_t)(arg1));
    t117 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t117 - 1u));
    xi_st32(pnx_sp0 + (-8988), (uint32_t)(ebx));
    t118 = free_un_inc_1031acf6(ebx, arg1, (pnx_sp0_src - 0x2320u), out_ecx);
    t119 = (*out_edx);
    eax = t118;
    edx = t119;
    E_1031a78c: ;
    xi_st32(pnx_sp0 + (-8984), (uint32_t)(0x30u));
    ebx = 0x30u;
L_1031a98d: ;
    E_1031a98d: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
    ecx = arg1;
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_18 = ebx;
    goto L_1031a990;
L_1031a796: ;
    E_1031a796: ;
    xi_st32(pnx_sp0 + (-8984), (uint32_t)(arg1));
    t120 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t120 + 1u));
    t121 = free_hextodec_fragment_1031aceb(XI_CAST(unsigned char *, arg1), arg1, eax, edx);
    t122 = (*out_edx);
    eax = t121;
    edx = t122;
    E_1031a7a1: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x78u));
    ecx = arg1;
    ebx = eax;
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = 0x78u;
    loc_18 = eax;
    goto L_1031a990;
L_1031a7af: ;
    E_1031a7af: ;
    t123 = xi_ld8(pnx_sp0 + (-9));
    if ((int8_t)t123 > 0)
    {
    E_1031a7b5: ;
        xi_st8(pnx_sp0 + (-17), (uint8_t)(1u));
    }
    E_1031a7b9: ;
    edi = 0x103d0904u;
    goto L_1031a7be;
L_1031a858: ;
    E_1031a858: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    t130 = xi_ld8(XI_PTR(unsigned char *, pnx_sp0_src + ((uint16_t)eax >> 3u) - 0x2308u));
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src + ((uint16_t)eax >> 3u) - 0x2308u), (uint8_t)((uint8_t)(t130 | ((eax & 7u) != 0u ? (uint8_t)(1u << (eax & 7u)) : 1u))));
    ecx = eax & 7u;
    edx = (edx & 0xffffff00u) | (uint8_t)((eax & 7u) != 0u ? (uint8_t)(1u << (eax & 7u)) : 1u);
    eax = pnx_sp0_src + ((uint16_t)eax >> 3u) - 0x2308u;
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    goto L_1031a7f1;
L_1031a878: ;
    E_1031a878: ;
    t131 = xi_ld16(XI_PTR(unsigned char *, edi));
    if ((uint16_t)t131 == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_230c = xi_ld32(pnx_sp0 + (-8972));
        loc_2310 = xi_ld32(pnx_sp0 + (-8976));
        loc_2314 = xi_ld32(pnx_sp0 + (-8980));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        goto L_1031ac75;
    }
    E_1031a882: ;
    t132 = xi_ld32(pnx_sp0 + (-40));
    if (t132 == 0x7bu)
    {
    E_1031a888: ;
        arg_0x8 = edi;
    }
    E_1031a88b: ;
    xi_st32(pnx_sp0 + (-8984), (uint32_t)(arg1));
    t133 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t133 - 1u));
    xi_st32(pnx_sp0 + (-8988), (uint32_t)(ebx));
    t134 = xi_ld32(pnx_sp0 + (-36));
    t135 = free_un_inc_1031acf6(ebx, arg1, (pnx_sp0_src - 0x2320u), out_ecx);
    t136 = (*out_edx);
    eax = t135;
    edx = t136;
    esi = t134;
    E_1031a89a: ;
    ecx = arg1;
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_1031a89c: ;
    E_1031a89c: ;
    t137 = xi_ld32(pnx_sp0 + (-48));
    if (t137 == 0u)
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_1031a8ac;
    }
    E_1031a8a2: ;
    t138 = xi_ld32(pnx_sp0 + (-16));
    t139 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t138 - 1u));
    if (t139 == 0u) goto L_1031a920;
    eax = t139;
    loc_10 = t138 - 1u;
L_1031a8ac: ;
    E_1031a8ac: ;
    xi_st32(pnx_sp0 + (-8984), (uint32_t)(arg1));
    t140 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t140 + 1u));
    t141 = free_hextodec_fragment_1031aceb(XI_CAST(unsigned char *, ecx), arg1, eax, edx);
    t142 = (*out_edx);
    eax = t141;
    edx = t142;
    E_1031a8b7: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    if ((uint16_t)eax == 0xffffu)
    {
        ecx = arg1;
        ebx = eax;
        loc_18 = eax;
        goto L_1031a912;
    }
    ebx = eax;
    loc_18 = eax;
    E_1031a8c4: ;
    xi_st32(pnx_sp0 + (-8984), (uint32_t)(1u));
    if ((((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, pnx_sp0_src + ((uint16_t)ebx >> 3u) - 0x2308u)) ^ (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-25))) & 1u << (ebx & 7u)) == 0u)
    {
        eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, pnx_sp0_src + ((uint16_t)ebx >> 3u) - 0x2308u)) ^ (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-25));
        ecx = (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-25));
        edx = 1u << (ebx & 7u);
        goto L_1031a912;
    }
    eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, pnx_sp0_src + ((uint16_t)ebx >> 3u) - 0x2308u)) ^ (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-25));
    ecx = (uint32_t)(int8_t)xi_ld8(pnx_sp0 + (-25));
    edx = 1u << (ebx & 7u);
    E_1031a8e6: ;
    t143 = xi_ld8(pnx_sp0 + (-10));
    if ((uint8_t)t143 != 0u)
    {
    E_1031a90e: ;
        esi = esi + 2u;
        loc_24 = xi_ld32(pnx_sp0 + (-36));
    }
    else
    {
    E_1031a8ec: ;
        t144 = xi_ld8(pnx_sp0 + (-17));
        if ((uint8_t)t144 == 0u)
        {
    E_1031a8fe: ;
            xi_st32(pnx_sp0 + (-8984), (uint32_t)(ebx));
            t147 = xi_ld32(pnx_sp0 + (-36));
            xi_st32(pnx_sp0 + (-8988), (uint32_t)(t147));
            *out_eax = eax;
            t148 = fn_10323bf7(XI_CAST(unsigned char *, ecx), t147, (*out_ebp), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x2320u), ebx, &pnx_callee_eax, out_ecx, out_edx);
            t149 = (*out_edx);
            eax = t148;
            edx = t149;
    E_1031a907: ;
            t150 = xi_ld32(pnx_sp0 + (-36));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(eax + t150));
            ecx = xi_ld32(pnx_sp0 + (-8984));
            loc_24 = eax + t150;
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
        else
        {
    E_1031a8f2: ;
            t145 = xi_ld32(pnx_sp0 + (-36));
            t146 = xi_ld32(pnx_sp0 + (-36));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t145 + 2u));
            xi_st16(XI_PTR(unsigned char *, t146), (uint16_t)((uint16_t)ebx));
            eax = t146;
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
    }
    goto L_1031a89c;
L_1031a912: ;
    E_1031a912: ;
    xi_st32(pnx_sp0 + (-8984), (uint32_t)(arg1));
    t151 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t151 - 1u));
    xi_st32(pnx_sp0 + (-8988), (uint32_t)(ebx));
    free_un_inc_1031acf6(ebx, arg1, (pnx_sp0_src - 0x2320u), out_ecx);
    t152 = (*out_edx);
    edx = t152;
    E_1031a91e: ;
    ecx = arg1;
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_1031a920: ;
    E_1031a920: ;
    if (esi == loc_24)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_230c = xi_ld32(pnx_sp0 + (-8972));
        loc_2310 = xi_ld32(pnx_sp0 + (-8976));
        loc_2314 = xi_ld32(pnx_sp0 + (-8980));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        goto L_1031ac75;
    }
    E_1031a929: ;
    t153 = xi_ld8(pnx_sp0 + (-10));
    if ((uint8_t)t153 != 0u)
    {
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
    }
    else
    {
    E_1031a933: ;
        t154 = xi_ld32(pnx_sp0 + (-52));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t154 + 1u));
        t155 = xi_ld32(pnx_sp0 + (-40));
        if (t155 == 0x63u)
        {
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
            loc_34 = t154 + 1u;
        }
        else
        {
            loc_34 = t154 + 1u;
    E_1031a940: ;
            t156 = xi_ld8(pnx_sp0 + (-17));
            if ((uint8_t)t156 == 0u)
            {
                eax = loc_24;
    E_1031a952: ;
                t158 = xi_ld8(XI_PTR(unsigned char *, eax));
                xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(0u));
                loc_3c = xi_ld32(pnx_sp0 + (-60));
                loc_38 = xi_ld32(pnx_sp0 + (-56));
                loc_4c = xi_ld32(pnx_sp0 + (-76));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_34 = xi_ld32(pnx_sp0 + (-52));
            }
            else
            {
                eax = loc_24;
    E_1031a949: ;
                t157 = xi_ld16(XI_PTR(unsigned char *, eax));
                xi_st16(XI_PTR(unsigned char *, eax), (uint16_t)(0u));
                loc_3c = xi_ld32(pnx_sp0 + (-60));
                loc_38 = xi_ld32(pnx_sp0 + (-56));
                loc_4c = xi_ld32(pnx_sp0 + (-76));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_34 = xi_ld32(pnx_sp0 + (-52));
            }
        }
    }
    goto L_1031ac1f;
L_1031a95a: ;
    E_1031a95a: ;
    xi_st8(pnx_sp0 + (-11), (uint8_t)(1u));
L_1031a95e: ;
    E_1031a95e: ;
    if ((uint16_t)ebx != 0x2du) goto L_1031a96a;
    E_1031a964: ;
    xi_st8(pnx_sp0 + (-26), (uint8_t)(1u));
L_1031a970: ;
    E_1031a970: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 - 1u));
    if (loc_10 != 1u)
    {
        loc_10 = loc_10 - 1u;
        goto L_1031a97f;
    }
    loc_10 = loc_10 - 1u;
    E_1031a975: ;
    if (ecx == 0u) goto L_1031a97f;
    E_1031a979: ;
    xi_st8(pnx_sp0 + (-12), (uint8_t)(1u));
    goto L_1031a990;
L_1031a96a: ;
    E_1031a96a: ;
    if ((uint16_t)ebx != 0x2bu) goto L_1031a990;
    goto L_1031a970;
L_1031a97f: ;
    E_1031a97f: ;
    xi_st32(pnx_sp0 + (-8984), (uint32_t)(arg1));
    t159 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t159 + 1u));
    t160 = free_hextodec_fragment_1031aceb(XI_CAST(unsigned char *, ecx), arg1, eax, edx);
    t161 = (*out_edx);
    eax = t160;
    edx = t161;
    E_1031a98a: ;
    ebx = eax;
    goto L_1031a98d;
L_1031aa11: ;
    E_1031aa11: ;
    if ((uint8_t)(ebx >> 8u) != 0u) goto L_1031aaa7;
    E_1031aa1a: ;
    t170 = (XI_GLOBAL(uint32_t, 0x103d023cu));
    if ((int32_t)t170 <= 1)
    {
    E_1031aa33: ;
        eax = xi_ld8(XI_PTR(unsigned char *, (uint8_t)ebx * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 4u;
        ecx = (XI_GLOBAL(uint32_t, 0x103d0030u));
    }
    else
    {
    E_1031aa23: ;
        xi_st32(pnx_sp0 + (-8984), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-8988), (uint32_t)((uint8_t)ebx));
        *out_eax = (uint8_t)ebx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-8984), (uint32_t)(4u)); xi_st32(pnx_sp0 + (-8980), (uint32_t)(xi_ld32(pnx_sp0 + (-8980)))); pnx_callee_eax = (*out_eax); t171 = free_isctype_10315180(0u, XI_CAST(unsigned char *, ecx), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x2320u), (uint8_t)ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t172 = (*out_edx);
        eax = t171;
        edx = t172;
    E_1031aa2f: ;
        ecx = 4u;
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
    E_1031aa43: ;
    if (eax == 0u) goto L_1031aaa7;
    E_1031aa47: ;
    if (loc_28 != 0x6fu) goto L_1031aa62;
    E_1031aa4d: ;
    if ((uint16_t)ebx >= 0x38u) goto L_1031aaa7;
    E_1031aa53: ;
    xi_st32(pnx_sp0 + (-8984), (uint32_t)(3u));
    t173 = free_allshl_10312a60(XI_CAST(unsigned char *, 3u), esi, loc_38, out_edx);
    t174 = (*out_ecx);
    t175 = (*out_edx);
    eax = t173;
    ecx = t174;
    edx = t175;
    E_1031aa60: ;
L_1031aa6f: ;
    E_1031aa6f: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(edx));
    esi = eax;
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_38 = edx;
    goto L_1031aa74;
L_1031aa62: ;
    E_1031aa62: ;
    xi_st32(pnx_sp0 + (-8984), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8988), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-8992), (uint32_t)(loc_38));
    xi_st32(pnx_sp0 + (-8996), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t176 = free_allmul_10315c20(0u, esi, loc_38, 0xau, out_edx);
    t177 = (*out_ecx);
    t178 = (*out_edx);
    eax = t176;
    ecx = t177;
    edx = t178;
    goto L_1031aa6f;
L_1031aaa7: ;
    E_1031aaa7: ;
    xi_st32(pnx_sp0 + (-8984), (uint32_t)(arg1));
    t187 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t187 - 1u));
    xi_st32(pnx_sp0 + (-8988), (uint32_t)(ebx));
    free_un_inc_1031acf6(ebx, arg1, (pnx_sp0_src - 0x2320u), out_ecx);
    t188 = (*out_edx);
    edx = t188;
    E_1031aab3: ;
    ecx = arg1;
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    goto L_1031aab5;
L_1031ab78: ;
    E_1031ab78: ;
    esi = esi * 0xau;
    goto L_1031abc5;
L_1031ab7f: ;
    E_1031ab7f: ;
    if ((uint8_t)(ebx >> 8u) != 0u) goto L_1031abf0;
    E_1031ab84: ;
    t195 = (XI_GLOBAL(uint32_t, 0x103d023cu));
    if ((int32_t)t195 <= 1)
    {
    E_1031aba0: ;
        eax = xi_ld8(XI_PTR(unsigned char *, (uint8_t)ebx * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 0x80u;
        ecx = (XI_GLOBAL(uint32_t, 0x103d0030u));
    }
    else
    {
    E_1031ab8d: ;
        xi_st32(pnx_sp0 + (-8984), (uint32_t)(0x80u));
        xi_st32(pnx_sp0 + (-8988), (uint32_t)((uint8_t)ebx));
        *out_eax = (uint8_t)ebx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-8984), (uint32_t)(0x80u)); xi_st32(pnx_sp0 + (-8980), (uint32_t)(xi_ld32(pnx_sp0 + (-8980)))); pnx_callee_eax = (*out_eax); t196 = free_isctype_10315180(0u, XI_CAST(unsigned char *, ecx), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x2320u), (uint8_t)ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t197 = (*out_edx);
        eax = t196;
        edx = t197;
    E_1031ab9c: ;
        ecx = 0x80u;
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
    E_1031abb2: ;
    if (eax == 0u) goto L_1031abf0;
    E_1031abb6: ;
    xi_st32(pnx_sp0 + (-8984), (uint32_t)(ebx));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-8980), (uint32_t)(xi_ld32(pnx_sp0 + (-8980)))); xi_st32(pnx_sp0 + (-8976), (uint32_t)(xi_ld32(pnx_sp0 + (-8976)))); t198 = free_hextodec_1031ac91(XI_CAST(unsigned char *, ecx), ebx, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x231cu), out_edx); }
    t199 = (*out_edx);
    eax = t198;
    edx = t199;
    esi = esi << 4u;
    E_1031abbf: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    ecx = xi_ld32(pnx_sp0 + (-8984));
    ebx = eax;
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_18 = eax;
    goto L_1031abc5;
L_1031abf0: ;
    E_1031abf0: ;
    xi_st32(pnx_sp0 + (-8984), (uint32_t)(arg1));
    t203 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t203 - 1u));
    xi_st32(pnx_sp0 + (-8988), (uint32_t)(ebx));
    free_un_inc_1031acf6(ebx, arg1, (pnx_sp0_src - 0x2320u), out_ecx);
    t204 = (*out_edx);
    edx = t204;
    E_1031abfc: ;
    ecx = arg1;
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    goto L_1031abfe;
L_1031ac29: ;
    E_1031ac29: ;
    xi_st32(pnx_sp0 + (-8984), (uint32_t)(arg1));
    t212 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t212 + 1u));
    t213 = free_hextodec_fragment_1031aceb(XI_CAST(unsigned char *, ecx), arg1, eax, edx);
    t214 = (*out_edx);
    eax = t213;
    edx = t214;
    E_1031ac34: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    if (xi_ld16(XI_PTR(unsigned char *, edi)) != (uint16_t)eax)
    {
        ecx = arg1;
        ebx = eax;
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi));
        goto L_1031ac67;
    }
    ecx = arg1;
    ebx = eax;
    edi = edi + 2u;
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_18 = eax;
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    goto L_1031ac44;
L_1031ac67: ;
    E_1031ac67: ;
    xi_st32(pnx_sp0 + (-8984), (uint32_t)(arg1));
    t217 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t217 - 1u));
    xi_st32(pnx_sp0 + (-8988), (uint32_t)(ebx));
    free_un_inc_1031acf6(ebx, arg1, (pnx_sp0_src - 0x2320u), out_ecx);
    E_1031ac73: ;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_230c = xi_ld32(pnx_sp0 + (-8972));
    loc_2310 = xi_ld32(pnx_sp0 + (-8976));
    loc_2314 = xi_ld32(pnx_sp0 + (-8980));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    goto L_1031ac75;
    return 0u;
}
