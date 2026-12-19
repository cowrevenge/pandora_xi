/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102be32b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_dither_102be32b.h"
#include "fn_10316d15_10316d15.h"
#include "fn_10316dd0_10316dd0.h"
#include "png_free_102c447c.h"
#include "png_malloc_102c43fc.h"
#include "png_malloc_warn_102c44bf.h"

void png_set_dither(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x17, uint32_t arg_0x18, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[168];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 128;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x102be345u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-56)); goto E_102be345;
    case 0x102be34cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102be34c;
    case 0x102be35au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102be35a;
    case 0x102be368u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_102be368;
    case 0x102be371u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_102be371;
    case 0x102be37cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_102be37c;
    case 0x102be381u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102be381;
    case 0x102be38fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be38f;
    case 0x102be39du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be39d;
    case 0x102be3a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be3a8;
    case 0x102be3abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102be3ab;
    case 0x102be3b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102be3b8;
    case 0x102be3d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102be3d8;
    case 0x102be3eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102be3ee;
    case 0x102be3f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102be3f6;
    case 0x102be3fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102be3fc;
    case 0x102be405u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102be405;
    case 0x102be40cu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102be40c;
    case 0x102be418u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102be418;
    case 0x102be41eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102be41e;
    case 0x102be42du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102be42d;
    case 0x102be437u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102be437;
    case 0x102be447u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102be447;
    case 0x102be451u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102be451;
    case 0x102be456u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102be456;
    case 0x102be460u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102be460;
    case 0x102be466u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102be466;
    case 0x102be475u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102be475;
    case 0x102be47fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102be47f;
    case 0x102be4b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102be4b0;
    case 0x102be4bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102be4ba;
    case 0x102be4c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102be4c8;
    case 0x102be4dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102be4db;
    case 0x102be4f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be4f3;
    case 0x102be508u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be508;
    case 0x102be51bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be51b;
    case 0x102be52fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be52f;
    case 0x102be538u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102be538;
    case 0x102be54au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be54a;
    case 0x102be560u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be560;
    case 0x102be575u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be575;
    case 0x102be584u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102be584;
    case 0x102be58cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102be58c;
    case 0x102be59bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102be59b;
    case 0x102be5aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102be5aa;
    case 0x102be5bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102be5ba;
    case 0x102be5c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be5c6;
    case 0x102be5d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_102be5d4;
    case 0x102be5dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102be5dc;
    case 0x102be5e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102be5e9;
    case 0x102be5f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be5f8;
    case 0x102be60fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be60f;
    case 0x102be61au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be61a;
    case 0x102be634u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102be634;
    case 0x102be64au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102be64a;
    case 0x102be653u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102be653;
    case 0x102be662u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102be662;
    case 0x102be668u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102be668;
    case 0x102be67bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be67b;
    case 0x102be68fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be68f;
    case 0x102be6a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be6a3;
    case 0x102be6adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be6ad;
    case 0x102be6b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be6b5;
    case 0x102be6c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_102be6c2;
    case 0x102be6ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be6dd;
    case 0x102be6efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102be6ef;
    case 0x102be6f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102be6f2;
    case 0x102be6fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102be6fc;
    case 0x102be70fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102be70f;
    case 0x102be71au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102be71a;
    case 0x102be726u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102be726;
    case 0x102be734u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102be734;
    case 0x102be744u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102be744;
    case 0x102be75au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102be75a;
    case 0x102be76du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102be76d;
    case 0x102be771u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102be771;
    case 0x102be77bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102be77b;
    case 0x102be781u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102be781;
    case 0x102be7a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102be7a2;
    case 0x102be7aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102be7aa;
    case 0x102be7c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102be7c0;
    case 0x102be7c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102be7c8;
    case 0x102be7dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102be7db;
    case 0x102be7e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102be7e6;
    case 0x102be7efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102be7ef;
    case 0x102be83cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102be83c;
    case 0x102be841u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102be841;
    case 0x102be84eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102be84e;
    case 0x102be853u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102be853;
    case 0x102be863u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102be863;
    case 0x102be865u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102be865;
    case 0x102be86fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102be86f;
    case 0x102be87bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be87b;
    case 0x102be880u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102be880;
    case 0x102be884u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102be884;
    case 0x102be88fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be88f;
    case 0x102be89fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102be89f;
    case 0x102be8a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be8a8;
    case 0x102be8b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be8b4;
    case 0x102be8c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be8c0;
    case 0x102be8d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be8d1;
    case 0x102be8dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_102be8db;
    case 0x102be8e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_102be8e5;
    case 0x102be8eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_102be8ea;
    case 0x102be8fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be8fa;
    case 0x102be906u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_102be906;
    case 0x102be915u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102be915;
    case 0x102be91cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102be91c;
    case 0x102be92bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be92b;
    case 0x102be93au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be93a;
    case 0x102be943u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102be943;
    case 0x102be96fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102be96f;
    case 0x102be977u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be977;
    case 0x102be98eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102be98e;
    case 0x102be996u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be996;
    case 0x102be9a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102be9a7;
    case 0x102be9aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102be9aa;
    case 0x102be9bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102be9bd;
    case 0x102be9cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be9ca;
    case 0x102be9d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be9d3;
    case 0x102be9d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be9d5;
    case 0x102be9e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be9e6;
    case 0x102be9f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102be9f4;
    case 0x102bea00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102bea00;
    case 0x102bea0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102bea0c;
    case 0x102bea1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102bea1c;
    case 0x102bea2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102bea2f;
    case 0x102bea38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bea38;
    case 0x102bea3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bea3a;
    default: break;
    }
E_102be32b:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (112));
    t2 = arg_0x4;
    t3 = arg_0xc;
    xi_st32(XI_PTR(unsigned char *, t2) + (112), (uint32_t)(t1 | 0x40u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi));
    t4 = arg_0x18;
    if (t4 != 0u)
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        ebx = t2;
        esi = t3;
        loc_38 = in_edi;
    }
    else
    {
        ebx = t2;
        esi = t3;
E_102be345:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(ebx));
        *out_eax = in_eax;
        xi_st32(pnx_sp0 + (-100), xi_ld32(pnx_sp0 + (-52)));
    t5 = (uint32_t)(uintptr_t)(png_malloc((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, ebx), esi, in_edi, 0u, ebx, edi, in_edx, esi, edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
E_102be34c:
        xi_st32(XI_PTR(unsigned char *, ebx) + (496), (uint32_t)(eax));
        if ((int32_t)esi <= 0)
        {
            eax = 0u;
            ecx = xi_ld32(pnx_sp0 + (-60));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            goto L_102be368;
        }
        eax = 0u;
L_102be35a: ;
E_102be35a:
        t7 = xi_ld32(XI_PTR(unsigned char *, ebx) + (496));
        xi_st8(XI_PTR(unsigned char *, eax + t7), (uint8_t)((uint8_t)eax));
        if ((int32_t)(eax + 1u) < (int32_t)esi)
        {
            eax = eax + 1u;
            goto L_102be35a;
        }
        eax = eax + 1u;
        ecx = t7;
        loc_38 = xi_ld32(pnx_sp0 + (-56));
    }
L_102be368: ;
E_102be368:
    if ((int32_t)esi > (int32_t)arg_0x10)
    {
E_102be371:
        t8 = arg_0x14;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(ebx));
        if (t8 == 0u)
        {
            loc_3c = esi;
            loc_40 = ebx;
E_102be5d4:
            arg_0x4 = (uint32_t)(0u);
            *out_eax = eax;
            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
            t72 = png_malloc(ecx, XI_CAST(unsigned char *, loc_40), loc_3c, loc_38, 0u, ebx, edi, edx, esi, edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t73 = (*out_ecx);
            t74 = (*out_edx);
            eax = t72;
            ecx = t73;
            edx = t74;
E_102be5dc:
            xi_st32(pnx_sp0 + (-68), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(ebx));
            xi_st32(XI_PTR(unsigned char *, ebx) + (600), (uint32_t)(eax));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
            t75 = png_malloc(ecx, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-72))), xi_ld32(pnx_sp0 + (-68)), xi_ld32(pnx_sp0 + (-64)), 0u, ebx, edi, edx, esi, edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t76 = (*out_ecx);
            t77 = (*out_edx);
            eax = t75;
            ecx = t76;
            edx = t77;
E_102be5e9:
            xi_st32(XI_PTR(unsigned char *, ebx) + (604), (uint32_t)(eax));
            if ((int32_t)esi <= 0)
            {
                eax = 0u;
                goto L_102be60f;
            }
            eax = 0u;
L_102be5f8: ;
E_102be5f8:
            xi_st8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ebx) + (600))), (uint8_t)((uint8_t)eax));
            t78 = xi_ld32(XI_PTR(unsigned char *, ebx) + (604));
            xi_st8(XI_PTR(unsigned char *, eax + t78), (uint8_t)((uint8_t)eax));
            if ((int32_t)(eax + 1u) < (int32_t)esi)
            {
                eax = eax + 1u;
                goto L_102be5f8;
            }
            eax = eax + 1u;
            ecx = t78;
L_102be60f: ;
E_102be60f:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0xc04u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(ebx));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-52)));
            t79 = png_malloc(ecx, XI_CAST(unsigned char *, ebx), 0xc04u, xi_ld32(pnx_sp0 + (-56)), 0u, ebx, edi, edx, esi, edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            eax = t79;
E_102be61a:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
            t80 = eax;
            edi = t80;
            eax = 0u;
            ecx = 0x301u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(0x60u));
            loc_10 = esi;
            loc_c = 0x60u;
L_102be634: ;
E_102be634:
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_10 - 1u));
            if ((int32_t)(loc_10 - 1u) <= 0)
            {
                eax = loc_10;
                edx = loc_10 - 1u;
                goto L_102be70f;
            }
            eax = loc_10;
            loc_1c = loc_10 - 1u;
E_102be64a:
            t81 = arg_0x8 + 2u;
            arg_0x14 = (uint32_t)(t81);
            ecx = 0u;
            edx = t81;
            loc_8 = 0u;
L_102be653: ;
E_102be653:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(ecx + 1u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(ecx + 1u));
            if ((int32_t)(ecx + 1u) >= (int32_t)eax)
            {
                loc_20 = ecx + 1u;
                ecx = ecx + 1u;
                goto L_102be6f2;
            }
            loc_20 = ecx + 1u;
            loc_14 = ecx + 1u;
E_102be662:
            esi = arg_0x14 + 2u;
L_102be668: ;
E_102be668:
            t82 = xi_ld8(XI_PTR(unsigned char *, arg_0x14) + (-2)) - xi_ld8(XI_PTR(unsigned char *, esi) + (-1));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t82));
            *out_eax = xi_ld8(XI_PTR(unsigned char *, esi) + (-1));
            *out_edx = edx;
            t83 = xi_ld8(XI_PTR(unsigned char *, esi) + (-1));
            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-56)));
            t84 = (fn_10316d15(t82, (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t85 = (*out_edx);
            eax = t84;
            edx = t85;
E_102be67b:
            t86 = xi_ld8(XI_PTR(unsigned char *, arg_0x14) + (0)) - xi_ld8(XI_PTR(unsigned char *, esi) + (1));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t86));
            *out_eax = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
            *out_edx = edx;
            t87 = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
            xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-60)));
            t88 = (fn_10316d15(t86, (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t89 = (*out_edx);
            edx = t89;
            edi = eax;
            eax = t88;
E_102be68f:
            t90 = xi_ld8(XI_PTR(unsigned char *, arg_0x14) + (-1)) - xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t90));
            *out_eax = t90;
            *out_ecx = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            *out_edx = edx;
            t91 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-64)));
            t92 = (fn_10316d15(t90, (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t93 = (*out_ecx);
            t94 = (*out_edx);
            ecx = t93;
            edx = t94;
            edi = eax + edi;
            eax = t92;
E_102be6a3:
            if ((int32_t)(eax + edi) > (int32_t)xi_ld32(pnx_sp0 + (-12))) goto L_102be6dd;
            edi = eax + edi;
E_102be6ad:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(8u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(ebx));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-40)));
            t95 = (png_malloc_warn(XI_CAST(unsigned char *, ecx), ebx, 8u, (*out_eax), edi, edx), 0u);
            t96 = (*out_edx);
            eax = t95;
            edx = t96;
E_102be6b5:
            arg_0x4 = (uint32_t)(eax);
            if (eax == 0u)
            {
                ecx = 8u;
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                goto L_102be863;
            }
E_102be6c2:
            t97 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(pnx_sp0 + (-24))));
            t98 = xi_ld32(pnx_sp0 + (-24));
            t99 = arg_0x4;
            xi_st32(XI_PTR(unsigned char *, t99) + (0), (uint32_t)(t97));
            t100 = xi_ld8(pnx_sp0 + (-8));
            xi_st8(XI_PTR(unsigned char *, t99) + (4), (uint8_t)((uint8_t)t100));
            t101 = xi_ld8(pnx_sp0 + (-20));
            xi_st8(XI_PTR(unsigned char *, t99) + (5), (uint8_t)((uint8_t)t101));
            xi_st32(XI_PTR(unsigned char *, edi * 4u + t98), (uint32_t)(t99));
            ecx = ((t97 | t100) & 0xffffff00u) | t101;
L_102be6dd: ;
E_102be6dd:
            t102 = xi_ld32(pnx_sp0 + (-20));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t102 + 1u));
            if ((int32_t)(t102 + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-16)))
            {
                esi = esi + 3u;
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_14 = t102 + 1u;
                goto L_102be668;
            }
E_102be6ef:
            eax = xi_ld32(pnx_sp0 + (-16));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
L_102be6f2: ;
E_102be6f2:
            t103 = arg_0x4;
            if (t103 == 0u) goto L_102be863;
E_102be6fc:
            t104 = arg_0x14;
            arg_0x14 = (uint32_t)(t104 + 3u);
            xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_20));
            if ((int32_t)loc_20 < (int32_t)loc_1c)
            {
                ecx = loc_20;
                loc_8 = loc_20;
                goto L_102be653;
            }
L_102be70f: ;
E_102be70f:
            t105 = arg_0x4;
            if (t105 == 0u)
            {
                ecx = 0u;
            }
            else
            {
E_102be71a:
                xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
                if ((int32_t)loc_c < 0)
                {
                    ecx = 0u;
                    goto L_102be863;
                }
                ecx = 0u;
                loc_8 = 0u;
L_102be726: ;
E_102be726:
                if (xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(pnx_sp0 + (-24)))) == 0u)
                {
                    edx = xi_ld32(pnx_sp0 + (-24));
                    goto L_102be853;
                }
                ecx = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(pnx_sp0 + (-24))));
E_102be734:
                xi_st32(pnx_sp0 + (-32), (uint32_t)(ecx));
                t106 = eax * 3u + arg_0x8;
                arg_0x14 = (uint32_t)(t106);
                loc_20 = ecx;
L_102be744: ;
E_102be744:
                if ((int32_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (600)) + xi_ld8(XI_PTR(unsigned char *, ecx) + (4)))) >= (int32_t)eax)
                {
                    edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (600));
                }
                else
                {
                    edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (600));
                    edi = xi_ld8(XI_PTR(unsigned char *, ecx) + (4));
E_102be75a:
                    t107 = xi_ld8(XI_PTR(unsigned char *, ecx) + (5));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(t107));
                    if ((int32_t)xi_ld8(XI_PTR(unsigned char *, edx + t107)) < (int32_t)eax)
                    {
                        loc_1c = t107;
E_102be76d:
                        if (!(eax & 1u))
                        {
E_102be77b:
                            xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
                            ecx = loc_1c;
                            loc_1c = edi;
                        }
                        else
                        {
E_102be771:
                            xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c));
                            ecx = edi;
                        }
E_102be781:
                        t108 = arg_0x14;
                        t109 = arg_0x8;
                        t110 = xi_ld8(XI_PTR(unsigned char *, ecx + edx));
                        arg_0x14 = (uint32_t)(t108 - 3u);
                        xi_st32(pnx_sp0 + (-16), (uint32_t)(eax - 1u));
                        t111 = arg_0x14;
                        esi = t111;
                        edi = t109 + t110 * 3u;
                        xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-2 : 2u); edi += (in_df ? (uint32_t)-2 : 2u);
                        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u);
                        t112 = arg_0x18;
                        if (t112 != 0u)
                        {
                            eax = eax - 1u;
                        }
                        else
                        {
                            eax = eax - 1u;
E_102be7a2:
                            t113 = arg_0xc;
                            xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                            if ((int32_t)t113 <= 0) goto L_102be7ef;
                            edi = 0u;
                            loc_14 = 0u;
L_102be7aa: ;
E_102be7aa:
                            if (xi_ld8(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, ebx) + (496)))) == xi_ld8(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, ebx) + (600)))))
                            {
                                esi = edi + xi_ld32(XI_PTR(unsigned char *, ebx) + (496));
                                edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (600));
E_102be7c0:
                                xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edi + xi_ld32(pnx_sp0 + (-28))))));
                                loc_14 = xi_ld32(pnx_sp0 + (-20));
                            }
E_102be7c8:
                            if (xi_ld8(XI_PTR(unsigned char *, loc_14 + xi_ld32(XI_PTR(unsigned char *, ebx) + (496)))) != eax)
                            {
                                edi = loc_14;
                            }
                            else
                            {
                                esi = loc_14 + xi_ld32(XI_PTR(unsigned char *, ebx) + (496));
                                edi = loc_14;
E_102be7db:
                                xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, ebx) + (600))))));
                            }
E_102be7e6:
                            xi_st32(pnx_sp0 + (-20), (uint32_t)(edi + 1u));
                            if ((int32_t)(edi + 1u) < (int32_t)arg_0xc)
                            {
                                loc_14 = edi + 1u;
                                edi = edi + 1u;
                                goto L_102be7aa;
                            }
                        }
L_102be7ef: ;
E_102be7ef:
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
                        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (600)) + xi_ld8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ebx) + (604))))), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, ebx) + (600))))));
                        t114 = xi_ld32(pnx_sp0 + (-28));
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(t114));
                        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (604)) + xi_ld8(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, ebx) + (600))))), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t114 + xi_ld32(XI_PTR(unsigned char *, ebx) + (604))))));
                        t115 = xi_ld32(pnx_sp0 + (-28));
                        xi_st8(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, ebx) + (600))), (uint8_t)((uint8_t)t115));
                        t116 = xi_ld32(XI_PTR(unsigned char *, ebx) + (604));
                        xi_st8(XI_PTR(unsigned char *, t115 + t116), (uint8_t)((uint8_t)ecx));
                        eax = t115;
                        ecx = xi_ld32(pnx_sp0 + (-32));
                        edx = t116;
                        loc_10 = xi_ld32(pnx_sp0 + (-16));
                        loc_c = xi_ld32(pnx_sp0 + (-12));
                        loc_8 = xi_ld32(pnx_sp0 + (-8));
                    }
                }
E_102be83c:
                if ((int32_t)eax <= (int32_t)arg_0x10) goto L_102be863;
E_102be841:
                xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
                if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) != 0u)
                {
                    loc_20 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                    goto L_102be744;
                }
                ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
E_102be84e:
                if ((int32_t)eax <= (int32_t)arg_0x10) goto L_102be863;
L_102be853: ;
E_102be853:
                xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 1u));
                if ((int32_t)(loc_8 + 1u) <= (int32_t)loc_c)
                {
                    ecx = loc_8 + 1u;
                    loc_8 = loc_8 + 1u;
                    goto L_102be726;
                }
                ecx = loc_8 + 1u;
            }
L_102be863: ;
E_102be863:
            edi = 0u;
L_102be865: ;
E_102be865:
            eax = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(pnx_sp0 + (-24))));
            esi = edi * 4u + xi_ld32(pnx_sp0 + (-24));
L_102be880: ;
E_102be880:
            if (eax != 0u) goto L_102be86f;
E_102be884:
            t117 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t117 & eax));
            if ((int32_t)(edi + 1u) < 769)
            {
                edi = edi + 1u;
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                goto L_102be865;
            }
E_102be88f:
            t118 = xi_ld32(pnx_sp0 + (-12));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t118 + 0x60u));
            if ((int32_t)xi_ld32(pnx_sp0 + (-16)) > (int32_t)arg_0x10)
            {
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_c = t118 + 0x60u;
                goto L_102be634;
            }
            eax = xi_ld32(pnx_sp0 + (-16));
E_102be89f:
            t119 = xi_ld32(pnx_sp0 + (-24));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t119));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(ebx));
            *out_eax = eax;
            *out_ecx = ecx;
            xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-56)));
            t120 = (png_free(0u, ebx, t119, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t121 = (*out_ecx);
            t122 = (*out_edx);
            eax = t120;
            ecx = t121;
            edx = t122;
E_102be8a8:
            t123 = xi_ld32(XI_PTR(unsigned char *, ebx) + (604));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t123));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(ebx));
            *out_eax = eax;
            *out_ecx = ecx;
            xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-64)));
            t124 = (png_free(0u, ebx, t123, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t125 = (*out_ecx);
            t126 = (*out_edx);
            eax = t124;
            ecx = t125;
            edx = t126;
E_102be8b4:
            t127 = xi_ld32(XI_PTR(unsigned char *, ebx) + (600));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t127));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(ebx));
            *out_ecx = ecx;
            xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-72)));
            (png_free(0u, ebx, t127, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t128 = (*out_ecx);
            t129 = (*out_edx);
            ecx = t128;
            edx = t129;
E_102be8c0:
            t130 = xi_ld32(XI_PTR(unsigned char *, ebx) + (604));
            xi_st32(XI_PTR(unsigned char *, ebx) + (604), (uint32_t)(0u));
            t131 = xi_ld32(XI_PTR(unsigned char *, ebx) + (600));
            xi_st32(XI_PTR(unsigned char *, ebx) + (600), (uint32_t)(0u));
        }
        else
        {
            loc_3c = esi;
            loc_40 = ebx;
E_102be37c:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-52)));
            t9 = png_malloc(ecx, XI_CAST(unsigned char *, loc_40), loc_3c, loc_38, 0u, ebx, edi, edx, esi, edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t10 = (*out_edx);
            eax = t9;
            edx = t10;
E_102be381:
            xi_st32(XI_PTR(unsigned char *, ebx) + (596), (uint32_t)(eax));
            if ((int32_t)esi <= 0)
            {
                ecx = xi_ld32(pnx_sp0 + (-60));
                goto L_102be39d;
            }
            eax = 0u;
L_102be38f: ;
E_102be38f:
            t11 = xi_ld32(XI_PTR(unsigned char *, ebx) + (596));
            xi_st8(XI_PTR(unsigned char *, eax + t11), (uint8_t)((uint8_t)eax));
            if ((int32_t)(eax + 1u) < (int32_t)esi)
            {
                eax = eax + 1u;
                goto L_102be38f;
            }
            ecx = t11;
L_102be39d: ;
E_102be39d:
            t12 = arg_0x10;
            arg_0x4 = (uint32_t)(esi - 1u);
            if ((int32_t)(esi - 1u) < (int32_t)t12)
            {
                eax = esi - 1u;
                loc_1c = xi_ld32(pnx_sp0 + (-28));
            }
            else
            {
                eax = esi - 1u;
E_102be3a8:
                esi = arg_0x14;
L_102be3ab: ;
E_102be3ab:
                xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
                if ((int32_t)eax <= 0)
                {
                    loc_1c = 1u;
                    goto L_102be405;
                }
                edi = 0u;
                loc_1c = 1u;
L_102be3b8: ;
E_102be3b8:
                t13 = xi_ld32(XI_PTR(unsigned char *, ebx) + (596));
                t14 = xi_ld8(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, ebx) + (596)) + 1u));
                t15 = xi_ld8(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, ebx) + (596))));
                arg_0x17 = (uint32_t)((uint8_t)t15);
                if (xi_ld16(XI_PTR(unsigned char *, esi + (uint8_t)t15 * 2u)) >= xi_ld16(XI_PTR(unsigned char *, esi + (uint8_t)t14 * 2u)))
                {
                    ecx = (uint8_t)t14;
                    edx = xi_ld16(XI_PTR(unsigned char *, esi + (uint8_t)t15 * 2u));
                }
                else
                {
                    eax = edi + t13;
                    ecx = (uint8_t)t14;
                    edx = xi_ld16(XI_PTR(unsigned char *, esi + (uint8_t)t15 * 2u));
E_102be3d8:
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
                    t16 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
                    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t16));
                    t17 = arg_0x17;
                    xi_st8(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, ebx) + (596)) + 1u), (uint8_t)((uint8_t)t17));
                    ecx = ((ecx | t16) & 0xffffff00u) | t17;
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                }
E_102be3ee:
                if ((int32_t)(edi + 1u) < (int32_t)arg_0x4)
                {
                    edi = edi + 1u;
                    goto L_102be3b8;
                }
                eax = arg_0x4;
E_102be3f6:
                if (loc_1c != 0u) goto L_102be405;
E_102be3fc:
                t18 = arg_0x10;
                arg_0x4 = (uint32_t)(eax - 1u);
                if ((int32_t)(eax - 1u) >= (int32_t)t18)
                {
                    eax = eax - 1u;
                    goto L_102be3ab;
                }
                eax = eax - 1u;
            }
L_102be405: ;
E_102be405:
            t19 = arg_0x18;
            if (t19 == 0u)
            {
E_102be456:
                t25 = arg_0x10;
                if ((int32_t)t25 <= 0)
                {
                    ecx = 0u;
                    edx = 0u;
                }
                else
                {
                    eax = arg_0xc;
E_102be460:
                    t26 = arg_0x8;
                    arg_0x4 = (uint32_t)(t26);
                    ecx = 0u;
L_102be466: ;
E_102be466:
                    if ((int32_t)xi_ld8(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, ebx) + (596)))) < (int32_t)arg_0x10)
                    {
                        edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (596));
                        goto L_102be4b0;
                    }
                    edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (596));
L_102be475: ;
E_102be475:
                    if ((int32_t)xi_ld8(XI_PTR(unsigned char *, eax + edx - 1u)) >= (int32_t)arg_0x10)
                    {
                        eax = eax - 1u;
                        goto L_102be475;
                    }
                    eax = eax - 1u;
E_102be47f:
                    t27 = eax * 3u + arg_0x8;
                    esi = t27;
                    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (20));
                    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-2 : 2u); edi += (in_df ? (uint32_t)-2 : 2u);
                    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u);
                    t28 = arg_0x4;
                    esi = t28;
                    edi = t27;
                    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-2 : 2u); edi += (in_df ? (uint32_t)-2 : 2u);
                    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u);
                    t29 = arg_0x4;
                    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (20));
                    edi = t29;
                    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-2 : 2u); edi += (in_df ? (uint32_t)-2 : 2u);
                    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u);
                    xi_st8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ebx) + (496))), (uint8_t)((uint8_t)ecx));
                    t30 = xi_ld32(XI_PTR(unsigned char *, ebx) + (496));
                    xi_st8(XI_PTR(unsigned char *, ecx + t30), (uint8_t)((uint8_t)eax));
                    edx = t30;
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
L_102be4b0: ;
E_102be4b0:
                    t31 = arg_0x4;
                    arg_0x4 = (uint32_t)(t31 + 3u);
                    if ((int32_t)(ecx + 1u) < (int32_t)arg_0x10)
                    {
                        ecx = ecx + 1u;
                        goto L_102be466;
                    }
                    ecx = ecx + 1u;
                }
E_102be4ba:
                t32 = arg_0xc;
                arg_0x4 = (uint32_t)(0u);
                if ((int32_t)t32 <= 0)
                {
                    eax = 0u;
                    goto L_102be5ba;
                }
                eax = 0u;
L_102be4c8: ;
E_102be4c8:
                if ((int32_t)xi_ld8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ebx) + (496)))) < (int32_t)arg_0x10)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (496));
                }
                else
                {
                    edi = xi_ld8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ebx) + (496))));
E_102be4db:
                    t33 = xi_ld8(XI_PTR(unsigned char *, edi * 3u + arg_0x8 + 1u)) - xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (1));
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(t33));
                    *out_eax = xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (1));
                    *out_edx = edx;
                    t34 = xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (1));
                    t35 = arg_0x8;
                    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-56)));
                    t36 = (fn_10316d15(t33, (uint32_t *)(uintptr_t)(out_eax)), 0u);
                    t37 = (*out_edx);
                    eax = t36;
                    edx = t37;
                    edi = edi * 3u + t35;
E_102be4f3:
                    t38 = xi_ld8(XI_PTR(unsigned char *, edi) + (2)) - xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (2));
                    xi_st32(pnx_sp0 + (-64), (uint32_t)(t38));
                    *out_eax = xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (2));
                    *out_edx = edx;
                    t39 = xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (2));
                    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-60)));
                    t40 = (fn_10316d15(t38, (uint32_t *)(uintptr_t)(out_eax)), 0u);
                    t41 = (*out_edx);
                    edx = t41;
                    esi = eax;
                    eax = t40;
E_102be508:
                    t42 = xi_ld8(XI_PTR(unsigned char *, edi) + (0)) - xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (0));
                    xi_st32(pnx_sp0 + (-68), (uint32_t)(t42));
                    *out_eax = xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (0));
                    *out_edx = edx;
                    t43 = xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (0));
                    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-64)));
                    t44 = (fn_10316d15(t42, (uint32_t *)(uintptr_t)(out_eax)), 0u);
                    t45 = (*out_edx);
                    edx = t45;
                    esi = eax + esi;
                    eax = t44;
E_102be51b:
                    t46 = xi_ld32(pnx_sp0 + (-28));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
                    t47 = arg_0x10;
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
                    if ((int32_t)t47 <= 1)
                    {
                        loc_1c = 0u;
                    }
                    else
                    {
                        esi = eax + esi;
E_102be52f:
                        t48 = arg_0x8 + 4u;
                        arg_0x14 = (uint32_t)(t48);
                        loc_1c = 0u;
                        loc_10 = 1u;
L_102be538: ;
E_102be538:
                        t49 = xi_ld8(XI_PTR(unsigned char *, edi) + (0)) - xi_ld8(XI_PTR(unsigned char *, arg_0x14) + (-1));
                        xi_st32(pnx_sp0 + (-60), (uint32_t)(t49));
                        *out_eax = xi_ld8(XI_PTR(unsigned char *, arg_0x14) + (-1));
                        *out_edx = edx;
                        t50 = xi_ld8(XI_PTR(unsigned char *, arg_0x14) + (-1));
                        xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-56)));
                        t51 = (fn_10316d15(t49, (uint32_t *)(uintptr_t)(out_eax)), 0u);
                        t52 = (*out_edx);
                        eax = t51;
                        edx = t52;
E_102be54a:
                        xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
                        t53 = xi_ld8(XI_PTR(unsigned char *, edi) + (2)) - xi_ld8(XI_PTR(unsigned char *, arg_0x14) + (1));
                        xi_st32(pnx_sp0 + (-64), (uint32_t)(t53));
                        *out_eax = xi_ld8(XI_PTR(unsigned char *, arg_0x14) + (1));
                        *out_edx = edx;
                        t54 = xi_ld8(XI_PTR(unsigned char *, arg_0x14) + (1));
                        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-60)));
                        t55 = (fn_10316d15(t53, (uint32_t *)(uintptr_t)(out_eax)), 0u);
                        t56 = (*out_edx);
                        eax = t55;
                        edx = t56;
E_102be560:
                        t57 = xi_ld32(pnx_sp0 + (-24));
                        xi_st32(pnx_sp0 + (-24), (uint32_t)(eax + t57));
                        t58 = xi_ld8(XI_PTR(unsigned char *, edi) + (1)) - xi_ld8(XI_PTR(unsigned char *, arg_0x14) + (0));
                        xi_st32(pnx_sp0 + (-68), (uint32_t)(t58));
                        *out_eax = t58;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-64)));
                        t59 = (fn_10316d15(t58, (uint32_t *)(uintptr_t)(out_eax)), 0u);
                        t60 = (*out_edx);
                        eax = t59;
                        edx = t60;
E_102be575:
                        t61 = eax + xi_ld32(pnx_sp0 + (-24));
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(t61));
                        if ((int32_t)(eax + xi_ld32(pnx_sp0 + (-24))) >= (int32_t)esi)
                        {
                            loc_1c = xi_ld32(pnx_sp0 + (-28));
                        }
                        else
                        {
                            ecx = t61;
E_102be584:
                            t62 = xi_ld32(pnx_sp0 + (-16));
                            xi_st32(pnx_sp0 + (-28), (uint32_t)(t62));
                            esi = ecx;
                            loc_1c = t62;
                        }
E_102be58c:
                        t63 = xi_ld32(pnx_sp0 + (-16));
                        xi_st32(pnx_sp0 + (-16), (uint32_t)(t63 + 1u));
                        t64 = arg_0x14;
                        arg_0x14 = (uint32_t)(t64 + 3u);
                        if ((int32_t)(t63 + 1u) < (int32_t)arg_0x10)
                        {
                            loc_10 = t63 + 1u;
                            goto L_102be538;
                        }
                    }
E_102be59b:
                    t65 = arg_0x4;
                    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (496)) + t65), (uint8_t)((uint8_t)loc_1c));
                    ecx = t65;
                    edx = (edx & 0xffffff00u) | (uint8_t)loc_1c;
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                }
E_102be5aa:
                t66 = arg_0x4 + 1u;
                t67 = arg_0x4;
                t68 = arg_0xc;
                arg_0x4 = (uint32_t)(t66);
                if ((int32_t)(t67 + 1u) < (int32_t)t68)
                {
                    eax = t66;
                    goto L_102be4c8;
                }
                eax = t66;
            }
            else
            {
E_102be40c:
                t20 = arg_0x10;
                if ((int32_t)t20 <= 0)
                {
                    ecx = arg_0xc;
                    edx = 0u;
                }
                else
                {
                    ecx = arg_0xc;
E_102be418:
                    t21 = arg_0x8;
                    arg_0xc = (uint32_t)(t21);
                    edx = 0u;
L_102be41e: ;
E_102be41e:
                    if ((int32_t)xi_ld8(XI_PTR(unsigned char *, edx + xi_ld32(XI_PTR(unsigned char *, ebx) + (596)))) < (int32_t)arg_0x10)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (596));
                        goto L_102be447;
                    }
                    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (596));
L_102be42d: ;
E_102be42d:
                    if ((int32_t)xi_ld8(XI_PTR(unsigned char *, eax + ecx - 1u)) >= (int32_t)arg_0x10)
                    {
                        ecx = ecx - 1u;
                        goto L_102be42d;
                    }
                    ecx = ecx - 1u;
E_102be437:
                    t22 = arg_0x8;
                    t23 = arg_0xc;
                    esi = ecx * 3u + t22;
                    edi = t23;
                    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-2 : 2u); edi += (in_df ? (uint32_t)-2 : 2u);
                    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u);
                    eax = ecx * 2u + t22;
L_102be447: ;
E_102be447:
                    t24 = arg_0xc;
                    arg_0xc = (uint32_t)(t24 + 3u);
                    if ((int32_t)(edx + 1u) < (int32_t)arg_0x10)
                    {
                        edx = edx + 1u;
                        goto L_102be41e;
                    }
                    edx = edx + 1u;
E_102be451: ;
                }
            }
L_102be5ba: ;
E_102be5ba:
            t69 = xi_ld32(XI_PTR(unsigned char *, ebx) + (596));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t69));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-56)));
            (png_free(0u, ebx, t69, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t70 = (*out_edx);
            edx = t70;
E_102be5c6:
            t71 = xi_ld32(XI_PTR(unsigned char *, ebx) + (596));
            xi_st32(XI_PTR(unsigned char *, ebx) + (596), (uint32_t)(0u));
            ecx = xi_ld32(pnx_sp0 + (-60));
        }
E_102be8d1:
        t132 = arg_0x10;
        arg_0xc = (uint32_t)(t132);
        esi = t132;
        loc_38 = xi_ld32(pnx_sp0 + (-56));
    }
E_102be8db:
    t135 = xi_ld32(XI_PTR(unsigned char *, ebx) + (276));
    if (t135 != 0u)
    {
        eax = ebx + 0x114u;
    }
    else
    {
        eax = ebx + 0x114u;
E_102be8e5:
        t136 = arg_0x8;
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t136));
        ecx = t136;
        loc_38 = xi_ld32(pnx_sp0 + (-56));
    }
E_102be8ea:
    t137 = arg_0x18;
    xi_st16(XI_PTR(unsigned char *, ebx) + (280), (uint16_t)((uint16_t)esi));
    if (t137 != 0u)
    {
E_102be8fa:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x8000u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(ebx));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-52)));
        t138 = png_malloc(ecx, XI_CAST(unsigned char *, ebx), 0x8000u, xi_ld32(pnx_sp0 + (-56)), 0u, ebx, edi, edx, esi, edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t139 = (*out_ecx);
        t140 = (*out_edx);
        eax = t138;
        ecx = t139;
        edx = t140;
E_102be906:
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0x8000u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(eax));
        xi_st32(XI_PTR(unsigned char *, ebx) + (492), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-64)));
        t141 = fn_10316dd0(xi_ld32(pnx_sp0 + (-76)), xi_ld32(pnx_sp0 + (-72)), xi_ld32(pnx_sp0 + (-68)), 0u, (uint32_t *)(uintptr_t)(out_edx));
        t142 = (*out_ecx);
        t143 = (*out_edx);
        eax = t141;
        ecx = t142;
        edx = t143;
E_102be915:
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0x8000u));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(ebx));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-72)));
        t144 = png_malloc(ecx, XI_CAST(unsigned char *, ebx), 0x8000u, xi_ld32(pnx_sp0 + (-76)), 0u, ebx, edi, edx, esi, edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t145 = (*out_ecx);
        t146 = (*out_edx);
        eax = t144;
        ecx = t145;
        edx = t146;
E_102be91c:
        xi_st32(pnx_sp0 + (-88), (uint32_t)(0x8000u));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0xffu));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-84)));
        t147 = fn_10316dd0(eax, 0xffu, 0x8000u, 0u, (uint32_t *)(uintptr_t)(out_edx));
        t148 = (*out_ecx);
        t149 = (*out_edx);
        eax = t147;
        ecx = t148;
        edx = t149;
E_102be92b:
        t150 = arg_0x14;
        arg_0x14 = (uint32_t)(0u);
        if ((int32_t)esi > 0)
        {
E_102be93a:
            t151 = arg_0x8 + 2u;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t151));
            loc_1c = t151;
L_102be943: ;
E_102be943:
            t152 = arg_0x18;
            arg_0x18 = (uint32_t)(0u);
            t153 = xi_ld8(XI_PTR(unsigned char *, loc_1c) + (0)) >> 3u;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t153));
            t154 = xi_ld8(XI_PTR(unsigned char *, loc_1c) + (-1)) >> 3u;
            t155 = xi_ld8(XI_PTR(unsigned char *, loc_1c) + (-2));
            arg_0x4 = (uint32_t)(t154);
            xi_st32(pnx_sp0 + (-24), (uint32_t)(-t153));
            t156 = arg_0x4;
            arg_0x4 = (uint32_t)(-t156);
            t157 = -(t155 >> 3u);
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t157));
            eax = t157;
            ecx = t154;
            edx = t153;
            loc_18 = -t153;
            loc_8 = t157;
L_102be96f: ;
E_102be96f:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(loc_8));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-56)));
            t158 = (fn_10316d15(loc_8, (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t159 = (*out_edx);
            eax = t158;
            edx = t159;
E_102be977:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
            t160 = arg_0x8;
            t161 = arg_0x18;
            arg_0x8 = (uint32_t)(0u);
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t161 << 0xau));
            t162 = arg_0x4;
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t162));
            ecx = xi_ld32(pnx_sp0 + (-60));
            loc_24 = eax;
            eax = t162;
            loc_28 = t161 << 0xau;
            loc_c = t162;
L_102be98e: ;
E_102be98e:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(loc_c));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
            t163 = (fn_10316d15(loc_c, (uint32_t *)(uintptr_t)(out_eax)), 0u);
            eax = t163;
E_102be996:
            t164 = xi_ld32(pnx_sp0 + (-36));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t164));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(eax + t164));
            if ((int32_t)xi_ld32(pnx_sp0 + (-36)) > (int32_t)eax)
            {
                ecx = t164;
                edx = eax + t164;
                loc_14 = t164;
                loc_2c = eax + t164;
            }
            else
            {
                ecx = t164;
                edx = eax + t164;
                loc_2c = eax + t164;
E_102be9a7:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
                loc_14 = eax;
            }
E_102be9aa:
            t165 = arg_0x10;
            t166 = xi_ld32(pnx_sp0 + (-24));
            t167 = arg_0x8;
            t168 = xi_ld32(pnx_sp0 + (-40));
            arg_0x10 = (uint32_t)(0u);
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t166));
            eax = t166;
            esi = t167 << 5u | t168;
            loc_10 = t166;
L_102be9bd: ;
E_102be9bd:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(loc_10));
            *out_eax = eax;
            t169 = arg_0x10;
            xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
            t170 = (fn_10316d15(loc_10, (uint32_t *)(uintptr_t)(out_eax)), 0u);
            eax = t170;
            edi = t169 | esi;
E_102be9ca:
            t171 = xi_ld32(pnx_sp0 + (-20));
            if ((int32_t)t171 > (int32_t)eax)
            {
                ecx = xi_ld32(pnx_sp0 + (-20));
            }
            else
            {
E_102be9d3:
                ecx = eax;
            }
E_102be9d5:
            if ((int32_t)(eax + ecx + xi_ld32(pnx_sp0 + (-44))) >= (int32_t)xi_ld8(XI_PTR(unsigned char *, edi + xi_ld32(pnx_sp0 + (-32)))))
            {
                eax = eax + ecx + xi_ld32(pnx_sp0 + (-44));
                ecx = edi + xi_ld32(pnx_sp0 + (-32));
                edx = xi_ld8(XI_PTR(unsigned char *, edi + xi_ld32(pnx_sp0 + (-32))));
            }
            else
            {
                eax = eax + ecx + xi_ld32(pnx_sp0 + (-44));
                ecx = edi + xi_ld32(pnx_sp0 + (-32));
                edx = xi_ld8(XI_PTR(unsigned char *, edi + xi_ld32(pnx_sp0 + (-32))));
E_102be9e6:
                xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)eax));
                t172 = xi_ld32(XI_PTR(unsigned char *, ebx) + (492));
                t173 = arg_0x14;
                xi_st8(XI_PTR(unsigned char *, edi + t172), (uint8_t)((uint8_t)t173));
                eax = t172;
                ecx = (ecx & 0xffffff00u) | t173;
            }
E_102be9f4:
            t174 = arg_0x10;
            arg_0x10 = (uint32_t)(t174 + 1u);
            t175 = xi_ld32(pnx_sp0 + (-16));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t175 + 1u));
            t176 = arg_0x10;
            if ((int32_t)t176 < 32)
            {
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_10 = t175 + 1u;
                goto L_102be9bd;
            }
E_102bea00:
            t177 = arg_0x8;
            arg_0x8 = (uint32_t)(t177 + 1u);
            t178 = xi_ld32(pnx_sp0 + (-12));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t178 + 1u));
            t179 = arg_0x8;
            if ((int32_t)t179 < 32)
            {
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_c = t178 + 1u;
                goto L_102be98e;
            }
E_102bea0c:
            t180 = arg_0x18;
            arg_0x18 = (uint32_t)(t180 + 1u);
            t181 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t181 + 1u));
            t182 = arg_0x18;
            if ((int32_t)t182 < 32)
            {
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_8 = t181 + 1u;
                goto L_102be96f;
            }
E_102bea1c:
            t183 = arg_0x14;
            arg_0x14 = (uint32_t)(t183 + 1u);
            t184 = xi_ld32(pnx_sp0 + (-28));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t184 + 3u));
            if ((int32_t)arg_0x14 < (int32_t)arg_0xc)
            {
                loc_1c = t184 + 3u;
                goto L_102be943;
            }
            eax = arg_0x14;
        }
E_102bea2f:
        t185 = xi_ld32(pnx_sp0 + (-32));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t185));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(ebx));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
        t186 = (png_free(0u, ebx, t185, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t187 = (*out_edx);
        eax = t186;
        edx = t187;
E_102bea38: ;
    }
E_102bea3a:
    *out_ebx = xi_ld32(pnx_sp0 + (-48));
    *out_esi = xi_ld32(pnx_sp0 + (-52));
    *out_edi = xi_ld32(pnx_sp0 + (-56));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return;
L_102be86f: ;
E_102be86f:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(ebx));
    t133 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    arg_0x4 = (uint32_t)(t133);
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
    (png_free(0u, ebx, eax, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t134 = (*out_edx);
    edx = t134;
E_102be87b:
    eax = arg_0x4;
    ecx = xi_ld32(pnx_sp0 + (-60));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    goto L_102be880;
}
