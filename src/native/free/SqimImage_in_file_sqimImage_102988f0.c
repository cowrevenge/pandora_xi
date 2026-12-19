/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102988f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqimImage_in_file_sqimImage_102988f0.h"
#include "SqimImage_in_file_sqimImage_a_10298ab0.h"
#include "fn_10311f70_10311f70.h"
#include "fn_10312090_10312090.h"
#include "fn_10313d30_10313d30.h"
#include "fn_10314d95_10314d95.h"
#include "game_return_constant_indirect_c_102a92f0.h"
#include "mdlview_printf_to_output_10291220.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t SqimImage_in_file_sqimImage(uint32_t pnx_entry, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[716];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 676;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_210;
    uint32_t loc_214;
    uint32_t loc_218;
    uint32_t loc_21c;
    uint32_t loc_220;
    uint32_t loc_4;
    uint32_t loc_8;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    uint32_t t18;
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
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x1029891cu: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1029891c;
    case 0x10298921u: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10298921;
    case 0x102a8e90u: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a8e90;
    case 0x102a8eb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102a8eb5;
    case 0x102a8ee4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102a8ee4;
    case 0x102a8f93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_218 = xi_ld32(pnx_sp0 + (-536)); goto E_102a8f93;
    case 0x102a8fccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_218 = xi_ld32(pnx_sp0 + (-536)); goto E_102a8fcc;
    case 0x102a8fd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102a8fd5;
    case 0x102a9051u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102a9051;
    case 0x102a9146u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102a9146;
    case 0x102a9158u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102a9158;
    case 0x102a915eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_214 = xi_ld32(pnx_sp0 + (-532)); goto E_102a915e;
    case 0x102a9170u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_220 = xi_ld32(pnx_sp0 + (-544)); loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_210 = xi_ld32(pnx_sp0 + (-528)); goto E_102a9170;
    case 0x102a9183u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_220 = xi_ld32(pnx_sp0 + (-544)); loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_210 = xi_ld32(pnx_sp0 + (-528)); goto E_102a9183;
    case 0x102a9189u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_220 = xi_ld32(pnx_sp0 + (-544)); loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_210 = xi_ld32(pnx_sp0 + (-528)); goto E_102a9189;
    case 0x102a918bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_220 = xi_ld32(pnx_sp0 + (-544)); loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_210 = xi_ld32(pnx_sp0 + (-528)); goto E_102a918b;
    case 0x102a919cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_220 = xi_ld32(pnx_sp0 + (-544)); loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_210 = xi_ld32(pnx_sp0 + (-528)); goto E_102a919c;
    case 0x102a91a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_220 = xi_ld32(pnx_sp0 + (-544)); loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_210 = xi_ld32(pnx_sp0 + (-528)); goto E_102a91a2;
    case 0x102a91a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_220 = xi_ld32(pnx_sp0 + (-544)); loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_210 = xi_ld32(pnx_sp0 + (-528)); goto E_102a91a8;
    case 0x102a91acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_220 = xi_ld32(pnx_sp0 + (-544)); loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_210 = xi_ld32(pnx_sp0 + (-528)); goto E_102a91ac;
    case 0x102a91b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_220 = xi_ld32(pnx_sp0 + (-544)); loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_210 = xi_ld32(pnx_sp0 + (-528)); goto E_102a91b7;
    case 0x102a91d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102a91d0;
    case 0x102a91e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_210 = xi_ld32(pnx_sp0 + (-528)); goto E_102a91e7;
    case 0x102a91efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_220 = xi_ld32(pnx_sp0 + (-544)); loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_210 = xi_ld32(pnx_sp0 + (-528)); goto E_102a91ef;
    case 0x102a9200u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_220 = xi_ld32(pnx_sp0 + (-544)); loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_210 = xi_ld32(pnx_sp0 + (-528)); goto E_102a9200;
    case 0x102a9204u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_220 = xi_ld32(pnx_sp0 + (-544)); loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_210 = xi_ld32(pnx_sp0 + (-528)); goto E_102a9204;
    case 0x102a920cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_220 = xi_ld32(pnx_sp0 + (-544)); loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_210 = xi_ld32(pnx_sp0 + (-528)); goto E_102a920c;
    case 0x102a9211u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_220 = xi_ld32(pnx_sp0 + (-544)); loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_210 = xi_ld32(pnx_sp0 + (-528)); goto E_102a9211;
    case 0x102a9236u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102a9236;
    case 0x102a9247u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102a9247;
    case 0x102a9263u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_220 = xi_ld32(pnx_sp0 + (-544)); loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_214 = xi_ld32(pnx_sp0 + (-532)); loc_210 = xi_ld32(pnx_sp0 + (-528)); goto E_102a9263;
    case 0x102a928du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102a928d;
    case 0x102a9300u: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a9300;
    case 0x102a9330u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102a9330;
    case 0x102a9359u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102a9359;
    case 0x102a9374u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a9374;
    case 0x102a9377u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a9377;
    case 0x102a93a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a93a9;
    case 0x102a9408u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102a9408;
    case 0x102a9440u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102a9440;
    case 0x102a9448u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102a9448;
    case 0x102a945du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102a945d;
    case 0x102a9464u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102a9464;
    case 0x102a946cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102a946c;
    case 0x102a9472u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102a9472;
    case 0x102a9476u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102a9476;
    case 0x102a947eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102a947e;
    case 0x102a9484u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102a9484;
    case 0x102a9486u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102a9486;
    case 0x102a9492u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102a9492;
    case 0x102a949bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102a949b;
    case 0x102a94c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102a94c1;
    case 0x102a94c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a94c3;
    case 0x102a94e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102a94e3;
    case 0x102a94f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102a94f1;
    case 0x102a94f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102a94f4;
    case 0x102a950au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102a950a;
    case 0x102a950cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102a950c;
    case 0x102a9520u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102a9520;
    default: break;
    }
E_102988f0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    t1 = arg_0x8;
    edi = t1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    arg_0x8 = (uint32_t)(t1);
    esi = t1 + ~ecx - 5u;
    edi = 0x103bbdb0u;
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf)
    {
        edx = t1;
        goto L_10298921;
    }
    edx = t1;
E_1029891c:
E_102a9300:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1034f7fcu));
    t2 = arg_0x8;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t2));
    t3 = arg_0x4;
    xi_st8(XI_PTRP(unsigned char *, pnx_sp0) + (4), (uint8_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (44)) == 1u));
    *out_eax = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-648), xi_ld32(pnx_sp0 + (-32)));
    t4 = (mdlview_printf_to_output(0u, XI_CAST(unsigned char *, ecx), t2, 0x1034f7fcu, af, cf, in_df, eax, edi, of, pf, sf, zf, edi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi), 0u);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t4));
    if (t4 != 0u)
    {
        ecx = t4;
        edx = t5;
        edi = t3;
        loc_10 = t4;
        goto L_102a9359;
    }
    eax = t4;
    ecx = t4;
    edx = t5;
    esi = t2;
E_102a9330:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x27u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103be71cu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b27fcu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-36)));
    t6 = sq_debug_printf(0x103b27fcu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103be664u));
    *out_edx = t8;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-44)));
    t9 = sq_debug_printf(0x103be664u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    *out_edx = t10;
    return t9 & 0xffffff00u;
L_10298921: ;
E_10298921:
E_102a8e90:
    xi_st32(pnx_sp0 + (-560), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-576), (uint32_t)(0x1034f7fcu));
    t61 = arg_0x8;
    xi_st32(pnx_sp0 + (-580), (uint32_t)(t61));
    *out_eax = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-572)));
    t62 = (mdlview_printf_to_output(0u, XI_CAST(unsigned char *, ecx), t61, 0x1034f7fcu, af, cf, in_df, eax, edi, of, pf, sf, zf, edi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi), 0u);
    t63 = (*out_ecx);
    t64 = (*out_edx);
    if (t62 != 0u)
    {
        esi = t62;
        goto L_102a8ee4;
    }
    eax = t62;
    ecx = t63;
    edx = t64;
    edi = t61;
E_102a8eb5:
    xi_st32(pnx_sp0 + (-576), (uint32_t)(0x192u));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0x103be560u));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(0x103b27fcu));
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (572), xi_ld32(pnx_sp0 + (-576)));
    t65 = sq_debug_printf(0x103b27fcu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t66 = (*out_ecx);
    t67 = (*out_edx);
    xi_st32(pnx_sp0 + (-588), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(0x103be664u));
    *out_ebx = in_ebx;
    *out_edx = t67;
    xi_st32(pnx_sp0 + (576), xi_ld32(pnx_sp0 + (-584)));
    t68 = sq_debug_printf(0x103be664u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t69 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-560));
    *out_esi = xi_ld32(pnx_sp0 + (-568));
    *out_edi = xi_ld32(pnx_sp0 + (-572));
    *out_ebp = xi_ld32(pnx_sp0 + (-564));
    *out_edx = t69;
    return t68 & 0xffffff00u;
L_102a8ee4: ;
E_102a8ee4:
    xi_st32(pnx_sp0 + (-576), (uint32_t)(0x4fu));
    t70 = arg_0x8;
    xi_st32(pnx_sp0 + (-580), (uint32_t)(t70));
    t71 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (32));
    t72 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (36));
    t73 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (28));
    t74 = arg_0x4;
    xi_st8(XI_PTRP(unsigned char *, pnx_sp0) + (-553), (uint8_t)(xi_ld32(XI_PTR(unsigned char *, t74) + (44)) == 0u));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(t71));
    xi_st16(pnx_sp0 + (-504), (uint16_t)((uint16_t)t71));
    xi_st32(pnx_sp0 + (-584), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-488))));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(t72));
    xi_st16(pnx_sp0 + (-512), (uint16_t)(0x1dau));
    xi_st8(pnx_sp0 + (-510), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-509), (uint8_t)(1u));
    xi_st16(pnx_sp0 + (-508), (uint16_t)((uint16_t)(((int32_t)t72 > 1) + 2u)));
    xi_st16(pnx_sp0 + (-506), (uint16_t)((uint16_t)t73));
    xi_st16(pnx_sp0 + (-502), (uint16_t)((uint16_t)t72));
    xi_st32(pnx_sp0 + (-500), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-496), (uint32_t)(0xffu));
    *out_ecx = ((int32_t)t72 > 1) + 2u;
    *out_edx = t70;
    xi_st32(pnx_sp0 + (584), xi_ld32(pnx_sp0 + (-572)));
    fn_10312090((uint32_t)(uintptr_t)(pnx_sp0 + (-488)), t70, 0x4fu, (uint32_t)(uintptr_t)(pnx_sp0 + (-488)), (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t75 = (*out_ecx);
    t76 = (*out_edx);
    xi_st32(pnx_sp0 + (-588), (uint32_t)(0x1aau));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(0x103be560u));
    t77 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-506));
    xi_st32(pnx_sp0 + (-596), (uint32_t)(t77));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(1u));
    xi_st8(pnx_sp0 + (-409), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-408), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(t77));
    *out_eax = t77;
    *out_ecx = t75;
    *out_edx = t76;
    xi_st32(pnx_sp0 + (572), xi_ld32(pnx_sp0 + (-564)));
    t78 = sqMemPoolAlloc(0u, 1u, t77, 0x103be560u, 0x1aau, in_df, eax, (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(ebx), ecx, edi, edx, esi, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t79 = (*out_ecx);
    t80 = (*out_edx);
    xi_st32(pnx_sp0 + (-536), (uint32_t)(t78));
    if (t78 != 0u)
    {
        eax = t78;
        ecx = t79;
        edx = t80;
        ebx = t72;
        ebp = t73;
        edi = t74;
        loc_218 = t78;
        goto L_102a8fcc;
    }
    eax = t78;
    ecx = t79;
    edx = t80;
    ebx = t72;
    edi = t74;
E_102a8f93:
    xi_st32(pnx_sp0 + (-576), (uint32_t)(0x1abu));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0x103be560u));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(0x103b27fcu));
    *out_ebx = (uint32_t)(uintptr_t)(ebx);
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (564), xi_ld32(pnx_sp0 + (-576)));
    t81 = sq_debug_printf(0x103b27fcu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t82 = (*out_edx);
    t83 = xi_ld32(pnx_sp0 + (-544));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(t83));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(0x103be62cu));
    *out_ebx = (uint32_t)(uintptr_t)(ebx);
    *out_ecx = t83;
    *out_edx = t82;
    xi_st32(pnx_sp0 + (576), xi_ld32(pnx_sp0 + (-584)));
    t84 = sq_debug_printf(0x103be62cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t85 = (*out_ecx);
    t86 = (*out_edx);
    xi_st32(pnx_sp0 + (-596), (uint32_t)(esi));
    *out_edi = edi;
    t87 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_eax), (*out_ecx), edi, t86, t86, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t88 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-560));
    *out_esi = xi_ld32(pnx_sp0 + (-568));
    *out_edi = xi_ld32(pnx_sp0 + (-572));
    *out_ebp = xi_ld32(pnx_sp0 + (-564));
    *out_edx = t88;
    return t87 & 0xffffff00u;
L_102a8fcc: ;
E_102a8fcc:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (584), xi_ld32(pnx_sp0 + (-572)));
    t89 = (game_return_constant_indirect_c((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t90 = (*out_ecx);
    t91 = (*out_edx);
    if (t89 == 0u)
    {
        eax = t89;
        edx = t91;
    }
    else
    {
        eax = t89;
        ecx = t90;
E_102a8fd5:
        xi_st32(pnx_sp0 + (-576), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-580), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-584), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
        *out_ecx = ecx;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
        xi_st32(pnx_sp0 + (572), xi_ld32(pnx_sp0 + (-552)));
        pnx_gcall(0x10292150u, 0x0u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-512))), 2u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-572))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-568))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-564))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-560))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-556))));
        t92 = (*out_ecx);
        t93 = (*out_edx);
        xi_st32(pnx_sp0 + (-588), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-592), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-596), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-508))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-508));
        *out_edx = t93;
        xi_st32(pnx_sp0 + (552), xi_ld32(pnx_sp0 + (-564)));
        t94 = pnx_gcall(0x10292150u, 0x0u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-508))), 2u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))), 2u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-572))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-568))));
        t95 = (*out_edx);
        xi_st32(pnx_sp0 + (-600), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-604), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-506))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-506));
        xi_st32(pnx_sp0 + (564), xi_ld32(pnx_sp0 + (-576)));
        t96 = pnx_gcall(0x10292150u, 0x0u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-506))), 2u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-508))), 2u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))), 2u);
        t97 = (*out_ecx);
        xi_st32(pnx_sp0 + (-612), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-616), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-620), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-504))));
        *out_ecx = t97;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-504));
        xi_st32(pnx_sp0 + (576), xi_ld32(pnx_sp0 + (-588)));
        pnx_gcall(0x10292150u, 0x0u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-504))), 2u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-506))), 2u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-508))), 2u);
        t98 = (*out_ecx);
        t99 = (*out_edx);
        xi_st32(pnx_sp0 + (-624), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-628), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-632), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-502))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-502));
        *out_edx = t99;
        xi_st32(pnx_sp0 + (588), xi_ld32(pnx_sp0 + (-600)));
        t100 = pnx_gcall(0x10292150u, 0x0u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-502))), 2u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-504))), 2u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-506))), 2u);
        t101 = (*out_edx);
        xi_st32(pnx_sp0 + (-636), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-640), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-644), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-500))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-500));
        xi_st32(pnx_sp0 + (600), xi_ld32(pnx_sp0 + (-612)));
        t102 = pnx_gcall(0x10292150u, 0x0u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-500))), 4u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-502))), 2u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-504))), 2u);
        t103 = (*out_ecx);
        xi_st32(pnx_sp0 + (-576), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-580), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-584), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-496))));
        *out_ecx = t103;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-496));
        xi_st32(pnx_sp0 + (612), xi_ld32(pnx_sp0 + (-552)));
        pnx_gcall(0x10292150u, 0x0u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-496))), 4u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-572))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-568))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-564))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-560))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-556))));
        t104 = (*out_ecx);
        t105 = (*out_edx);
        xi_st32(pnx_sp0 + (-588), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-592), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-596), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-408))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-408));
        *out_edx = t105;
        xi_st32(pnx_sp0 + (552), xi_ld32(pnx_sp0 + (-564)));
        t106 = pnx_gcall(0x10292150u, 0x0u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-408))), 4u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-496))), 4u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-572))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-568))));
        t107 = (*out_edx);
        eax = t106;
        edx = t107;
    }
E_102a9051:
    xi_st32(pnx_sp0 + (-576), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-588), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    xi_st32(pnx_sp0 + (564), xi_ld32(pnx_sp0 + (-572)));
    t108 = SqimImage_in_file_sqimImage_a(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512)), 2u, 1u, esi, 0u, eax, (uint32_t)(uintptr_t)(ebx), edi, edx, eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512)), 2u, 1u, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t109 = (*out_ecx);
    xi_st32(pnx_sp0 + (-592), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-596), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-604), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-510))));
    *out_ecx = t109;
    xi_st32(pnx_sp0 + (572), xi_ld32(pnx_sp0 + (-588)));
    SqimImage_in_file_sqimImage_a(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(pnx_sp0 + (-510)), 1u, 1u, esi, 0u, t108, ebx, edi, (uint32_t)(uintptr_t)(pnx_sp0 + (-510)), t108, (uint32_t)(uintptr_t)(pnx_sp0 + (-510)), 1u, 1u, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t110 = (*out_ecx);
    t111 = (*out_edx);
    xi_st32(pnx_sp0 + (-608), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-612), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-616), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-620), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-509))));
    xi_st32(pnx_sp0 + (588), xi_ld32(pnx_sp0 + (-604)));
    t112 = SqimImage_in_file_sqimImage_a(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-509)), 1u, 1u, esi, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-509)), (uint32_t)(uintptr_t)(ebx), edi, t111, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-509)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-509)), 1u, 1u, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t113 = (*out_edx);
    xi_st32(pnx_sp0 + (-624), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-632), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-636), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-508))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-508));
    xi_st32(pnx_sp0 + (604), xi_ld32(pnx_sp0 + (-620)));
    t114 = SqimImage_in_file_sqimImage_a(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-508)), 2u, 1u, esi, 0u, t112, (uint32_t)(uintptr_t)(ebx), edi, t113, t112, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-508)), 2u, 1u, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t115 = (*out_ecx);
    xi_st32(pnx_sp0 + (-576), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-588), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-506))));
    *out_ecx = t115;
    xi_st32(pnx_sp0 + (620), xi_ld32(pnx_sp0 + (-572)));
    SqimImage_in_file_sqimImage_a(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(pnx_sp0 + (-506)), 2u, 1u, esi, 0u, t114, ebx, edi, (uint32_t)(uintptr_t)(pnx_sp0 + (-506)), t114, (uint32_t)(uintptr_t)(pnx_sp0 + (-506)), 2u, 1u, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t116 = (*out_ecx);
    t117 = (*out_edx);
    xi_st32(pnx_sp0 + (-592), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-596), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-604), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-504))));
    xi_st32(pnx_sp0 + (572), xi_ld32(pnx_sp0 + (-588)));
    t118 = SqimImage_in_file_sqimImage_a(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-504)), 2u, 1u, esi, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-504)), (uint32_t)(uintptr_t)(ebx), edi, t117, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-504)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-504)), 2u, 1u, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t119 = (*out_edx);
    xi_st32(pnx_sp0 + (-608), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-612), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-616), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-620), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-502))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-502));
    xi_st32(pnx_sp0 + (588), xi_ld32(pnx_sp0 + (-604)));
    t120 = SqimImage_in_file_sqimImage_a(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-502)), 2u, 1u, esi, 0u, t118, (uint32_t)(uintptr_t)(ebx), edi, t119, t118, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-502)), 2u, 1u, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t121 = (*out_ecx);
    xi_st32(pnx_sp0 + (-624), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-632), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-636), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-500))));
    *out_ecx = t121;
    xi_st32(pnx_sp0 + (604), xi_ld32(pnx_sp0 + (-620)));
    SqimImage_in_file_sqimImage_a(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(pnx_sp0 + (-500)), 4u, 1u, esi, 0u, t120, ebx, edi, (uint32_t)(uintptr_t)(pnx_sp0 + (-500)), t120, (uint32_t)(uintptr_t)(pnx_sp0 + (-500)), 4u, 1u, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t122 = (*out_ecx);
    t123 = (*out_edx);
    xi_st32(pnx_sp0 + (-576), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-588), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-496))));
    xi_st32(pnx_sp0 + (620), xi_ld32(pnx_sp0 + (-572)));
    t124 = SqimImage_in_file_sqimImage_a(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-496)), 4u, 1u, esi, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-496)), (uint32_t)(uintptr_t)(ebx), edi, t123, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-496)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-496)), 4u, 1u, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t125 = (*out_edx);
    xi_st32(pnx_sp0 + (-592), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-596), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-604), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-492))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-492));
    xi_st32(pnx_sp0 + (572), xi_ld32(pnx_sp0 + (-588)));
    t126 = SqimImage_in_file_sqimImage_a(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-492)), 1u, 4u, esi, 0u, t124, (uint32_t)(uintptr_t)(ebx), edi, t125, t124, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-492)), 1u, 4u, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t127 = (*out_ecx);
    xi_st32(pnx_sp0 + (-608), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-612), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-616), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-620), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-488))));
    *out_ecx = t127;
    xi_st32(pnx_sp0 + (588), xi_ld32(pnx_sp0 + (-604)));
    SqimImage_in_file_sqimImage_a(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(pnx_sp0 + (-488)), 1u, 0x50u, esi, 0u, t126, ebx, edi, (uint32_t)(uintptr_t)(pnx_sp0 + (-488)), t126, (uint32_t)(uintptr_t)(pnx_sp0 + (-488)), 1u, 0x50u, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t128 = (*out_ecx);
    t129 = (*out_edx);
    xi_st32(pnx_sp0 + (-624), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-632), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-636), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-408))));
    xi_st32(pnx_sp0 + (604), xi_ld32(pnx_sp0 + (-620)));
    t130 = SqimImage_in_file_sqimImage_a(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-408)), 4u, 1u, esi, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-408)), (uint32_t)(uintptr_t)(ebx), edi, t129, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-408)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-408)), 4u, 1u, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t131 = (*out_edx);
    xi_st32(pnx_sp0 + (-576), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0x194u));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-588), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404));
    xi_st32(pnx_sp0 + (620), xi_ld32(pnx_sp0 + (-572)));
    SqimImage_in_file_sqimImage_a(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(pnx_sp0 + (-404)), 1u, 0x194u, esi, 0u, t130, ebx, edi, t131, t130, (uint32_t)(uintptr_t)(pnx_sp0 + (-404)), 1u, 0x194u, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t132 = (*out_ecx);
    t133 = (*out_edx);
    t134 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (40))) + (0));
    t135 = xi_ld32(XI_PTR(unsigned char *, edi) + (40));
    t136 = xi_ld8(pnx_sp0 + (-553));
    xi_st8(pnx_sp0 + (-548), (uint8_t)((uint8_t)t134));
    xi_st8(pnx_sp0 + (-552), (uint8_t)((uint8_t)t134));
    if ((uint8_t)t136 == 0u)
    {
        eax = (uint32_t)(uintptr_t)(ebx) * (uint32_t)(uintptr_t)(ebp);
        edx = (t133 & 0xffffff00u) | t134;
        edi = t135;
E_102a9158:
        xi_st32(pnx_sp0 + (-532), (uint32_t)(edi));
        ecx = edi;
        loc_214 = edi;
    }
    else
    {
        eax = (uint32_t)(uintptr_t)(ebx) * (uint32_t)(uintptr_t)(ebp);
        edx = (t133 & 0xffffff00u) | t134;
        edi = t135;
E_102a9146:
        t137 = edi + (xi_ld32(pnx_sp0 + (-524)) - 1u) * eax;
        xi_st32(pnx_sp0 + (-532), (uint32_t)(t137));
        eax = -eax;
        ecx = t137;
        loc_214 = t137;
    }
E_102a915e:
    xi_st32(pnx_sp0 + (-544), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0u));
    if ((int32_t)ebx <= 0)
    {
        eax = 0u;
        goto L_102a9204;
    }
    loc_220 = eax;
    eax = 0u;
    loc_21c = 0u;
L_102a9170: ;
E_102a9170:
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0u));
    if ((int32_t)xi_ld32(pnx_sp0 + (-524)) <= 0) goto L_102a91ef;
    edx = xi_ld32(pnx_sp0 + (-524));
    ebx = eax + ecx;
    loc_210 = 0u;
L_102a9183: ;
E_102a9183:
    if ((int32_t)ebp <= 0)
    {
        ecx = 0u;
    }
    else
    {
E_102a9189:
        ecx = 0u;
        edi = (uint32_t)(uintptr_t)(ebx);
L_102a918b: ;
E_102a918b:
        t138 = xi_ld32(pnx_sp0 + (-536));
        xi_st8(XI_PTR(unsigned char *, ecx + t138), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edi) + (0))));
        if (xi_ld8(XI_PTRP(unsigned char *, ebx) + (0)) >= xi_ld8(pnx_sp0 + (-552)))
        {
            eax = (t138 & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, ebx) + (0));
E_102a91a2:
            if ((uint8_t)eax > xi_ld8(pnx_sp0 + (-548)))
            {
E_102a91a8:
                xi_st8(pnx_sp0 + (-548), (uint8_t)((uint8_t)eax));
            }
        }
        else
        {
            eax = (t138 & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, ebx) + (0));
E_102a919c:
            xi_st8(pnx_sp0 + (-552), (uint8_t)((uint8_t)eax));
        }
E_102a91ac:
        if ((int32_t)(ecx + 1u) < (int32_t)ebp)
        {
            ecx = ecx + 1u;
            edx = xi_ld32(pnx_sp0 + (-520));
            edi = edi + xi_ld32(pnx_sp0 + (-520));
            goto L_102a918b;
        }
        ecx = ecx + 1u;
        edx = xi_ld32(pnx_sp0 + (-520));
    }
E_102a91b7:
    xi_st32(pnx_sp0 + (-576), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-580), (uint32_t)((uint32_t)(uintptr_t)(ebp)));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(1u));
    t139 = xi_ld32(pnx_sp0 + (-536));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(t139));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (572), xi_ld32(pnx_sp0 + (-572)));
    t140 = SqimImage_in_file_sqimImage_a(XI_CAST(unsigned char *, (*out_ecx)), t139, 1u, (uint32_t)(uintptr_t)(ebp), esi, 0u, eax, (uint32_t)(uintptr_t)(ebx), edi, edx, eax, t139, 1u, (uint32_t)(uintptr_t)(ebp), esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t141 = (*out_ecx);
    t142 = (*out_edx);
    if (t140 != ebp)
    {
        eax = t140;
        ecx = t141;
        edx = t142;
        edi = t139;
        goto L_102a928d;
    }
    edi = t139;
E_102a91d0:
    t143 = xi_ld32(pnx_sp0 + (-528)) + 1u;
    t144 = xi_ld32(pnx_sp0 + (-528));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(t143));
    if ((int32_t)(t144 + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-524)))
    {
        eax = t143;
        edx = xi_ld32(pnx_sp0 + (-544));
        ebx = ebx + xi_ld32(pnx_sp0 + (-544));
        loc_214 = xi_ld32(pnx_sp0 + (-532));
        loc_220 = xi_ld32(pnx_sp0 + (-544));
        loc_21c = xi_ld32(pnx_sp0 + (-540));
        loc_210 = t143;
        goto L_102a9183;
    }
E_102a91e7:
    eax = xi_ld32(pnx_sp0 + (-540));
    ecx = xi_ld32(pnx_sp0 + (-532));
    loc_214 = xi_ld32(pnx_sp0 + (-532));
    loc_220 = xi_ld32(pnx_sp0 + (-544));
L_102a91ef: ;
E_102a91ef:
    xi_st32(pnx_sp0 + (-540), (uint32_t)(eax + 1u));
    if ((int32_t)(eax + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-520)))
    {
        loc_21c = eax + 1u;
        eax = eax + 1u;
        goto L_102a9170;
    }
    eax = eax + 1u;
    edx = xi_ld32(pnx_sp0 + (-520));
E_102a9200:
    edx = (edx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-548));
L_102a9204: ;
E_102a9204:
    if (xi_ld8(pnx_sp0 + (-552)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-552));
        goto L_102a9211;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-552));
E_102a920c:
    if ((uint8_t)edx == 0xffu) goto L_102a9263;
L_102a9211: ;
E_102a9211:
    t156 = (uint8_t)xi_ld32(pnx_sp0 + (-552));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(t156));
    t157 = (uint8_t)xi_ld32(pnx_sp0 + (-548));
    xi_st32(pnx_sp0 + (-516), (uint32_t)(t157));
    *out_eax = eax;
    *out_ecx = t156;
    *out_edx = t157;
    xi_st32(pnx_sp0 + (572), xi_ld32(pnx_sp0 + (-572)));
    t158 = (game_return_constant_indirect_c((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t159 = (*out_ecx);
    t160 = (*out_edx);
    if (t158 == 0u)
    {
        eax = t158;
        ecx = t159;
        edx = t160;
    }
    else
    {
        ecx = t159;
        edx = t160;
E_102a9236:
        xi_st32(pnx_sp0 + (-576), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-580), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-584), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (572), xi_ld32(pnx_sp0 + (-552)));
        t161 = pnx_gcall(0x10292150u, 0x0u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))), 4u, 2u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-572))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-568))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-564))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-560))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-556))));
        t162 = (*out_ecx);
        t163 = (*out_edx);
        eax = t161;
        ecx = t162;
        edx = t163;
    }
E_102a9247:
    xi_st32(pnx_sp0 + (-576), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(esi));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (552), xi_ld32(pnx_sp0 + (-572)));
    t164 = (fn_10313d30(esi, 0xcu, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t165 = (*out_edx);
    xi_st32(pnx_sp0 + (-588), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-596), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520));
    xi_st32(pnx_sp0 + (572), xi_ld32(pnx_sp0 + (-584)));
    t166 = SqimImage_in_file_sqimImage_a(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520)), 4u, 2u, esi, 0u, t164, (uint32_t)(uintptr_t)(ebx), edi, t165, t164, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520)), 4u, 2u, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t167 = (*out_ecx);
    t168 = (*out_edx);
    eax = t166;
    ecx = t167;
    edx = t168;
L_102a9263: ;
E_102a9263:
    xi_st32(pnx_sp0 + (-576), (uint32_t)(esi));
    *out_edi = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (584), xi_ld32(pnx_sp0 + (-564)));
    t169 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_eax), (*out_ecx), edi, edx, edx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t170 = (*out_ecx);
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0x1fau));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(0x103be560u));
    t171 = xi_ld32(pnx_sp0 + (-536));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(t171));
    *out_edx = t171;
    xi_st32(pnx_sp0 + (564), xi_ld32(pnx_sp0 + (-576)));
    t172 = sqMemFree(t171, 0x103be560u, 0x1fau, 0u, eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t173 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-560));
    *out_esi = xi_ld32(pnx_sp0 + (-568));
    *out_edi = xi_ld32(pnx_sp0 + (-572));
    *out_ebp = xi_ld32(pnx_sp0 + (-564));
    *out_edx = t173;
    return (t172 & 0xffffff00u) | (uint8_t)(t172 | 0xffu);
L_102a928d: ;
E_102a928d:
    xi_st32(pnx_sp0 + (-576), (uint32_t)(0x1e5u));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0x103be560u));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(0x103b379cu));
    *out_ebx = (uint32_t)(uintptr_t)(ebx);
    xi_st32(pnx_sp0 + (576), xi_ld32(pnx_sp0 + (-576)));
    sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t145 = arg_0x8;
    xi_st32(pnx_sp0 + (-588), (uint32_t)(t145));
    t146 = xi_ld32(pnx_sp0 + (-540));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(t146));
    t147 = xi_ld32(pnx_sp0 + (-528));
    xi_st32(pnx_sp0 + (-596), (uint32_t)(t147));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(0x103be5f8u));
    *out_ebx = (uint32_t)(uintptr_t)(ebx);
    *out_eax = t147;
    *out_ecx = t145;
    *out_edx = t146;
    xi_st32(pnx_sp0 + (576), xi_ld32(pnx_sp0 + (-592)));
    t148 = sq_debug_printf(0x103be5f8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t149 = (*out_ecx);
    t150 = (*out_edx);
    xi_st32(pnx_sp0 + (-604), (uint32_t)(esi));
    *out_edi = edi;
    *out_ecx = t149;
    t151 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_eax), (*out_ecx), edi, t150, t150, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t152 = (*out_ecx);
    t153 = (*out_edx);
    xi_st32(pnx_sp0 + (-608), (uint32_t)(0x1e7u));
    xi_st32(pnx_sp0 + (-612), (uint32_t)(0x103be560u));
    xi_st32(pnx_sp0 + (-616), (uint32_t)(edi));
    *out_edx = t153;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-604)));
    t154 = sqMemFree(edi, 0x103be560u, 0x1e7u, 0u, eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t155 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-560));
    *out_esi = xi_ld32(pnx_sp0 + (-568));
    *out_edi = xi_ld32(pnx_sp0 + (-572));
    *out_ebp = xi_ld32(pnx_sp0 + (-564));
    *out_edx = t155;
    return t154 & 0xffffff00u;
L_102a9359: ;
E_102a9359:
    t11 = xi_ld32(XI_PTR(unsigned char *, edi) + (36));
    t12 = xi_ld32(XI_PTR(unsigned char *, edi) + (28));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t12));
    if (t11 == 3u)
    {
        eax = t11 - 3u;
        ebx = xi_ld32(XI_PTR(unsigned char *, edi) + (32));
        ebp = t12;
        esi = t11 * xi_ld32(XI_PTR(unsigned char *, edi) + (28));
        goto L_102a94c3;
    }
    eax = t11 - 3u;
    ebx = xi_ld32(XI_PTR(unsigned char *, edi) + (32));
    ebp = t12;
    esi = t11 * xi_ld32(XI_PTR(unsigned char *, edi) + (28));
    loc_4 = t12;
E_102a9374:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_102a93a9;
    }
    eax = eax - 1u;
E_102a9377:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x67u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103be71cu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b27fcu));
    *out_ebx = (uint32_t)(uintptr_t)(ebx);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (604), xi_ld32(pnx_sp0 + (-36)));
    t13 = sq_debug_printf(0x103b27fcu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103be6fcu));
    *out_ebx = (uint32_t)(uintptr_t)(ebx);
    *out_ecx = t14;
    *out_edx = t15;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
    sq_debug_printf(0x103be6fcu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    t18 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t18));
    *out_edi = edi;
    *out_eax = t18;
    t19 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), t18, (*out_eax), (*out_ecx), edi, t17, t17, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    *out_edx = t20;
    return t19 & 0xffffff00u;
L_102a93a9: ;
E_102a93a9:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x47u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103be71cu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b27fcu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)(ebp) * 3u));
    *out_ebx = (uint32_t)(uintptr_t)(ebx);
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(ebp) * 3u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-36)));
    t21 = sq_debug_printf(0x103b27fcu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103be6ccu));
    *out_ebx = (uint32_t)(uintptr_t)(ebx);
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
    sq_debug_printf(0x103be6ccu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t24 = xi_ld32(XI_PTR(unsigned char *, edi) + (32));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t24));
    t25 = xi_ld32(XI_PTR(unsigned char *, edi) + (28));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t25));
    t26 = arg_0x8;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103be6b8u));
    t27 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t27));
    *out_ebx = (uint32_t)(uintptr_t)(ebx);
    *out_ecx = t26;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t27, 0x103be6b8u, (*out_eax), ebx, (*out_ecx), edi, t27, esi, t27, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x49u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103be71cu));
    t30 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t30));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(1u));
    *out_eax = t30;
    *out_ecx = t28;
    t31 = sqMemPoolAlloc(0u, 1u, t30, 0x103be71cu, 0x49u, in_df, eax, (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(ebx), ecx, edi, edx, esi, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t32 = (*out_ecx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t31));
    if (t31 != 0u)
    {
        eax = t31;
        ecx = t32;
        edx = t31;
        loc_8 = t31;
        goto L_102a9440;
    }
    eax = t31;
    ecx = t32;
    edx = t31;
E_102a9408:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x4au));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103be71cu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b379cu));
    *out_ebx = (uint32_t)(uintptr_t)(ebx);
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-36)));
    t33 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t34 = (*out_edx);
    t35 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t35));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)(ebp)));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103be684u));
    *out_ebx = (uint32_t)(uintptr_t)(ebx);
    *out_ecx = t35;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-48)));
    t36 = sq_debug_printf(0x103be684u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t37 = (*out_ecx);
    t38 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t38));
    *out_edi = edi;
    t39 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), t38, (*out_eax), (*out_ecx), edi, t38, t38, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t40 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    *out_edx = t40;
    return t39 & 0xffffff00u;
L_102a9440: ;
E_102a9440:
    if (arg_0x4 == 0u)
    {
E_102a945d:
        t41 = xi_ld32(XI_PTR(unsigned char *, edi) + (40));
        arg_0x8 = (uint32_t)(esi);
        ebp = t41;
    }
    else
    {
E_102a9448:
        arg_0x8 = (uint32_t)(-esi);
        ebp = xi_ld32(XI_PTR(unsigned char *, edi) + (40)) + (ebx - 1u) * esi;
    }
E_102a9464:
    if ((int32_t)ebx > 0)
    {
E_102a946c:
        arg_0x4 = (uint32_t)((uint32_t)(uintptr_t)(ebx));
L_102a9476: ;
E_102a9476:
        if ((int32_t)xi_ld32(pnx_sp0 + (-4)) > 0)
        {
            eax = xi_ld32(pnx_sp0 + (-4));
E_102a947e:
            ecx = (uint32_t)(uintptr_t)(ebp);
            esi = edx;
            edi = eax;
L_102a9484: ;
E_102a9484:
            eax = 0u;
L_102a9486: ;
E_102a9486:
            t42 = xi_ld8(XI_PTR(unsigned char *, eax + ecx));
            xi_st8(XI_PTR(unsigned char *, eax + esi), (uint8_t)((uint8_t)t42));
            if ((int32_t)(eax + 1u) < 3)
            {
                eax = eax + 1u;
                ebx = (ebx & 0xffffff00u) | t42;
                goto L_102a9486;
            }
            ebx = (ebx & 0xffffff00u) | t42;
E_102a9492:
            if (edi != 1u)
            {
                ecx = ecx + 4u;
                esi = esi + 3u;
                edi = edi - 1u;
                goto L_102a9484;
            }
            edi = edi - 1u;
        }
E_102a949b:
        t43 = xi_ld32(pnx_sp0 + (-16));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t43));
        t44 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t44));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(edx));
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-32)));
        SqimImage_in_file_sqimImage_a(XI_CAST(unsigned char *, (*out_ecx)), edx, 1u, t44, t43, 0u, t43, ebx, edi, edx, t43, edx, 1u, t44, t43, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t45 = (*out_edx);
        t46 = arg_0x4 - 1u;
        t47 = arg_0x8;
        t48 = arg_0x4;
        arg_0x4 = (uint32_t)(t46);
        if (t48 != 1u)
        {
            ebp = ebp + t47;
            goto L_102a9472;
        }
        ecx = t47;
        edx = t45;
E_102a94c1: ;
    }
L_102a9520: ;
E_102a9520:
    t58 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t58));
    *out_edi = edi;
    *out_eax = t58;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-24)));
    t59 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), t58, (*out_eax), (*out_ecx), edi, edx, edx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t60 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    *out_edx = t60;
    return (t59 & 0xffffff00u) | (uint8_t)(t59 | 0xffu);
L_102a9472: ;
E_102a9472:
    edx = xi_ld32(pnx_sp0 + (-8));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    goto L_102a9476;
L_102a94c3: ;
E_102a94c3:
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)(ebx)));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)(ebp)));
    t49 = arg_0x8;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t49));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103be6b8u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ecx));
    *out_ebx = (uint32_t)(uintptr_t)(ebx);
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    t50 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), ecx, 0x103be6b8u, (*out_eax), (uint32_t)(uintptr_t)(ebx), (*out_ecx), edi, t49, esi, t49, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t51 = (*out_ecx);
    if (arg_0x4 == 0u)
    {
        eax = (t50 & 0xffffff00u) | arg_0x4;
        edx = xi_ld32(XI_PTR(unsigned char *, edi) + (40));
E_102a950c:
        t55 = xi_ld32(pnx_sp0 + (-16));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t55));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(esi * (uint32_t)(uintptr_t)(ebx)));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(edx));
        *out_ecx = t55;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
        SqimImage_in_file_sqimImage_a(XI_CAST(unsigned char *, (*out_ecx)), edx, 1u, esi * ebx, t55, 0u, eax, ebx, edi, edx, eax, edx, 1u, esi * ebx, t55, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t56 = (*out_ecx);
        t57 = (*out_edx);
        ecx = t56;
        edx = t57;
    }
    else
    {
        ecx = t51;
        edx = xi_ld32(XI_PTR(unsigned char *, edi) + (40));
E_102a94e3:
        if ((int32_t)(ebx - 1u) >= 0)
        {
            eax = (uint32_t)(uintptr_t)(ebx) - 1u;
            ebx = edx + (ebx - 1u) * esi;
E_102a94f1:
            edi = eax + 1u;
L_102a94f4: ;
E_102a94f4:
            t52 = xi_ld32(pnx_sp0 + (-16));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(t52));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)(ebx)));
            *out_ecx = ecx;
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
            SqimImage_in_file_sqimImage_a(XI_CAST(unsigned char *, (*out_ecx)), ebx, 1u, esi, t52, 0u, t52, ebx, edi, edx, t52, ebx, 1u, esi, t52, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t53 = (*out_ecx);
            t54 = (*out_edx);
            if (edi != 1u)
            {
                ecx = t53;
                edx = t54;
                ebx = ebx - esi;
                edi = edi - 1u;
                goto L_102a94f4;
            }
            ecx = t53;
            edx = t54;
            edi = edi - 1u;
E_102a950a: ;
        }
    }
    goto L_102a9520;
    return eax;
}
