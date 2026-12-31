/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c0875.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_do_background_102c0875.h"
#include "fn_103169e0_103169e0.h"

void png_do_background(uint32_t pnx_entry, uint32_t arg4, uint32_t arg7, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg1, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x20, uint32_t arg_0x30, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    unsigned of;
    uint32_t pf;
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
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x102c0891u: in_eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0891;
    case 0x102c0898u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0898;
    case 0x102c08a0u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c08a0;
    case 0x102c08abu: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c08ab;
    case 0x102c08adu: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c08ad;
    case 0x102c08b0u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c08b0;
    case 0x102c08bbu: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c08bb;
    case 0x102c08c3u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c08c3;
    case 0x102c08cbu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c08cb;
    case 0x102c08d3u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c08d3;
    case 0x102c08e0u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c08e0;
    case 0x102c08ebu: ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c08eb;
    case 0x102c08f4u: ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c08f4;
    case 0x102c08ffu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c08ff;
    case 0x102c0908u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0908;
    case 0x102c0915u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0915;
    case 0x102c091du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c091d;
    case 0x102c093cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c093c;
    case 0x102c0940u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0940;
    case 0x102c0954u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0954;
    case 0x102c0a16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0a16;
    case 0x102c0a27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0a27;
    case 0x102c0a2cu: ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0a2c;
    case 0x102c0a35u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0a35;
    case 0x102c0a42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0a42;
    case 0x102c0a4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0a4a;
    case 0x102c0a5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0a5d;
    case 0x102c0a61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0a61;
    case 0x102c0a75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0a75;
    case 0x102c0afbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0afb;
    case 0x102c0b0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0b0c;
    case 0x102c0b11u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0b11;
    case 0x102c0b1cu: ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0b1c;
    case 0x102c0b25u: ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0b25;
    case 0x102c0b2eu: ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0b2e;
    case 0x102c0b37u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0b37;
    case 0x102c0b47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0b47;
    case 0x102c0b5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0b5d;
    case 0x102c0bc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0bc1;
    case 0x102c0bc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0bc6;
    case 0x102c0beeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0bee;
    case 0x102c0d15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0d15;
    case 0x102c0d18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0d18;
    case 0x102c0d27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0d27;
    case 0x102c0d2cu: ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0d2c;
    case 0x102c0d35u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0d35;
    case 0x102c0d44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0d44;
    case 0x102c0d5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0d5b;
    case 0x102c0d6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0d6a;
    case 0x102c0d72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0d72;
    case 0x102c0d77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0d77;
    case 0x102c0d9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0d9c;
    case 0x102c0e5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0e5b;
    case 0x102c0e5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0e5e;
    case 0x102c0e6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0e6d;
    case 0x102c0e72u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0e72;
    case 0x102c0e7cu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0e7c;
    case 0x102c0e85u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0e85;
    case 0x102c0e8eu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0e8e;
    case 0x102c0e93u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0e93;
    case 0x102c0ea0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0ea0;
    case 0x102c0ea6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0ea6;
    case 0x102c0eb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0eb2;
    case 0x102c0ebau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0eba;
    case 0x102c0ebfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0ebf;
    case 0x102c0ec4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0ec4;
    case 0x102c0f00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0f00;
    case 0x102c0f03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0f03;
    case 0x102c0f0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0f0d;
    case 0x102c0f12u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0f12;
    case 0x102c0f1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0f1f;
    case 0x102c0f25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0f25;
    case 0x102c0f2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0f2d;
    case 0x102c0f31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0f31;
    case 0x102c0f35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0f35;
    case 0x102c0f3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0f3a;
    case 0x102c0f68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0f68;
    case 0x102c0f72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0f72;
    case 0x102c0f77u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0f77;
    case 0x102c0f80u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0f80;
    case 0x102c0f89u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0f89;
    case 0x102c0f92u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0f92;
    case 0x102c0fa2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0fa2;
    case 0x102c0fa9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0fa9;
    case 0x102c0fbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0fbe;
    case 0x102c0fd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0fd6;
    case 0x102c0fdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0fdb;
    case 0x102c0fe5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c0fe5;
    case 0x102c1043u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1043;
    case 0x102c1049u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1049;
    case 0x102c105du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c105d;
    case 0x102c1062u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1062;
    case 0x102c1072u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1072;
    case 0x102c107bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c107b;
    case 0x102c108fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c108f;
    case 0x102c109bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c109b;
    case 0x102c10a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c10a0;
    case 0x102c10a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c10a5;
    case 0x102c10afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c10af;
    case 0x102c10f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c10f2;
    case 0x102c10f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c10f5;
    case 0x102c1106u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1106;
    case 0x102c110bu: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c110b;
    case 0x102c1115u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1115;
    case 0x102c111cu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c111c;
    case 0x102c1124u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1124;
    case 0x102c1130u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1130;
    case 0x102c113du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c113d;
    case 0x102c1148u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1148;
    case 0x102c1152u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1152;
    case 0x102c1163u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1163;
    case 0x102c117cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c117c;
    case 0x102c1186u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1186;
    case 0x102c118bu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c118b;
    case 0x102c1193u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1193;
    case 0x102c119cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c119c;
    case 0x102c11a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c11a7;
    case 0x102c11b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c11b2;
    case 0x102c11bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c11bc;
    case 0x102c11cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c11cd;
    case 0x102c11d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c11d3;
    case 0x102c11d8u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c11d8;
    case 0x102c11e3u: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c11e3;
    case 0x102c11ebu: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c11eb;
    case 0x102c11f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c11f7;
    case 0x102c1213u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1213;
    case 0x102c122au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c122a;
    case 0x102c1242u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1242;
    case 0x102c1264u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1264;
    case 0x102c12bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c12bb;
    case 0x102c12cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c12ca;
    case 0x102c12cfu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c12cf;
    case 0x102c12d7u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c12d7;
    case 0x102c12e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c12e0;
    case 0x102c12f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c12f5;
    case 0x102c1309u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1309;
    case 0x102c131eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c131e;
    case 0x102c1341u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1341;
    case 0x102c1347u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1347;
    case 0x102c134cu: eax = (*out_eax); ecx = (*out_ecx); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c134c;
    case 0x102c1357u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1357;
    case 0x102c135eu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c135e;
    case 0x102c1366u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1366;
    case 0x102c136fu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c136f;
    case 0x102c1378u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1378;
    case 0x102c137fu: eax = (*out_eax); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c137f;
    case 0x102c138bu: eax = (*out_eax); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c138b;
    case 0x102c1391u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1391;
    case 0x102c13acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c13ac;
    case 0x102c13b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c13b6;
    case 0x102c13d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c13d1;
    case 0x102c13dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c13db;
    case 0x102c13e0u: eax = (*out_eax); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c13e0;
    case 0x102c13ecu: eax = (*out_eax); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c13ec;
    case 0x102c13efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c13ef;
    case 0x102c1403u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1403;
    case 0x102c140eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c140e;
    case 0x102c1413u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1413;
    case 0x102c1418u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1418;
    case 0x102c1422u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1422;
    case 0x102c142au: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c142a;
    case 0x102c1430u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1430;
    case 0x102c143cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c143c;
    case 0x102c1441u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1441;
    case 0x102c1447u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1447;
    case 0x102c144fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c144f;
    case 0x102c1454u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1454;
    case 0x102c145cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c145c;
    case 0x102c145fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c145f;
    case 0x102c1469u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1469;
    case 0x102c146eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c146e;
    case 0x102c1472u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1472;
    case 0x102c1477u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1477;
    case 0x102c148au: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c148a;
    case 0x102c1492u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1492;
    case 0x102c1498u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1498;
    case 0x102c14b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c14b2;
    case 0x102c14cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c14cb;
    case 0x102c14f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c14f0;
    case 0x102c14fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c14fa;
    case 0x102c1504u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1504;
    case 0x102c1508u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1508;
    case 0x102c150du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c150d;
    case 0x102c1512u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1512;
    case 0x102c151au: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c151a;
    case 0x102c151du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c151d;
    case 0x102c1535u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1535;
    case 0x102c1552u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1552;
    case 0x102c1558u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1558;
    case 0x102c1562u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1562;
    case 0x102c1566u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1566;
    case 0x102c1569u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1569;
    case 0x102c156eu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c156e;
    case 0x102c157au: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c157a;
    case 0x102c1589u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1589;
    case 0x102c158fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c158f;
    case 0x102c15a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c15a9;
    case 0x102c15c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c15c2;
    case 0x102c15f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c15f1;
    case 0x102c15fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c15fb;
    case 0x102c1605u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1605;
    case 0x102c1609u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1609;
    case 0x102c160eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c160e;
    case 0x102c1613u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1613;
    case 0x102c1621u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1621;
    case 0x102c1627u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1627;
    case 0x102c163fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c163f;
    case 0x102c165bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c165b;
    case 0x102c1661u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1661;
    case 0x102c1667u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1667;
    case 0x102c166bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c166b;
    case 0x102c1670u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1670;
    case 0x102c1672u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1672;
    case 0x102c1680u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1680;
    case 0x102c1683u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c1683;
    case 0x102c169bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c169b;
    case 0x102c16b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c16b8;
    case 0x102c16beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c16be;
    case 0x102c16c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c16c8;
    case 0x102c16cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c16cb;
    case 0x102c16ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c16ce;
    case 0x102c16d8u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c16d8;
    case 0x102c16fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c16fb;
    default: break;
    }
E_102c0875:
    if (arg4 != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        loc_8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
E_102c0891:
        if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (8)) & 4u) == 0u)
        {
            eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (8));
            goto L_102c08ad;
        }
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (8));
E_102c0898:
        if ((uint8_t)eax == 3u) goto L_102c16fb;
E_102c08a0:
        if (arg_0xc == 0u) goto L_102c16fb;
        edi = arg_0xc;
E_102c08ab:
L_102c08b0: ;
E_102c08b0:
        if ((uint8_t)eax == 0u)
        {
E_102c134c:
            if (xi_ld8(XI_PTR(unsigned char *, arg1) + (9)) == 1u)
            {
                eax = xi_ld8(XI_PTR(unsigned char *, arg1) + (9)) - 1u;
E_102c1672:
                t162 = arg_0x8;
                arg_0x8 = (uint32_t)(7u);
                if (ecx != 0u)
                {
                    esi = t162;
                    pf = PARITY((uint8_t)ecx);
                    zf = ecx == 0u;
                    sf = (int32_t)ecx < 0;
E_102c1680:
                    edx = 0u;
                    edi = loc_8;
                    of = 0u;
L_102c1683: ;
E_102c1683:
                    if ((((arg_0x8 & 0x1fu) != 0u ? xi_ld8(XI_PTR(unsigned char *, esi) + (0)) >> (arg_0x8 & 0x1fu) : xi_ld8(XI_PTR(unsigned char *, esi) + (0))) & 1u) != xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (8)))
                    {
                        eax = (eax & 0xffff0000u) | (((arg_0x8 & 0x1fu) != 0u ? xi_ld8(XI_PTR(unsigned char *, esi) + (0)) >> (arg_0x8 & 0x1fu) : xi_ld8(XI_PTR(unsigned char *, esi) + (0))) & 1u);
                        ecx = arg_0xc;
                        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                    }
                    else
                    {
                        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_102c169b:
                        t163 = arg_0x8;
                        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)(uint32_t)((int32_t)0x7f7fu >> ((7u - t163 & 0x1fu) < 0x20u ? 7u - t163 & 0x1fu : 0x1fu)) & (uint8_t)edx));
                        t164 = xi_ld8(XI_PTR(unsigned char *, arg4) + (8));
                        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)(((t163 & 0x1fu) != 0u ? (uint8_t)(t164 << (t163 & 0x1fu)) : t164) | ((uint8_t)(uint32_t)((int32_t)0x7f7fu >> ((7u - t163 & 0x1fu) < 0x20u ? 7u - t163 & 0x1fu : 0x1fu)) & (uint8_t)edx))));
                        eax = ((uint32_t)((int32_t)0x7f7fu >> ((7u - t163 & 0x1fu) < 0x20u ? 7u - t163 & 0x1fu : 0x1fu)) & 0xffffff00u) | ((uint8_t)(uint32_t)((int32_t)0x7f7fu >> ((7u - t163 & 0x1fu) < 0x20u ? 7u - t163 & 0x1fu : 0x1fu)) & (uint8_t)edx);
                        ecx = t163;
                        edx = (edx & 0xffffff00u) | (uint8_t)(((t163 & 0x1fu) != 0u ? (uint8_t)(t164 << (t163 & 0x1fu)) : t164) | ((uint8_t)(uint32_t)((int32_t)0x7f7fu >> ((7u - t163 & 0x1fu) < 0x20u ? 7u - t163 & 0x1fu : 0x1fu)) & (uint8_t)edx));
                    }
E_102c16b8:
                    t165 = arg_0x8;
                    if (t165 != 0u)
                    {
E_102c16c8:
                        t166 = arg_0x8;
                        arg_0x8 = (uint32_t)(t166 - 1u);
                    }
                    else
                    {
E_102c16be:
                        arg_0x8 = (uint32_t)(7u);
                        esi = esi + 1u;
                    }
E_102c16cb:
                    if (edi != 1u)
                    {
                        pf = PARITY((uint8_t)(edi - 1u));
                        zf = edi == 1u;
                        sf = (int32_t)(edi - 1u) < 0;
                        of = edi == 0x80000000u;
                        edi = edi - 1u;
                        goto L_102c1683;
                    }
                }
            }
            else
            {
                eax = xi_ld8(XI_PTR(unsigned char *, arg1) + (9)) - 1u;
E_102c1357:
                if (eax == 1u)
                {
                    eax = eax - 1u;
E_102c156e:
                    t151 = arg_0x18;
                    if (t151 == 0u)
                    {
                        esi = arg_0x8;
E_102c1613:
                        arg_0x8 = (uint32_t)(6u);
                        if (ecx != 0u)
                        {
                            pf = PARITY((uint8_t)ecx);
                            zf = ecx == 0u;
                            sf = (int32_t)ecx < 0;
E_102c1621:
                            arg_0x30 = (uint32_t)(loc_8);
                            eax = loc_8;
                            edx = 0u;
                            cf = 0u;
                            of = 0u;
L_102c1627: ;
E_102c1627:
                            if ((((arg_0x8 & 0x1fu) != 0u ? xi_ld8(XI_PTR(unsigned char *, esi) + (0)) >> (arg_0x8 & 0x1fu) : xi_ld8(XI_PTR(unsigned char *, esi) + (0))) & 3u) != xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (8)))
                            {
                                eax = (eax & 0xffff0000u) | (((arg_0x8 & 0x1fu) != 0u ? xi_ld8(XI_PTR(unsigned char *, esi) + (0)) >> (arg_0x8 & 0x1fu) : xi_ld8(XI_PTR(unsigned char *, esi) + (0))) & 3u);
                                ecx = arg_0xc;
                                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                            }
                            else
                            {
                                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_102c163f:
                                t157 = arg_0x8;
                                xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)(uint32_t)((int32_t)0x3f3fu >> ((6u - t157 & 0x1fu) < 0x20u ? 6u - t157 & 0x1fu : 0x1fu)) & (uint8_t)edx));
                                t158 = xi_ld8(XI_PTR(unsigned char *, arg4) + (8));
                                xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)(((t157 & 0x1fu) != 0u ? (uint8_t)(t158 << (t157 & 0x1fu)) : t158) | ((uint8_t)(uint32_t)((int32_t)0x3f3fu >> ((6u - t157 & 0x1fu) < 0x20u ? 6u - t157 & 0x1fu : 0x1fu)) & (uint8_t)edx))));
                                eax = ((uint32_t)((int32_t)0x3f3fu >> ((6u - t157 & 0x1fu) < 0x20u ? 6u - t157 & 0x1fu : 0x1fu)) & 0xffffff00u) | ((uint8_t)(uint32_t)((int32_t)0x3f3fu >> ((6u - t157 & 0x1fu) < 0x20u ? 6u - t157 & 0x1fu : 0x1fu)) & (uint8_t)edx);
                                ecx = t157;
                                edx = (edx & 0xffffff00u) | (uint8_t)(((t157 & 0x1fu) != 0u ? (uint8_t)(t158 << (t157 & 0x1fu)) : t158) | ((uint8_t)(uint32_t)((int32_t)0x3f3fu >> ((6u - t157 & 0x1fu) < 0x20u ? 6u - t157 & 0x1fu : 0x1fu)) & (uint8_t)edx));
                            }
E_102c165b:
                            t159 = arg_0x8;
                            if (t159 != 0u)
                            {
E_102c1667:
                                t160 = arg_0x8;
                                arg_0x8 = (uint32_t)(t160 - 2u);
                                cf = t160 < 2u;
                            }
                            else
                            {
E_102c1661:
                                arg_0x8 = (uint32_t)(6u);
                                esi = esi + 1u;
                                cf = 0u;
                            }
E_102c166b:
                            t161 = arg_0x30;
                            arg_0x30 = (uint32_t)(t161 - 1u);
                            if (t161 != 1u)
                            {
                                pf = PARITY((uint8_t)(t161 - 1u));
                                zf = t161 == 1u;
                                sf = (int32_t)(t161 - 1u) < 0;
                                of = t161 == 0x80000000u;
                                goto L_102c1627;
                            }
E_102c1670: ;
                        }
                    }
                    else
                    {
                        esi = arg_0x8;
E_102c157a:
                        arg_0x8 = (uint32_t)(6u);
                        if (ecx != 0u)
                        {
                            pf = PARITY((uint8_t)ecx);
                            zf = ecx == 0u;
                            sf = (int32_t)ecx < 0;
E_102c1589:
                            arg_0x30 = (uint32_t)(loc_8);
                            eax = loc_8;
                            edx = 0u;
                            cf = 0u;
                            of = 0u;
L_102c158f: ;
E_102c158f:
                            if ((((arg_0x8 & 0x1fu) != 0u ? xi_ld8(XI_PTR(unsigned char *, esi) + (0)) >> (arg_0x8 & 0x1fu) : xi_ld8(XI_PTR(unsigned char *, esi) + (0))) & 3u) != xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (8)))
                            {
                                eax = (eax & 0xffffff00u) | (((arg_0x8 & 0x1fu) != 0u ? xi_ld8(XI_PTR(unsigned char *, esi) + (0)) >> (arg_0x8 & 0x1fu) : xi_ld8(XI_PTR(unsigned char *, esi) + (0))) & 3u);
E_102c15c2:
                                t153 = (arg_0x8 & 0x1fu) != 0u ? (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg_0x18 + ((((uint32_t)(uint8_t)eax << 2u | (uint8_t)eax) << 2u | (uint8_t)eax) << 2u | (uint8_t)eax))) >> 6u << (arg_0x8 & 0x1fu)) : xi_ld8(XI_PTR(unsigned char *, arg_0x18 + ((((uint32_t)(uint8_t)eax << 2u | (uint8_t)eax) << 2u | (uint8_t)eax) << 2u | (uint8_t)eax))) >> 6u;
                                eax = (arg_0x18 & 0xffffff00u) | (uint8_t)t153;
                                ecx = arg_0x8;
                                edx = ((uint32_t)((int32_t)0x3f3fu >> ((6u - arg_0x8 & 0x1fu) < 0x20u ? 6u - arg_0x8 & 0x1fu : 0x1fu)) & 0xffffff00u) | ((uint8_t)(uint32_t)((int32_t)0x3f3fu >> ((6u - arg_0x8 & 0x1fu) < 0x20u ? 6u - arg_0x8 & 0x1fu : 0x1fu)) & xi_ld8(XI_PTR(unsigned char *, esi) + (0)));
                            }
                            else
                            {
                                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_102c15a9:
                                t152 = arg_0x8;
                                xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)(uint32_t)((int32_t)0x3f3fu >> ((6u - t152 & 0x1fu) < 0x20u ? 6u - t152 & 0x1fu : 0x1fu)) & (uint8_t)edx));
                                eax = ((uint32_t)((int32_t)0x3f3fu >> ((6u - t152 & 0x1fu) < 0x20u ? 6u - t152 & 0x1fu : 0x1fu)) & 0xffffff00u) | ((uint8_t)(uint32_t)((int32_t)0x3f3fu >> ((6u - t152 & 0x1fu) < 0x20u ? 6u - t152 & 0x1fu : 0x1fu)) & (uint8_t)edx);
                                ecx = t152;
                                edx = (edx & 0xffffff00u) | (uint8_t)((t152 & 0x1fu) != 0u ? (uint8_t)((uint32_t)xi_ld8(XI_PTR(unsigned char *, arg4) + (8)) << (t152 & 0x1fu)) : xi_ld8(XI_PTR(unsigned char *, arg4) + (8)));
                            }
E_102c15f1:
                            t154 = arg_0x8;
                            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)(edx | eax)));
                            if (t154 != 0u)
                            {
                                edx = (edx & 0xffffff00u) | (uint8_t)(edx | eax);
E_102c1605:
                                t155 = arg_0x8;
                                arg_0x8 = (uint32_t)(t155 - 2u);
                                cf = t155 < 2u;
                            }
                            else
                            {
                                edx = (edx & 0xffffff00u) | (uint8_t)(edx | eax);
E_102c15fb:
                                arg_0x8 = (uint32_t)(6u);
                                esi = esi + 1u;
                                cf = 0u;
                            }
E_102c1609:
                            t156 = arg_0x30;
                            arg_0x30 = (uint32_t)(t156 - 1u);
                            if (t156 != 1u)
                            {
                                pf = PARITY((uint8_t)(t156 - 1u));
                                zf = t156 == 1u;
                                sf = (int32_t)(t156 - 1u) < 0;
                                of = t156 == 0x80000000u;
                                goto L_102c158f;
                            }
E_102c160e: ;
                        }
                    }
                }
                else
                {
                    eax = eax - 1u;
E_102c135e:
                    if (eax == 2u)
                    {
                        eax = eax - 2u;
E_102c1477:
                        t141 = arg_0x18;
                        t142 = arg_0x8;
                        arg_0x8 = (uint32_t)(4u);
                        if (t141 == 0u)
                        {
                            esi = t142;
E_102c1512:
                            if (ecx != 0u)
                            {
                                pf = PARITY((uint8_t)ecx);
                                zf = ecx == 0u;
                                sf = (int32_t)ecx < 0;
E_102c151a:
                                edx = 0u;
                                edi = loc_8;
                                cf = 0u;
                                of = 0u;
L_102c151d: ;
E_102c151d:
                                if ((((arg_0x8 & 0x1fu) != 0u ? xi_ld8(XI_PTR(unsigned char *, esi) + (0)) >> (arg_0x8 & 0x1fu) : xi_ld8(XI_PTR(unsigned char *, esi) + (0))) & 0xfu) != xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (8)))
                                {
                                    eax = (eax & 0xffff0000u) | (((arg_0x8 & 0x1fu) != 0u ? xi_ld8(XI_PTR(unsigned char *, esi) + (0)) >> (arg_0x8 & 0x1fu) : xi_ld8(XI_PTR(unsigned char *, esi) + (0))) & 0xfu);
                                    ecx = arg_0xc;
                                    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                                }
                                else
                                {
                                    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_102c1535:
                                    t147 = arg_0x8;
                                    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)(uint32_t)((int32_t)0xf0fu >> ((4u - t147 & 0x1fu) < 0x20u ? 4u - t147 & 0x1fu : 0x1fu)) & (uint8_t)edx));
                                    t148 = xi_ld8(XI_PTR(unsigned char *, arg4) + (8));
                                    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)(((t147 & 0x1fu) != 0u ? (uint8_t)(t148 << (t147 & 0x1fu)) : t148) | ((uint8_t)(uint32_t)((int32_t)0xf0fu >> ((4u - t147 & 0x1fu) < 0x20u ? 4u - t147 & 0x1fu : 0x1fu)) & (uint8_t)edx))));
                                    eax = ((uint32_t)((int32_t)0xf0fu >> ((4u - t147 & 0x1fu) < 0x20u ? 4u - t147 & 0x1fu : 0x1fu)) & 0xffffff00u) | ((uint8_t)(uint32_t)((int32_t)0xf0fu >> ((4u - t147 & 0x1fu) < 0x20u ? 4u - t147 & 0x1fu : 0x1fu)) & (uint8_t)edx);
                                    ecx = t147;
                                    edx = (edx & 0xffffff00u) | (uint8_t)(((t147 & 0x1fu) != 0u ? (uint8_t)(t148 << (t147 & 0x1fu)) : t148) | ((uint8_t)(uint32_t)((int32_t)0xf0fu >> ((4u - t147 & 0x1fu) < 0x20u ? 4u - t147 & 0x1fu : 0x1fu)) & (uint8_t)edx));
                                }
E_102c1552:
                                t149 = arg_0x8;
                                if (t149 != 0u)
                                {
E_102c1562:
                                    t150 = arg_0x8;
                                    arg_0x8 = (uint32_t)(t150 - 4u);
                                    cf = t150 < 4u;
                                }
                                else
                                {
E_102c1558:
                                    arg_0x8 = (uint32_t)(4u);
                                    esi = esi + 1u;
                                    cf = 0u;
                                }
E_102c1566:
                                if (edi != 1u)
                                {
                                    pf = PARITY((uint8_t)(edi - 1u));
                                    zf = edi == 1u;
                                    sf = (int32_t)(edi - 1u) < 0;
                                    of = edi == 0x80000000u;
                                    edi = edi - 1u;
                                    goto L_102c151d;
                                }
E_102c1569: ;
                            }
                        }
                        else
                        {
                            esi = t142;
E_102c148a:
                            if (ecx != 0u)
                            {
                                pf = PARITY((uint8_t)ecx);
                                zf = ecx == 0u;
                                sf = (int32_t)ecx < 0;
E_102c1492:
                                arg_0x30 = (uint32_t)(loc_8);
                                eax = loc_8;
                                edx = 0u;
                                cf = 0u;
                                of = 0u;
L_102c1498: ;
E_102c1498:
                                if ((((arg_0x8 & 0x1fu) != 0u ? xi_ld8(XI_PTR(unsigned char *, esi) + (0)) >> (arg_0x8 & 0x1fu) : xi_ld8(XI_PTR(unsigned char *, esi) + (0))) & 0xfu) != xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (8)))
                                {
                                    eax = (eax & 0xffffff00u) | (((arg_0x8 & 0x1fu) != 0u ? xi_ld8(XI_PTR(unsigned char *, esi) + (0)) >> (arg_0x8 & 0x1fu) : xi_ld8(XI_PTR(unsigned char *, esi) + (0))) & 0xfu);
E_102c14cb:
                                    eax = (arg_0x18 & 0xffffff00u) | (uint8_t)((arg_0x8 & 0x1fu) != 0u ? (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg_0x18 + ((uint32_t)(uint8_t)eax << 4u | (uint8_t)eax))) >> 4u << (arg_0x8 & 0x1fu)) : xi_ld8(XI_PTR(unsigned char *, arg_0x18 + ((uint32_t)(uint8_t)eax << 4u | (uint8_t)eax))) >> 4u);
                                    ecx = arg_0x8;
                                    edx = ((uint32_t)((int32_t)0xf0fu >> ((4u - arg_0x8 & 0x1fu) < 0x20u ? 4u - arg_0x8 & 0x1fu : 0x1fu)) & 0xffffff00u) | ((uint8_t)(uint32_t)((int32_t)0xf0fu >> ((4u - arg_0x8 & 0x1fu) < 0x20u ? 4u - arg_0x8 & 0x1fu : 0x1fu)) & xi_ld8(XI_PTR(unsigned char *, esi) + (0)));
                                }
                                else
                                {
                                    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_102c14b2:
                                    t143 = arg_0x8;
                                    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)(uint32_t)((int32_t)0xf0fu >> ((4u - t143 & 0x1fu) < 0x20u ? 4u - t143 & 0x1fu : 0x1fu)) & (uint8_t)edx));
                                    eax = ((uint32_t)((int32_t)0xf0fu >> ((4u - t143 & 0x1fu) < 0x20u ? 4u - t143 & 0x1fu : 0x1fu)) & 0xffffff00u) | ((uint8_t)(uint32_t)((int32_t)0xf0fu >> ((4u - t143 & 0x1fu) < 0x20u ? 4u - t143 & 0x1fu : 0x1fu)) & (uint8_t)edx);
                                    ecx = t143;
                                    edx = (edx & 0xffffff00u) | (uint8_t)((t143 & 0x1fu) != 0u ? (uint8_t)((uint32_t)xi_ld8(XI_PTR(unsigned char *, arg4) + (8)) << (t143 & 0x1fu)) : xi_ld8(XI_PTR(unsigned char *, arg4) + (8)));
                                }
E_102c14f0:
                                t144 = arg_0x8;
                                xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)(edx | eax)));
                                if (t144 != 0u)
                                {
                                    edx = (edx & 0xffffff00u) | (uint8_t)(edx | eax);
E_102c1504:
                                    t145 = arg_0x8;
                                    arg_0x8 = (uint32_t)(t145 - 4u);
                                    cf = t145 < 4u;
                                }
                                else
                                {
                                    edx = (edx & 0xffffff00u) | (uint8_t)(edx | eax);
E_102c14fa:
                                    arg_0x8 = (uint32_t)(4u);
                                    esi = esi + 1u;
                                    cf = 0u;
                                }
E_102c1508:
                                t146 = arg_0x30;
                                arg_0x30 = (uint32_t)(t146 - 1u);
                                if (t146 != 1u)
                                {
                                    pf = PARITY((uint8_t)(t146 - 1u));
                                    zf = t146 == 1u;
                                    sf = (int32_t)(t146 - 1u) < 0;
                                    of = t146 == 0x80000000u;
                                    goto L_102c1498;
                                }
E_102c150d: ;
                            }
                        }
                    }
                    else
                    {
                        eax = eax - 2u;
E_102c1366:
                        if (eax == 4u)
                        {
E_102c1418:
                            if (arg_0x18 == 0u)
                            {
                                eax = arg_0x8;
E_102c1454:
                                if (ecx != 0u)
                                {
E_102c145c:
                                    esi = loc_8;
L_102c145f: ;
E_102c145f:
                                    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld16(XI_PTR(unsigned char *, edi) + (8)))
                                    {
                                        ecx = (ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                                    }
                                    else
                                    {
                                        ecx = (ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
E_102c1469:
                                        t140 = xi_ld8(XI_PTR(unsigned char *, arg4) + (8));
                                        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t140));
                                        ecx = (ecx & 0xffffff00u) | t140;
                                    }
E_102c146e:
                                    if (esi != 1u)
                                    {
                                        eax = eax + 1u;
                                        esi = esi - 1u;
                                        goto L_102c145f;
                                    }
                                    eax = eax + 1u;
E_102c1472: ;
                                }
                            }
                            else
                            {
                                eax = arg_0x8;
                                esi = arg_0x18;
E_102c1422:
                                if (ecx != 0u)
                                {
E_102c142a:
                                    arg_0x8 = (uint32_t)(loc_8);
                                    ecx = loc_8;
                                    edx = 0u;
L_102c1430: ;
E_102c1430:
                                    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld16(XI_PTR(unsigned char *, edi) + (8)))
                                    {
                                        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                                        edx = (edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
E_102c1441:
                                        ecx = xi_ld8(XI_PTR(unsigned char *, esi + (uint8_t)ecx));
                                    }
                                    else
                                    {
                                        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                                        edx = (edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
E_102c143c:
                                        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg4) + (8));
                                    }
E_102c1447:
                                    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)ecx));
                                    t139 = arg_0x8;
                                    arg_0x8 = (uint32_t)(t139 - 1u);
                                    if (t139 != 1u)
                                    {
                                        eax = eax + 1u;
                                        goto L_102c1430;
                                    }
                                    eax = eax + 1u;
E_102c144f: ;
                                }
                            }
                        }
                        else
                        {
                            eax = eax - 4u;
E_102c136f:
                            if (eax != 8u)
                            {
                                eax = eax - 8u;
                            }
                            else
                            {
                                eax = eax - 8u;
E_102c1378:
                                if (arg9 == 0u)
                                {
E_102c13e0:
                                    if (loc_8 == 0u)
                                    {
                                        eax = arg_0x8;
                                        ecx = 0u;
                                    }
                                    else
                                    {
                                        eax = arg_0x8;
E_102c13ec:
                                        ecx = 0u;
                                        edx = 0u;
                                        esi = loc_8;
L_102c13ef: ;
E_102c13ef:
                                        if ((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0))) * 0x100u + ((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1)))) != xi_ld16(XI_PTR(unsigned char *, edi) + (8)))
                                        {
                                            ecx = ((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0))) * 0x100u + ((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1)));
                                            edx = (edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
                                        }
                                        else
                                        {
                                            ecx = ((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0))) * 0x100u + ((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1)));
                                            edx = (edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
E_102c1403:
                                            t137 = xi_ld8(XI_PTR(unsigned char *, arg4) + (9));
                                            xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t137));
                                            t138 = xi_ld8(XI_PTR(unsigned char *, arg4) + (8));
                                            xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)t138));
                                            ecx = ((ecx | t137) & 0xffffff00u) | t138;
                                        }
E_102c140e:
                                        if (esi != 1u)
                                        {
                                            eax = eax + 2u;
                                            esi = esi - 1u;
                                            goto L_102c13ef;
                                        }
                                        eax = eax + 2u;
E_102c1413: ;
                                    }
                                }
                                else
                                {
E_102c137f:
                                    if (loc_8 == 0u)
                                    {
                                        ecx = 0u;
                                    }
                                    else
                                    {
                                        esi = arg_0x8;
E_102c138b:
                                        arg_0x8 = (uint32_t)(loc_8);
                                        eax = loc_8;
                                        ecx = 0u;
                                        edx = 0u;
L_102c1391: ;
E_102c1391:
                                        if ((uint16_t)(((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1)))) != xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (8)))
                                        {
                                            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                                            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
                                            cf = (uint16_t)(((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1)))) < xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (8));
                                            pf = PARITY((uint8_t)((uint16_t)(((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1)))) - xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (8))));
                                            zf = (uint16_t)((uint16_t)(((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1)))) - xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (8))) == 0u;
                                            sf = (int16_t)((uint16_t)(((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1)))) - xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (8))) < 0;
                                            of = (((uint16_t)(((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1)))) ^ xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (8))) & ((uint16_t)(((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1)))) ^ (uint16_t)((uint16_t)(((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1)))) - xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (8))))) >> 0xfu;
                                            edi = arg_0xc;
E_102c13b6:
                                            t134 = xi_ld16(XI_PTR(unsigned char *, eax * 2u + xi_ld32(XI_PTR(unsigned char *, arg9 + ((uint8_t)ecx >> (arg_0x30 & 0x1fu)) * 4u))));
                                            t135 = arg_0x30;
                                            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)(t134 >> 8u)));
                                            eax = t134;
                                            edx = (uint8_t)ecx >> (t135 & 0x1fu);
                                            ecx = t134 >> 8u;
                                        }
                                        else
                                        {
                                            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                                            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
                                            edx = ((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1)));
                                            edi = arg_0xc;
E_102c13ac:
                                            t133 = xi_ld8(XI_PTR(unsigned char *, arg4) + (9));
                                            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t133));
                                            eax = ((eax | t133) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg4) + (8));
                                        }
E_102c13d1:
                                        xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)eax));
                                        t136 = arg_0x8;
                                        arg_0x8 = (uint32_t)(t136 - 1u);
                                        if (t136 != 1u)
                                        {
                                            esi = esi + 2u;
                                            goto L_102c1391;
                                        }
E_102c13db: ;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        else
        {
            eax = (uint8_t)eax;
E_102c08bb:
            if (eax == 2u)
            {
                eax = eax - 2u;
E_102c110b:
                t106 = xi_ld8(XI_PTR(unsigned char *, arg1) + (9));
                if ((uint8_t)t106 != 8u)
                {
E_102c11d8:
                    if (arg9 == 0u)
                    {
E_102c12cf:
                        if (ecx != 0u)
                        {
E_102c12d7:
                            eax = arg_0x8 + 2u;
                            edx = 0u;
                            esi = loc_8;
L_102c12e0: ;
E_102c12e0:
                            if ((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-2))) * 0x100u + ((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1)))) != xi_ld16(XI_PTR(unsigned char *, edi) + (2)))
                            {
                                ecx = ((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-2))) * 0x100u + ((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1)));
                                edx = (edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
                            }
                            else
                            {
                                ecx = ((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-2))) * 0x100u + ((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1)));
                                edx = (edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
E_102c12f5:
                                if ((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0))) * 0x100u + ((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1)))) != xi_ld16(XI_PTR(unsigned char *, edi) + (4)))
                                {
                                    ecx = ((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0))) * 0x100u + ((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1)));
                                    edx = (edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
                                }
                                else
                                {
                                    ecx = ((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0))) * 0x100u + ((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1)));
                                    edx = (edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
E_102c1309:
                                    if ((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2))) * 0x100u + ((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (3)))) != xi_ld16(XI_PTR(unsigned char *, edi) + (6)))
                                    {
                                        ecx = ((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2))) * 0x100u + ((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (3)));
                                        edx = (edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (3));
                                    }
                                    else
                                    {
                                        ecx = ((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2))) * 0x100u + ((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (3)));
                                        edx = (edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (3));
E_102c131e:
                                        t127 = xi_ld8(XI_PTR(unsigned char *, arg4) + (3));
                                        xi_st8(XI_PTR(unsigned char *, eax) + (-2), (uint8_t)((uint8_t)t127));
                                        t128 = xi_ld8(XI_PTR(unsigned char *, arg4) + (2));
                                        xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)((uint8_t)t128));
                                        t129 = xi_ld8(XI_PTR(unsigned char *, arg4) + (5));
                                        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t129));
                                        t130 = xi_ld8(XI_PTR(unsigned char *, arg4) + (4));
                                        xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)t130));
                                        t131 = xi_ld8(XI_PTR(unsigned char *, arg4) + (7));
                                        xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)((uint8_t)t131));
                                        t132 = xi_ld8(XI_PTR(unsigned char *, arg4) + (6));
                                        xi_st8(XI_PTR(unsigned char *, eax) + (3), (uint8_t)((uint8_t)t132));
                                        ecx = ((ecx | t127 | t128 | t129 | t130 | t131) & 0xffffff00u) | t132;
                                    }
                                }
                            }
E_102c1341:
                            if (esi != 1u)
                            {
                                eax = eax + 6u;
                                esi = esi - 1u;
                                goto L_102c12e0;
                            }
                            eax = eax + 6u;
E_102c1347: ;
                        }
                    }
                    else
                    {
E_102c11e3:
                        if (ecx != 0u)
                        {
E_102c11eb:
                            t114 = arg_0x8;
                            arg_0x8 = (uint32_t)(loc_8);
                            eax = t114 + 2u;
                            ecx = loc_8;
                            edx = 0u;
L_102c11f7: ;
E_102c11f7:
                            if ((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-2))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1)))) != xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (2)))
                            {
                                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
                                cf = (uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-2))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1)))) < xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (2));
                                pf = PARITY((uint8_t)((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-2))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1)))) - xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (2))));
                                zf = (uint16_t)((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-2))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1)))) - xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (2))) == 0u;
                                sf = (int16_t)((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-2))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1)))) - xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (2))) < 0;
                                of = (((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-2))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1)))) ^ xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (2))) & ((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-2))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1)))) ^ (uint16_t)((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-2))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1)))) - xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (2))))) >> 0xfu;
                                edi = arg_0xc;
                                goto L_102c1264;
                            }
                            ecx = ((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-2))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1)));
                            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
                            edi = arg_0xc;
E_102c1213:
                            if ((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1)))) != xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (4)))
                            {
                                cf = (uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1)))) < xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (4));
                                pf = PARITY((uint8_t)((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1)))) - xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (4))));
                                zf = (uint16_t)((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1)))) - xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (4))) == 0u;
                                sf = (int16_t)((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1)))) - xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (4))) < 0;
                                of = (((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1)))) ^ xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (4))) & ((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1)))) ^ (uint16_t)((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1)))) - xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (4))))) >> 0xfu;
                                edi = arg_0xc;
                                goto L_102c1264;
                            }
                            ecx = ((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1)));
                            edi = arg_0xc;
E_102c122a:
                            if ((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (3)))) != xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (6)))
                            {
                                cf = (uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (3)))) < xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (6));
                                pf = PARITY((uint8_t)((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (3)))) - xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (6))));
                                zf = (uint16_t)((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (3)))) - xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (6))) == 0u;
                                sf = (int16_t)((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (3)))) - xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (6))) < 0;
                                of = (((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (3)))) ^ xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (6))) & ((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (3)))) ^ (uint16_t)((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (3)))) - xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (6))))) >> 0xfu;
                                edi = arg_0xc;
                                goto L_102c1264;
                            }
                            ecx = ((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2))) * 0x100u + ((edi & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (3)));
                            edi = arg_0xc;
E_102c1242:
                            t115 = xi_ld8(XI_PTR(unsigned char *, arg4) + (3));
                            xi_st8(XI_PTR(unsigned char *, eax) + (-2), (uint8_t)((uint8_t)t115));
                            t116 = xi_ld8(XI_PTR(unsigned char *, arg4) + (2));
                            xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)((uint8_t)t116));
                            t117 = xi_ld8(XI_PTR(unsigned char *, arg4) + (5));
                            xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t117));
                            t118 = xi_ld8(XI_PTR(unsigned char *, arg4) + (4));
                            xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)t118));
                            t119 = xi_ld8(XI_PTR(unsigned char *, arg4) + (7));
                            xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)((uint8_t)t119));
                            ecx = ((ecx | t115 | t116 | t117 | t118 | t119) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg4) + (6));
L_102c12bb: ;
E_102c12bb:
                            xi_st8(XI_PTR(unsigned char *, eax) + (3), (uint8_t)((uint8_t)ecx));
                            t126 = arg_0x8;
                            arg_0x8 = (uint32_t)(t126 - 1u);
                            if (t126 != 1u)
                            {
                                eax = eax + 6u;
                                goto L_102c11f7;
                            }
                            eax = eax + 6u;
E_102c12ca: ;
                        }
                    }
                }
                else
                {
E_102c1115:
                    if (arg_0x18 == 0u)
                    {
E_102c118b:
                        if (ecx != 0u)
                        {
E_102c1193:
                            eax = arg_0x8 + 2u;
                            esi = loc_8;
L_102c119c: ;
E_102c119c:
                            if (xi_ld8(XI_PTR(unsigned char *, eax) + (-2)) != xi_ld16(XI_PTR(unsigned char *, edi) + (2)))
                            {
                                ecx = (ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-2));
                            }
                            else
                            {
                                ecx = (ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-2));
E_102c11a7:
                                if (xi_ld8(XI_PTR(unsigned char *, eax) + (-1)) != xi_ld16(XI_PTR(unsigned char *, edi) + (4)))
                                {
                                    ecx = (ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
                                }
                                else
                                {
                                    ecx = (ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
E_102c11b2:
                                    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld16(XI_PTR(unsigned char *, edi) + (6)))
                                    {
                                        ecx = (ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                                    }
                                    else
                                    {
                                        ecx = (ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
E_102c11bc:
                                        t111 = xi_ld8(XI_PTR(unsigned char *, arg4) + (2));
                                        xi_st8(XI_PTR(unsigned char *, eax) + (-2), (uint8_t)((uint8_t)t111));
                                        t112 = xi_ld8(XI_PTR(unsigned char *, arg4) + (4));
                                        xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)((uint8_t)t112));
                                        t113 = xi_ld8(XI_PTR(unsigned char *, arg4) + (6));
                                        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t113));
                                        ecx = ((ecx | t111 | t112) & 0xffffff00u) | t113;
                                    }
                                }
                            }
E_102c11cd:
                            if (esi != 1u)
                            {
                                eax = eax + 3u;
                                esi = esi - 1u;
                                goto L_102c119c;
                            }
                            eax = eax + 3u;
E_102c11d3: ;
                        }
                    }
                    else
                    {
                        esi = arg_0x18;
E_102c111c:
                        if (ecx != 0u)
                        {
E_102c1124:
                            t107 = arg_0x8;
                            arg_0x8 = (uint32_t)(loc_8);
                            eax = t107 + 2u;
                            ecx = loc_8;
                            edx = 0u;
L_102c1130: ;
E_102c1130:
                            if (xi_ld8(XI_PTR(unsigned char *, eax) + (-2)) != xi_ld16(XI_PTR(unsigned char *, edi) + (2)))
                            {
                                ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-2));
                                edx = (edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-2));
                                goto L_102c1163;
                            }
                            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-2));
                            edx = (edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-2));
E_102c113d:
                            if (xi_ld8(XI_PTR(unsigned char *, eax) + (-1)) != xi_ld16(XI_PTR(unsigned char *, edi) + (4)))
                            {
                                edx = (edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
                                goto L_102c1163;
                            }
                            edx = (edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (-1));
E_102c1148:
                            if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld16(XI_PTR(unsigned char *, edi) + (6)))
                            {
                                edx = (edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                                goto L_102c1163;
                            }
                            edx = (edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
E_102c1152:
                            t108 = xi_ld8(XI_PTR(unsigned char *, arg4) + (2));
                            xi_st8(XI_PTR(unsigned char *, eax) + (-2), (uint8_t)((uint8_t)t108));
                            t109 = xi_ld8(XI_PTR(unsigned char *, arg4) + (4));
                            xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)((uint8_t)t109));
                            ecx = ((ecx | t108 | t109) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg4) + (6));
L_102c117c: ;
E_102c117c:
                            xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)ecx));
                            t110 = arg_0x8;
                            arg_0x8 = (uint32_t)(t110 - 1u);
                            if (t110 != 1u)
                            {
                                eax = eax + 3u;
                                goto L_102c1130;
                            }
                            eax = eax + 3u;
E_102c1186: ;
                        }
                    }
                }
            }
            else
            {
                eax = eax - 2u;
E_102c08c3:
                if (eax == 2u)
                {
                    eax = eax - 2u;
E_102c0e72:
                    t83 = xi_ld8(XI_PTR(unsigned char *, arg1) + (9));
                    if ((uint8_t)t83 != 8u)
                    {
E_102c0f77:
                        if (arg9 == 0u) goto L_102c1062;
E_102c0f80:
                        if (arg10 == 0u) goto L_102c1062;
E_102c0f89:
                        if (arg11 == 0u) goto L_102c1062;
E_102c0f92:
                        t92 = arg_0x8;
                        arg_0x8 = (uint32_t)(t92);
                        if (ecx != 0u)
                        {
                            esi = t92;
                            edi = t92;
E_102c0fa2:
                            arg_0xc = (uint32_t)(loc_8);
                            eax = loc_8;
                            esi = esi + 1u;
L_102c0fa9: ;
E_102c0fa9:
                            if ((uint16_t)(((eax & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1))) * 0x100u + ((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (2)))) != 0xffffu)
                            {
                                eax = ((eax & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1))) * 0x100u + ((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (2)));
                                ecx = (ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (2));
                                goto L_102c0fd6;
                            }
                            cf = (uint16_t)(((eax & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1))) * 0x100u + ((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (2)))) < 0xffffu;
                            pf = PARITY((uint8_t)((uint16_t)(((eax & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1))) * 0x100u + ((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (2)))) - 0xffffu));
                            zf = (uint16_t)((uint16_t)(((eax & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1))) * 0x100u + ((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (2)))) - 0xffffu) == 0u;
                            sf = (int16_t)((uint16_t)(((eax & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1))) * 0x100u + ((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (2)))) - 0xffffu) < 0;
                            of = (((uint16_t)(((eax & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1))) * 0x100u + ((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (2)))) ^ 0xffffu) & ((uint16_t)(((eax & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1))) * 0x100u + ((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (2)))) ^ (uint16_t)((uint16_t)(((eax & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1))) * 0x100u + ((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (2)))) - 0xffffu))) >> 0xfu;
                            ecx = (ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (2));
E_102c0fbe:
                            eax = (xi_ld32(XI_PTR(unsigned char *, arg9 + (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) >> (arg_0x30 & 0x1fu)) * 4u)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, esi) + (-1)) * 2u + xi_ld32(XI_PTR(unsigned char *, arg9 + (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) >> (arg_0x30 & 0x1fu)) * 4u))));
L_102c1043: ;
E_102c1043:
                            xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(eax >> 8u)));
                            ecx = (uint8_t)(eax >> 8u);
L_102c1049: ;
E_102c1049:
                            xi_st8(XI_PTR(unsigned char *, edi) + (1), (uint8_t)((uint8_t)eax));
                            t96 = arg_0xc;
                            arg_0xc = (uint32_t)(t96 - 1u);
                            arg_0x8 = (uint32_t)(edi + 2u);
                            if (t96 != 1u)
                            {
                                esi = esi + 4u;
                                edi = edi + 2u;
                                goto L_102c0fa9;
                            }
E_102c105d: ;
                        }
                    }
                    else
                    {
E_102c0e7c:
                        t84 = arg_0x20;
                        if (t84 == 0u) goto L_102c0f12;
E_102c0e85:
                        if (arg7 == 0u) goto L_102c0f12;
E_102c0e8e:
                        t85 = arg_0x18;
                        if (t85 == 0u) goto L_102c0f12;
E_102c0e93:
                        t86 = arg_0x8;
                        if (ecx == 0u)
                        {
                            eax = t86;
                        }
                        else
                        {
                            eax = t86;
                            edi = t86;
E_102c0ea0:
                            arg_0x8 = (uint32_t)(loc_8);
                            ecx = loc_8;
L_102c0ea6: ;
E_102c0ea6:
                            if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != 0xffu)
                            {
                                ecx = (ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
                                goto L_102c0eba;
                            }
E_102c0eb2:
                            ecx = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                            edx = arg_0x18;
L_102c0f00: ;
E_102c0f00:
                            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + edx));
L_102c0f03: ;
E_102c0f03:
                            xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)ecx));
                            t88 = arg_0x8;
                            arg_0x8 = (uint32_t)(t88 - 1u);
                            if (t88 != 1u)
                            {
                                eax = eax + 2u;
                                edi = edi + 1u;
                                goto L_102c0ea6;
                            }
                            eax = eax + 2u;
E_102c0f0d: ;
                        }
                    }
                }
                else
                {
                    eax = eax - 2u;
E_102c08cb:
                    if (eax != 2u)
                    {
                        eax = eax - 2u;
                    }
                    else
                    {
E_102c08d3:
                        t1 = xi_ld8(XI_PTR(unsigned char *, arg1) + (9));
                        if ((uint8_t)t1 != 8u)
                        {
E_102c0b11:
                            if (arg9 == 0u) goto L_102c0d2c;
E_102c0b1c:
                            if (arg10 == 0u) goto L_102c0d2c;
E_102c0b25:
                            if (arg11 == 0u) goto L_102c0d2c;
E_102c0b2e:
                            if (loc_8 == 0u)
                            {
                                eax = 0u;
                            }
                            else
                            {
E_102c0b37:
                                t28 = arg_0x8;
                                t29 = arg_0x14;
                                arg_0x20 = (uint32_t)(loc_8);
                                eax = t28 + 2u;
                                ecx = loc_8;
                                edx = 0u;
                                esi = t28 + 1u;
                                edi = t29;
L_102c0b47: ;
E_102c0b47:
                                if ((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (6))) + ((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (5))) * 0x100u) != 0xffffu)
                                {
                                    edx = ((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (6))) + ((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (5))) * 0x100u;
                                    ecx = (ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (6));
                                    goto L_102c0bc1;
                                }
                                cf = (uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (6))) + ((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (5))) * 0x100u) < 0xffffu;
                                pf = PARITY((uint8_t)((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (6))) + ((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (5))) * 0x100u) - 0xffffu));
                                zf = (uint16_t)((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (6))) + ((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (5))) * 0x100u) - 0xffffu) == 0u;
                                sf = (int16_t)((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (6))) + ((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (5))) * 0x100u) - 0xffffu) < 0;
                                of = (((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (6))) + ((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (5))) * 0x100u) ^ 0xffffu) & ((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (6))) + ((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (5))) * 0x100u) ^ (uint16_t)((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (6))) + ((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (5))) * 0x100u) - 0xffffu))) >> 0xfu;
E_102c0b5d:
                                t30 = arg_0x30;
                                t31 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                                arg_0x8 = (uint32_t)(t30);
                                t32 = xi_ld8(XI_PTR(unsigned char *, esi) + (-1));
                                t33 = xi_ld16(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, esi) + (-1)) * 2u + xi_ld32(XI_PTR(unsigned char *, arg9 + (t31 >> (t30 & 0x1fu)) * 4u))));
                                xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)((uint8_t)t33));
                                t34 = arg_0x8;
                                xi_st8(XI_PTR(unsigned char *, eax) + (-2), (uint8_t)((uint8_t)(t33 >> 8u)));
                                t35 = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
                                t36 = xi_ld16(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, esi) + (1)) * 2u + xi_ld32(XI_PTR(unsigned char *, arg9 + (xi_ld8(XI_PTR(unsigned char *, esi) + (2)) >> (t34 & 0x1fu)) * 4u))));
                                xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)t36));
                                t37 = arg_0x8;
                                xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)(t36 >> 8u)));
                                t38 = xi_ld8(XI_PTR(unsigned char *, esi) + (3));
                                t39 = xi_ld16(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, esi) + (3)) * 2u + xi_ld32(XI_PTR(unsigned char *, arg9 + (xi_ld8(XI_PTR(unsigned char *, esi) + (4)) >> (t37 & 0x1fu)) * 4u))));
                                xi_st8(XI_PTR(unsigned char *, eax) + (3), (uint8_t)((uint8_t)t39));
                                xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)((uint8_t)(t39 >> 8u)));
                                ecx = (t38 & 0xffff0000u) | t39;
                                edx = t39 >> 8u;
L_102c0d15: ;
E_102c0d15:
L_102c0d18: ;
E_102c0d18:
                                t59 = arg_0x20;
                                arg_0x20 = (uint32_t)(t59 - 1u);
                                if (t59 != 1u)
                                {
                                    eax = eax + 6u;
                                    esi = esi + 8u;
                                    goto L_102c0b47;
                                }
                                eax = eax + 6u;
E_102c0d27: ;
                            }
                        }
                        else
                        {
E_102c08e0:
                            t2 = arg_0x20;
                            if (t2 == 0u) goto L_102c0a2c;
E_102c08eb:
                            if (arg7 == 0u) goto L_102c0a2c;
E_102c08f4:
                            if (arg_0x18 == 0u) goto L_102c0a2c;
                            esi = arg_0x18;
E_102c08ff:
                            if (loc_8 == 0u)
                            {
                                eax = 0u;
                            }
                            else
                            {
E_102c0908:
                                t3 = arg_0x8;
                                arg_0x30 = (uint32_t)(loc_8);
                                eax = t3 + 2u;
                                ecx = t3 + 1u;
                                edx = loc_8;
L_102c0915: ;
E_102c0915:
                                if (xi_ld8(XI_PTR(unsigned char *, ecx) + (2)) != 0xffu)
                                {
                                    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (2));
E_102c093c:
                                    if ((uint8_t)edx != 0u)
                                    {
E_102c0954:
                                        t6 = xi_ld8(XI_PTR(unsigned char *, ecx) + (-1));
                                        t7 = arg_0x20;
                                        arg_0x8 = (uint32_t)(0xffu);
                                        t8 = arg_0x8;
                                        t9 = xi_ld8(XI_PTR(unsigned char *, t6 + t7));
                                        arg_0x8 = (uint32_t)(t8 - ((edx & 0xffff0000u) | (uint8_t)edx));
                                        arg_0xc = (uint32_t)((uint8_t)edx);
                                        t10 = (uint16_t)(((t6 & 0xffff0000u) | t9) * ((edx & 0xffff0000u) | (uint8_t)edx) + ((arg_0x14 & 0xffff0000u) | (uint16_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, arg_0x14) + (2)) * arg_0x8)) + 0x80u);
                                        xi_st8(XI_PTR(unsigned char *, eax) + (-2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg7 + (uint8_t)(uint32_t)((int32_t)(t10 + (t10 >> 8u)) >> 8u)))));
                                        t11 = (uint16_t)(((xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, t7 + xi_ld8(XI_PTR(unsigned char *, ecx) + (0))))) * arg_0xc + ((arg_0x14 & 0xffff0000u) | (uint16_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, arg_0x14) + (4)) * arg_0x8)) + 0x80u);
                                        xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg7 + (uint8_t)(uint32_t)((int32_t)(t11 + (t11 >> 8u)) >> 8u)))));
                                        t12 = (uint16_t)(((xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, t7 + xi_ld8(XI_PTR(unsigned char *, ecx) + (1))))) * arg_0xc + ((arg_0x14 & 0xffff0000u) | (uint16_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, arg_0x14) + (6)) * arg_0x8)) + 0x80u);
                                        edx = xi_ld8(XI_PTR(unsigned char *, arg7 + (uint8_t)(uint32_t)((int32_t)(t12 + (t12 >> 8u)) >> 8u)));
                                        esi = arg_0x18;
                                    }
                                    else
                                    {
E_102c0940:
                                        t4 = xi_ld8(XI_PTR(unsigned char *, arg4) + (2));
                                        xi_st8(XI_PTR(unsigned char *, eax) + (-2), (uint8_t)((uint8_t)t4));
                                        t5 = xi_ld8(XI_PTR(unsigned char *, arg4) + (4));
                                        xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)((uint8_t)t5));
                                        edx = ((edx | t4 | t5) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg4) + (6));
                                    }
                                }
                                else
                                {
E_102c091d:
                                    xi_st8(XI_PTR(unsigned char *, eax) + (-2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi + xi_ld8(XI_PTR(unsigned char *, ecx) + (-1))))));
                                    xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi + xi_ld8(XI_PTR(unsigned char *, ecx) + (0))))));
                                    edx = (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + xi_ld8(XI_PTR(unsigned char *, ecx) + (1))));
                                }
E_102c0a16:
                                xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)edx));
                                t13 = arg_0x30;
                                arg_0x30 = (uint32_t)(t13 - 1u);
                                if (t13 != 1u)
                                {
                                    eax = eax + 3u;
                                    ecx = ecx + 4u;
                                    goto L_102c0915;
                                }
                                eax = eax + 3u;
                                ecx = ecx + 4u;
E_102c0a27: ;
                            }
                        }
                    }
                }
            }
        }
L_102c16ce: ;
E_102c16ce:
        if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (8)) & 4u) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (8));
E_102c16d8:
            t167 = xi_ld8(XI_PTR(unsigned char *, arg1) + (10));
            xi_st8(XI_PTR(unsigned char *, arg1) + (10), (uint8_t)((uint8_t)(t167 - 1u)));
            t168 = xi_ld8(XI_PTR(unsigned char *, arg1) + (10));
            xi_st8(XI_PTR(unsigned char *, arg1) + (8), (uint8_t)(eax & 0xfbu));
            t169 = xi_ld8(XI_PTR(unsigned char *, arg1) + (9));
            t170 = eax;
            t171 = ecx;
            eax = (t170 & 0xffffff00u) | t169;
            ecx = (t171 & 0xffffff00u) | t168;
            cf = 0u;
            of = (uint8_t)t167 == 0x80u;
            { /* imul cl */ { int32_t p = (int32_t)(int8_t)eax * (int32_t)(int8_t)(uint8_t)ecx; eax = (eax & 0xFFFF0000u) | ((uint32_t)p & 0xFFFFu); cf = of = p != (int32_t)(int8_t)p; } }
            xi_st8(XI_PTR(unsigned char *, arg1) + (11), (uint8_t)((uint8_t)eax));
            t172 = ((uint8_t)eax * loc_8 + 7u) >> 3u;
            xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t172));
        }
    }
L_102c16fb: ;
E_102c16fb:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102c08ad: ;
E_102c08ad:
    edi = arg_0xc;
    goto L_102c08b0;
L_102c0a2c: ;
E_102c0a2c:
    if (loc_8 == 0u)
    {
        eax = 0u;
    }
    else
    {
E_102c0a35:
        t14 = arg_0x8;
        arg_0xc = (uint32_t)(loc_8);
        eax = t14 + 2u;
        ecx = loc_8;
        edx = 0u;
        esi = t14 + 1u;
L_102c0a42: ;
E_102c0a42:
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (2)) != 0xffu)
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (2));
E_102c0a5d:
            if ((uint8_t)ecx != 0u)
            {
E_102c0a75:
                t19 = xi_ld8(XI_PTR(unsigned char *, esi) + (-1));
                arg_0x8 = (uint32_t)((uint8_t)ecx);
                t20 = 0xffu - ((ecx & 0xffff0000u) | (uint8_t)ecx);
                t21 = xi_ld16(XI_PTR(unsigned char *, arg4) + (2));
                arg_0x30 = (uint32_t)(t20);
                t22 = (uint16_t)(((edx & 0xffff0000u) | t19) * ((ecx & 0xffff0000u) | (uint8_t)ecx) + (((ecx | t21) & 0xffff0000u) | (uint16_t)((uint32_t)(uint16_t)t21 * (uint16_t)t20)) + 0x80u);
                xi_st8(XI_PTR(unsigned char *, eax) + (-2), (uint8_t)((uint8_t)(uint32_t)((int32_t)(t22 + (t22 >> 8u)) >> 8u)));
                t23 = (uint16_t)(((t22 & 0xffff0000u) | (uint16_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, arg4) + (4)) * (uint16_t)t20)) + (((uint32_t)((int32_t)(t22 + (t22 >> 8u)) >> 8u) & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0))) * arg_0x8 + 0x80u);
                t24 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                t25 = arg_0x8;
                xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)((uint8_t)(uint32_t)((int32_t)(t23 + (t23 >> 8u)) >> 8u)));
                t26 = (uint16_t)((((uint32_t)((int32_t)(t23 + (t23 >> 8u)) >> 8u) & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1))) * arg_0x8 + (((((uint32_t)((int32_t)(t22 + (t22 >> 8u)) >> 8u) & 0xffff0000u) | t24) * t25 & 0xffff0000u) | (uint16_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, arg4) + (6)) * arg_0x30)) + 0x80u);
                ecx = (uint32_t)((int32_t)(t26 + (t26 >> 8u)) >> 8u);
                edx = ((((uint32_t)((int32_t)(t22 + (t22 >> 8u)) >> 8u) & 0xffff0000u) | t24) * t25 & 0xffff0000u) | (uint16_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, arg4) + (6)) * arg_0x30);
            }
            else
            {
E_102c0a61:
                t17 = xi_ld8(XI_PTR(unsigned char *, arg4) + (2));
                xi_st8(XI_PTR(unsigned char *, eax) + (-2), (uint8_t)((uint8_t)t17));
                t18 = xi_ld8(XI_PTR(unsigned char *, arg4) + (4));
                xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)((uint8_t)t18));
                ecx = ((ecx | t17 | t18) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg4) + (6));
            }
        }
        else
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (2));
E_102c0a4a:
            t15 = xi_ld8(XI_PTR(unsigned char *, esi) + (-1));
            xi_st8(XI_PTR(unsigned char *, eax) + (-2), (uint8_t)((uint8_t)t15));
            t16 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)((uint8_t)t16));
            ecx = ((ecx | t15 | t16) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        }
E_102c0afb:
        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)ecx));
        t27 = arg_0xc;
        arg_0xc = (uint32_t)(t27 - 1u);
        if (t27 != 1u)
        {
            eax = eax + 3u;
            esi = esi + 4u;
            goto L_102c0a42;
        }
        eax = eax + 3u;
E_102c0b0c: ;
    }
    goto L_102c16ce;
L_102c0bc1: ;
E_102c0bc1:
    if ((uint16_t)edx != 0u) goto L_102c0bee;
E_102c0bc6:
    t40 = xi_ld8(XI_PTR(unsigned char *, arg4) + (3));
    xi_st8(XI_PTR(unsigned char *, eax) + (-2), (uint8_t)((uint8_t)t40));
    t41 = xi_ld8(XI_PTR(unsigned char *, arg4) + (2));
    xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)((uint8_t)t41));
    t42 = xi_ld8(XI_PTR(unsigned char *, arg4) + (5));
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t42));
    t43 = xi_ld8(XI_PTR(unsigned char *, arg4) + (4));
    xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)t43));
    t44 = xi_ld8(XI_PTR(unsigned char *, arg4) + (7));
    xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)((uint8_t)t44));
    t45 = xi_ld8(XI_PTR(unsigned char *, arg4) + (6));
    xi_st8(XI_PTR(unsigned char *, eax) + (3), (uint8_t)((uint8_t)t45));
    ecx = ((ecx | t40 | t41 | t42 | t43 | t44) & 0xffffff00u) | t45;
    goto L_102c0d18;
L_102c0bee: ;
E_102c0bee:
    t46 = arg_0x30;
    arg_0xc = (uint32_t)(0xffffu);
    arg_0x18 = (uint32_t)((uint16_t)edx);
    t47 = arg_0xc;
    arg_0xc = (uint32_t)(t47 - (uint16_t)edx);
    t48 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    arg_0x8 = (uint32_t)(t46);
    t49 = xi_ld16(XI_PTR(unsigned char *, edi) + (2)) * arg_0xc + xi_ld16(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, esi) + (-1)) * 2u + xi_ld32(XI_PTR(unsigned char *, arg11 + (t48 >> (t46 & 0x1fu)) * 4u)))) * arg_0x18 + 0x8000u;
    t50 = (t49 + (t49 >> 0x10u)) >> 0x10u;
    t51 = arg_0x30;
    arg_0x14 = (uint32_t)(t51);
    t52 = xi_ld16(XI_PTR(unsigned char *, (t50 >> 8u) * 2u + xi_ld32(XI_PTR(unsigned char *, arg10 + ((uint8_t)t50 >> (t51 & 0x1fu)) * 4u))));
    xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)((uint8_t)t52));
    xi_st8(XI_PTR(unsigned char *, eax) + (-2), (uint8_t)((uint8_t)(t52 >> 8u)));
    t53 = xi_ld16(XI_PTR(unsigned char *, edi) + (4)) * arg_0xc + xi_ld16(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, esi) + (1)) * 2u + xi_ld32(XI_PTR(unsigned char *, arg11 + (xi_ld8(XI_PTR(unsigned char *, esi) + (2)) >> (arg_0x8 & 0x1fu)) * 4u)))) * arg_0x18 + 0x8000u;
    t54 = (t53 + (t53 >> 0x10u)) >> 0x10u;
    t55 = xi_ld16(XI_PTR(unsigned char *, (t54 >> 8u) * 2u + xi_ld32(XI_PTR(unsigned char *, arg10 + ((uint8_t)t54 >> (arg_0x14 & 0x1fu)) * 4u))));
    xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)t55));
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)(t55 >> 8u)));
    t56 = xi_ld16(XI_PTR(unsigned char *, edi) + (6)) * arg_0xc + xi_ld16(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, esi) + (3)) * 2u + xi_ld32(XI_PTR(unsigned char *, arg11 + (xi_ld8(XI_PTR(unsigned char *, esi) + (4)) >> (arg_0x8 & 0x1fu)) * 4u)))) * arg_0x18 + 0x8000u;
    t57 = (t56 + (t56 >> 0x10u)) >> 0x10u;
    t58 = xi_ld16(XI_PTR(unsigned char *, (t57 >> 8u) * 2u + xi_ld32(XI_PTR(unsigned char *, arg10 + ((uint8_t)t57 >> (arg_0x14 & 0x1fu)) * 4u))));
    xi_st8(XI_PTR(unsigned char *, eax) + (3), (uint8_t)((uint8_t)t58));
    xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)((uint8_t)(t58 >> 8u)));
    ecx = t58 >> 8u;
    edx = (t57 >> 8u & 0xffff0000u) | t58;
    goto L_102c0d15;
L_102c0d2c: ;
E_102c0d2c:
    if (loc_8 == 0u)
    {
        eax = 0u;
    }
    else
    {
E_102c0d35:
        t60 = arg_0x8;
        arg_0x30 = (uint32_t)(loc_8);
        eax = loc_8;
        edx = 0u;
        esi = t60 + 2u;
        edi = t60 + 7u;
L_102c0d44: ;
E_102c0d44:
        t61 = ((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0))) + ((eax & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, edi) + (-1))) * 0x100u;
        t62 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        t63 = xi_ld8(XI_PTR(unsigned char *, edi) + (-1));
        arg_0x8 = (uint32_t)(t61);
        if ((uint16_t)(((ecx & 0xffff0000u) | t62) + ((eax & 0xffff0000u) | t63) * 0x100u) != 0xffffu)
        {
            eax = t61;
            ecx = (ecx & 0xffff0000u) | t62;
E_102c0d72:
            if ((uint16_t)eax != 0u)
            {
E_102c0d9c:
                t72 = ((eax & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, edi) + (-3))) * 0x100u + ((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, edi) + (-2)));
                t73 = xi_ld8(XI_PTR(unsigned char *, edi) + (-4));
                t74 = xi_ld8(XI_PTR(unsigned char *, edi) + (-5));
                t75 = xi_ld8(XI_PTR(unsigned char *, edi) + (-2));
                arg_0x18 = (uint32_t)(t72);
                t76 = arg_0x8;
                t77 = xi_ld8(XI_PTR(unsigned char *, edi) + (-6));
                arg_0x8 = (uint32_t)(0xffffu);
                arg_0xc = (uint32_t)(t76);
                t78 = arg_0x8;
                arg_0x8 = (uint32_t)(t78 - t76);
                t79 = xi_ld16(XI_PTR(unsigned char *, arg4) + (2)) * arg_0x8 + (uint16_t)((((edx | t75) & 0xffff0000u) | t77) + ((t76 & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, edi) + (-7))) * 0x100u) * arg_0xc + 0x8000u;
                xi_st8(XI_PTR(unsigned char *, esi) + (-1), (uint8_t)((uint8_t)((t79 + (t79 >> 0x10u)) >> 0x10u)));
                xi_st8(XI_PTR(unsigned char *, esi) + (-2), (uint8_t)((t79 + (t79 >> 0x10u)) >> 0x18u));
                t80 = xi_ld16(XI_PTR(unsigned char *, arg4) + (4)) * arg_0x8 + (uint16_t)(((eax & 0xffff0000u) | t73) + ((ecx & 0xffff0000u) | t74) * 0x100u) * arg_0xc + 0x8000u;
                xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)((t80 + (t80 >> 0x10u)) >> 0x10u)));
                xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((t80 + (t80 >> 0x10u)) >> 0x18u));
                t81 = xi_ld16(XI_PTR(unsigned char *, arg4) + (6)) * arg_0x8 + arg_0x18 * arg_0xc + 0x8000u;
                xi_st8(XI_PTR(unsigned char *, esi) + (2), (uint8_t)((t81 + (t81 >> 0x10u)) >> 0x18u));
                eax = (t81 + (t81 >> 0x10u)) >> 0x10u;
                ecx = (t81 + (t81 >> 0x10u)) >> 0x18u;
                edx = (t79 + (t79 >> 0x10u)) >> 0x18u;
            }
            else
            {
E_102c0d77:
                t67 = xi_ld8(XI_PTR(unsigned char *, arg4) + (3));
                xi_st8(XI_PTR(unsigned char *, esi) + (-2), (uint8_t)((uint8_t)t67));
                t68 = xi_ld8(XI_PTR(unsigned char *, arg4) + (2));
                xi_st8(XI_PTR(unsigned char *, esi) + (-1), (uint8_t)((uint8_t)t68));
                t69 = xi_ld8(XI_PTR(unsigned char *, arg4) + (5));
                xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t69));
                t70 = xi_ld8(XI_PTR(unsigned char *, arg4) + (4));
                xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)t70));
                t71 = xi_ld8(XI_PTR(unsigned char *, arg4) + (7));
                xi_st8(XI_PTR(unsigned char *, esi) + (2), (uint8_t)((uint8_t)t71));
                eax = ((eax | t67 | t68 | t69 | t70 | t71) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg4) + (6));
            }
E_102c0e5b:
            xi_st8(XI_PTR(unsigned char *, esi) + (3), (uint8_t)((uint8_t)eax));
        }
        else
        {
            ecx = (ecx & 0xffff0000u) | t62;
E_102c0d5b:
            *out_eax = esi - 2u;
            *out_ecx = ecx;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
            t64 = fn_103169e0(0u, esi - 2u, edi - 7u, 6u, 0u, 0u, 0u, (*out_edi), (*out_esi), pnx_esp, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
            t65 = (*out_ecx);
            t66 = (*out_edx);
            eax = t64;
            ecx = t65;
            edx = t66;
E_102c0d6a: ;
        }
E_102c0e5e:
        t82 = arg_0x30;
        arg_0x30 = (uint32_t)(t82 - 1u);
        if (t82 != 1u)
        {
            esi = esi + 6u;
            edi = edi + 8u;
            goto L_102c0d44;
        }
E_102c0e6d: ;
    }
    goto L_102c16ce;
L_102c0eba: ;
E_102c0eba:
    if ((uint16_t)ecx != 0u) goto L_102c0ec4;
E_102c0ebf:
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg4) + (8));
    goto L_102c0f03;
L_102c0ec4: ;
E_102c0ec4:
    t87 = (uint16_t)(((0xffu - ecx & 0xffff0000u) | (uint16_t)((uint32_t)(uint16_t)(0xffu - ecx) * xi_ld16(XI_PTR(unsigned char *, arg_0x14) + (8)))) + ((arg_0x20 & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, eax) + (0)) + arg_0x20))) * ((xi_ld8(XI_PTR(unsigned char *, eax) + (0)) & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1))) + 0x80u);
    ecx = (uint8_t)(uint32_t)((int32_t)(t87 + (t87 >> 8u)) >> 8u);
    edx = arg7;
    goto L_102c0f00;
L_102c0f12: ;
E_102c0f12:
    t89 = arg_0x8;
    if (ecx == 0u)
    {
        eax = t89;
    }
    else
    {
        eax = t89;
        edi = t89;
E_102c0f1f:
        arg_0x8 = (uint32_t)(loc_8);
        ecx = loc_8;
L_102c0f25: ;
E_102c0f25:
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != 0xffu)
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
E_102c0f31:
            if ((uint8_t)ecx != 0u)
            {
E_102c0f3a:
                t90 = (uint16_t)(((arg_0x14 & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0))) * ((ecx & 0xffff0000u) | (uint8_t)ecx) + ((0xffu - ((ecx & 0xffff0000u) | (uint8_t)ecx) & 0xffff0000u) | (uint16_t)((uint32_t)(uint16_t)(0xffu - ((ecx & 0xffff0000u) | (uint8_t)ecx)) * xi_ld16(XI_PTR(unsigned char *, arg_0x14) + (8)))) + 0x80u);
                ecx = (uint32_t)((int32_t)(t90 + (t90 >> 8u)) >> 8u);
            }
            else
            {
E_102c0f35:
                ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg4) + (8));
            }
        }
        else
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
E_102c0f2d:
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        }
E_102c0f68:
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)ecx));
        t91 = arg_0x8;
        arg_0x8 = (uint32_t)(t91 - 1u);
        if (t91 != 1u)
        {
            eax = eax + 2u;
            edi = edi + 1u;
            goto L_102c0f25;
        }
        eax = eax + 2u;
E_102c0f72: ;
    }
    goto L_102c16ce;
L_102c0fd6: ;
E_102c0fd6:
    if ((uint16_t)eax != 0u)
    {
        pf = PARITY((uint8_t)eax);
        zf = (uint16_t)eax == 0u;
        sf = (int16_t)eax < 0;
        goto L_102c0fe5;
    }
E_102c0fdb:
    t93 = xi_ld8(XI_PTR(unsigned char *, arg4) + (9));
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t93));
    eax = ((eax | t93) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg4) + (8));
    goto L_102c1049;
L_102c0fe5: ;
E_102c0fe5:
    t94 = xi_ld16(XI_PTR(unsigned char *, arg_0x14) + (8)) * (0xffffu - (uint16_t)eax) + (uint32_t)xi_ld16(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, esi) + (-1)) * 2u + xi_ld32(XI_PTR(unsigned char *, arg11 + (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) >> (arg_0x30 & 0x1fu)) * 4u)))) * (uint16_t)eax + 0x8000u;
    t95 = (t94 + (t94 >> 0x10u)) >> 0x10u;
    eax = (t95 >> 8u & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (t95 >> 8u) * 2u + xi_ld32(XI_PTR(unsigned char *, arg10 + ((uint8_t)t95 >> (arg_0x30 & 0x1fu)) * 4u))));
    edi = arg_0x8;
    goto L_102c1043;
L_102c1062: ;
E_102c1062:
    t97 = arg_0x8;
    arg_0x8 = (uint32_t)(t97);
    if (ecx != 0u)
    {
        esi = t97;
        edi = t97;
E_102c1072:
        arg_0xc = (uint32_t)(loc_8);
        eax = loc_8;
        edx = 0u;
        esi = esi + 3u;
L_102c107b: ;
E_102c107b:
        if ((uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0))) + ((eax & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (-1))) * 0x100u) != 0xffffu)
        {
            eax = ((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0))) + ((eax & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (-1))) * 0x100u;
            ecx = (ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_102c10a0:
            if ((uint16_t)eax != 0u)
            {
E_102c10af:
                t102 = xi_ld16(XI_PTR(unsigned char *, arg_0x14) + (8)) * (0xffffu - (uint16_t)eax) + (uint32_t)(uint16_t)(((ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (-3))) * 0x100u + ((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (-2)))) * (uint16_t)eax + 0x8000u;
                t103 = xi_ld16(XI_PTR(unsigned char *, arg_0x14) + (8));
                t104 = arg_0x8;
                xi_st8(XI_PTR(unsigned char *, t104) + (0), (uint8_t)((t102 + (t102 >> 0x10u)) >> 0x18u));
                ecx = (t102 + (t102 >> 0x10u)) >> 0x18u;
                edx = t103 * (0xffffu - (uint16_t)eax);
                eax = (t102 + (t102 >> 0x10u)) >> 0x10u;
                edi = t104;
            }
            else
            {
E_102c10a5:
                t101 = xi_ld8(XI_PTR(unsigned char *, arg4) + (9));
                xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)t101));
                eax = ((eax | t101) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg4) + (8));
            }
E_102c10f2:
            xi_st8(XI_PTR(unsigned char *, edi) + (1), (uint8_t)((uint8_t)eax));
        }
        else
        {
            ecx = (ecx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_102c108f:
            *out_eax = esi - 3u;
            *out_ecx = ecx;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
            t98 = fn_103169e0(0u, edi, esi - 3u, 2u, 0u, 0u, 0u, (*out_edi), (*out_esi), pnx_esp, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
            t99 = (*out_ecx);
            t100 = (*out_edx);
            eax = t98;
            ecx = t99;
            edx = t100;
E_102c109b: ;
        }
E_102c10f5:
        t105 = arg_0xc;
        arg_0xc = (uint32_t)(t105 - 1u);
        arg_0x8 = (uint32_t)(edi + 2u);
        if (t105 != 1u)
        {
            esi = esi + 4u;
            edi = edi + 2u;
            goto L_102c107b;
        }
E_102c1106: ;
    }
    goto L_102c16ce;
L_102c1163: ;
E_102c1163:
    xi_st8(XI_PTR(unsigned char *, eax) + (-2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi + (uint8_t)ecx))));
    xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi + xi_ld8(XI_PTR(unsigned char *, eax) + (-1))))));
    ecx = (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + xi_ld8(XI_PTR(unsigned char *, eax) + (0))));
    goto L_102c117c;
L_102c1264: ;
E_102c1264:
    t120 = xi_ld16(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, eax) + (-2)) * 2u + xi_ld32(XI_PTR(unsigned char *, arg9 + ((uint8_t)edx >> (arg_0x30 & 0x1fu)) * 4u))));
    xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)((uint8_t)t120));
    t121 = arg_0x30;
    xi_st8(XI_PTR(unsigned char *, eax) + (-2), (uint8_t)((uint8_t)(t120 >> 8u)));
    t122 = xi_ld16(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, eax) + (0)) * 2u + xi_ld32(XI_PTR(unsigned char *, arg9 + (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) >> (t121 & 0x1fu)) * 4u))));
    xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)t122));
    t123 = arg_0x30;
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)(t122 >> 8u)));
    t124 = xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    t125 = xi_ld16(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, eax) + (2)) * 2u + xi_ld32(XI_PTR(unsigned char *, arg9 + (xi_ld8(XI_PTR(unsigned char *, eax) + (3)) >> (t123 & 0x1fu)) * 4u))));
    xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)((uint8_t)(t125 >> 8u)));
    ecx = (t124 & 0xffff0000u) | t125;
    edx = t125 >> 8u;
    goto L_102c12bb;
}
