/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c20d9.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_build_gamma_table_102c20d9.h"
#include "free_CIpow_fragment_10312ce9_10312ce9.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "png_malloc_102c43fc.h"

void png_build_gamma_table(uint32_t pnx_entry, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x58u;
uint32_t cf;
    double d1;
    double d100;
    double d104;
    double d105;
    double d114;
    double d12;
    double d125;
    double d126;
    double d13;
    double d130;
    double d131;
    double d139;
    double d150;
    double d151;
    double d155;
    double d156;
    double d20;
    double d25;
    double d26;
    double d3;
    double d30;
    double d31;
    double d39;
    double d40;
    double d42;
    double d46;
    double d47;
    double d55;
    double d56;
    double d68;
    double d69;
    double d7;
    double d70;
    double d74;
    double d75;
    double d8;
    double d99;
    uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_28;
    double loc_34_d;
    double loc_3c_d;
    uint32_t loc_4;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t10;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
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
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t132;
    uint32_t t133;
    uint32_t t134;
    uint32_t t135;
    uint32_t t136;
    uint32_t t137;
    uint32_t t138;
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
    uint32_t t152;
    uint32_t t153;
    uint32_t t154;
    uint32_t t157;
    uint32_t t158;
    uint32_t t159;
    uint32_t t16;
    uint32_t t160;
    uint32_t t161;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t4;
    uint32_t t41;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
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
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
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
    double x0;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x102c20fcu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_102c20fc;
    case 0x102c210bu: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_102c210b;
    case 0x102c211eu: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_102c211e;
    case 0x102c2132u: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_102c2132;
    case 0x102c2134u: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_102c2134;
    case 0x102c2143u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c2143;
    case 0x102c214fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c214f;
    case 0x102c216au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102c216a;
    case 0x102c217eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c217e;
    case 0x102c2192u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c2192;
    case 0x102c219fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c219f;
    case 0x102c21b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c21b5;
    case 0x102c21c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c21c1;
    case 0x102c21dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102c21dc;
    case 0x102c21f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c21f0;
    case 0x102c2204u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c2204;
    case 0x102c220bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c220b;
    case 0x102c2226u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c2226;
    case 0x102c2234u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c2234;
    case 0x102c223au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102c223a;
    case 0x102c2241u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34_d = xi_ldf64(pnx_sp0 + (-52)); goto E_102c2241;
    case 0x102c225cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102c225c;
    case 0x102c2270u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c2270;
    case 0x102c2284u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c2284;
    case 0x102c2289u: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_102c2289;
    case 0x102c2292u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_102c2292;
    case 0x102c22a4u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_102c22a4;
    case 0x102c22a6u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_102c22a6;
    case 0x102c22b1u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_102c22b1;
    case 0x102c22b5u: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_102c22b5;
    case 0x102c22bcu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_102c22bc;
    case 0x102c22c2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_102c22c2;
    case 0x102c22ccu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_102c22cc;
    case 0x102c22cfu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_102c22cf;
    case 0x102c22d5u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_102c22d5;
    case 0x102c22ddu: edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_102c22dd;
    case 0x102c22e0u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_102c22e0;
    case 0x102c22e5u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_102c22e5;
    case 0x102c22e8u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_102c22e8;
    case 0x102c22edu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_102c22ed;
    case 0x102c22f0u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_102c22f0;
    case 0x102c231bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102c231b;
    case 0x102c232fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102c232f;
    case 0x102c2331u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102c2331;
    case 0x102c2340u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c2340;
    case 0x102c235du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c235d;
    case 0x102c2361u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c2361;
    case 0x102c2368u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c2368;
    case 0x102c237eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c237e;
    case 0x102c23a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c_d = xi_ldf64(pnx_sp0 + (-60)); loc_34_d = xi_ldf64(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c23a2;
    case 0x102c23c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102c23c3;
    case 0x102c23ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c23ce;
    case 0x102c23d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102c23d6;
    case 0x102c23eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102c23ee;
    case 0x102c2418u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c2418;
    case 0x102c241bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102c241b;
    case 0x102c242bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102c242b;
    case 0x102c2437u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102c2437;
    case 0x102c2444u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c2444;
    case 0x102c2469u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c2469;
    case 0x102c2471u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c2471;
    case 0x102c2479u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c2479;
    case 0x102c2480u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c2480;
    case 0x102c24a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c24a5;
    case 0x102c24cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102c24ca;
    case 0x102c24deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c24de;
    case 0x102c2501u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c2501;
    case 0x102c250du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c250d;
    case 0x102c251au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c251a;
    case 0x102c2535u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c2535;
    case 0x102c2549u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c2549;
    case 0x102c2550u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c2550;
    case 0x102c2575u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c2575;
    case 0x102c259au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102c259a;
    case 0x102c25aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c25ae;
    case 0x102c25d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c25d1;
    case 0x102c25ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c25dd;
    case 0x102c25f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c25f0;
    case 0x102c25feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c25fe;
    case 0x102c2604u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102c2604;
    case 0x102c2613u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c2613;
    case 0x102c2627u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c2627;
    case 0x102c2634u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102c2634;
    case 0x102c263bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c263b;
    case 0x102c2659u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102c2659;
    case 0x102c267eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102c267e;
    case 0x102c2692u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c2692;
    case 0x102c26afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c26af;
    case 0x102c26beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c26be;
    default: break;
    }
E_102c20d9:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_edi));
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (348));
    if (d1 == (XI_GLOBAL(double, 0x1032a108u)))
    {
        loc_4 = in_ebp;
        loc_40 = in_ebx;
        loc_44 = in_esi;
        loc_48 = in_edi;
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (XI_GLOBAL(double, 0x1032a108u)), (*pnx_top), 0u, in_fswx);
        esi = arg_0x4;
E_102c20fc:
        xi_st32(pnx_sp0 + (-76), (uint32_t)(8u));
        t2 = xi_ld8(XI_PTR(unsigned char *, esi) + (295));
        if ((uint8_t)t2 > 8u)
        {
E_102c2289:
            t53 = xi_ld8(XI_PTR(unsigned char *, esi) + (294));
            if ((t53 & 2u) == 0u)
            {
E_102c22b5:
                eax = xi_ld8(XI_PTR(unsigned char *, esi) + (383));
                edx = in_edx;
            }
            else
            {
E_102c2292:
                if ((int32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (381)) <= (int32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (380)))
                {
                    eax = xi_ld8(XI_PTR(unsigned char *, esi) + (380));
                }
                else
                {
                    edx = xi_ld8(XI_PTR(unsigned char *, esi) + (381));
E_102c22a4:
                    eax = edx;
                }
E_102c22a6:
                if ((int32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (382)) <= (int32_t)eax)
                {
                    edx = xi_ld8(XI_PTR(unsigned char *, esi) + (382));
                }
                else
                {
                    edx = xi_ld8(XI_PTR(unsigned char *, esi) + (382));
E_102c22b1:
                    eax = edx;
                }
            }
E_102c22bc:
            if ((int32_t)eax <= 0)
            {
E_102c22cc:
                xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
                loc_8 = 0u;
            }
            else
            {
E_102c22c2:
                xi_st32(pnx_sp0 + (-76), (uint32_t)(0x10u));
                xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10u - eax));
                edx = 0x10u - eax;
                loc_8 = 0x10u - eax;
            }
E_102c22cf:
            t54 = xi_ld8(XI_PTR(unsigned char *, esi) + (113));
            if ((t54 & 4u) != 0u)
            {
E_102c22d5:
                xi_st32(pnx_sp0 + (-76), (uint32_t)(5u));
                if ((int32_t)loc_8 < 5)
                {
E_102c22dd:
                    xi_st32(pnx_sp0 + (-8), (uint32_t)(5u));
                    loc_8 = 5u;
                }
            }
E_102c22e0:
            if ((int32_t)loc_8 > 8)
            {
E_102c22e5:
                xi_st32(pnx_sp0 + (-8), (uint32_t)(8u));
                loc_8 = 8u;
            }
E_102c22e8:
            if ((int32_t)loc_8 < 0)
            {
E_102c22ed:
                xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
                loc_8 = 0u;
            }
E_102c22f0:
            d55 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (352));
            d56 = (XI_GLOBAL(double, 0x10340b18u));
            xi_st32(XI_PTR(unsigned char *, esi) + (344), (uint32_t)((uint8_t)loc_8));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(8u - loc_8));
            t57 = 1u << (8u - loc_8 & 0x1fu);
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t57));
            if ((xi_fsw(d55, d56, (*pnx_top), 0u, in_fswx) >> 8u & 0x41u) != 0u)
            {
                ecx = 8u - loc_8;
                ebx = t57;
                loc_18 = 8u - loc_8;
                loc_14 = t57;
E_102c232f:
                x0 = 1.0;
            }
            else
            {
                ecx = 8u - loc_8;
                ebx = t57;
                loc_18 = 8u - loc_8;
                loc_14 = t57;
E_102c231b:
                x0 = xi_fr(pnx_fcw, (XI_GLOBAL(double, 0x1032a100u)) / xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (352)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (348))));
            }
E_102c2331:
            xi_stf64(pnx_sp0 + (-52), (double)(x0));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(ebx << 2u));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(esi));
            *out_eax = ebx << 2u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

            t58 = png_malloc(0u, XI_CAST(unsigned char *, ecx), esi, ebx << 2u, ebx, in_edi, edx, esi, in_edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t59 = (*out_edx);
            eax = t58;
            edx = t59;
E_102c2340:
            t60 = arg_0x4;
            arg_0x4 = (uint32_t)(0u);
            t61 = xi_ld16(XI_PTR(unsigned char *, esi) + (112));
            t62 = xi_ld32(pnx_sp0 + (-76));
            xi_st32(XI_PTR(unsigned char *, esi) + (368), (uint32_t)(eax));
            if ((t61 & 0x480u) == 0u)
            {
                ecx = t62;
E_102c2471:
                if ((int32_t)ebx <= 0)
                {
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                    goto L_102c250d;
                }
L_102c2479: ;
E_102c2479:
                xi_st32(pnx_sp0 + (-76), (uint32_t)(0x200u));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(esi));
                *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

                t93 = png_malloc(0u, XI_CAST(unsigned char *, ecx), esi, 0x200u, ebx, in_edi, edx, esi, in_edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                eax = t93;
E_102c2480:
                t94 = xi_ld32(XI_PTR(unsigned char *, esi) + (368));
                t95 = arg_0x4;
                xi_st32(XI_PTR(unsigned char *, t94 + t95 * 4u), (uint32_t)(eax));
                t96 = xi_ld32(pnx_sp0 + (-16));
                xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
                t97 = xi_ld32(XI_PTR(unsigned char *, 0x103c7f58u + xi_ld32(pnx_sp0 + (-8)) * 4u)) * t95 >> 4u;
                xi_st32(pnx_sp0 + (-12), (uint32_t)(t97));
                ecx = t94;
                edx = t95;
                loc_10 = 0u;
                loc_c = t97;
L_102c24a5: ;
E_102c24a5:
                t98 = xi_ld32(pnx_sp0 + (-40));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_c));
                d99 = xi_ldf64(pnx_sp0 + (-52));
                xi_stf64(pnx_sp0 + (-80), (double)(d99));
                d100 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(loc_c, 0u) * (XI_GLOBAL(double, 0x10342dd8u)));
                xi_stf64(pnx_sp0 + (-88), (double)(d100));
                *out_eax = loc_c;
                *out_ecx = ecx;
                *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

                t101 = free_CIpow_fragment_10312ce9(cow_dlo(d100), cow_dhi(d100), cow_dlo(d99), cow_dhi(d99), ecx, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                t102 = (*out_ecx);
                t103 = (*out_edx);
                d104 = xi_fpop(pnx_st, pnx_top);
                eax = t101;
                ecx = t102;
                edx = t103;
                x0 = d104;
E_102c24ca:
                d105 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (XI_GLOBAL(double, 0x10342dd0u))) + (XI_GLOBAL(double, 0x1032ab90u)));
                xi_fpush(pnx_st, pnx_top, d105);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

                t106 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                eax = t106;
E_102c24de:
                t107 = xi_ld32(pnx_sp0 + (-12));
                xi_st32(pnx_sp0 + (-12), (uint32_t)(t107 + 0x100u));
                t108 = xi_ld32(pnx_sp0 + (-16));
                t109 = xi_ld32(pnx_sp0 + (-16));
                xi_st32(pnx_sp0 + (-16), (uint32_t)(t108 + 2u));
                t110 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (368)) + arg_0x4 * 4u));
                xi_st16(XI_PTR(unsigned char *, t109 + t110), (uint16_t)((uint16_t)eax));
                if ((int32_t)(t108 + 2u) < 512)
                {
                    ecx = t110;
                    edx = t109;
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    goto L_102c24a5;
                }
                ecx = t110;
                edx = t109;
E_102c2501:
                t111 = arg_0x4;
                arg_0x4 = (uint32_t)(t111 + 1u);
                t112 = arg_0x4;
                if ((int32_t)t112 < (int32_t)ebx) goto L_102c2479;
                loc_28 = xi_ld32(pnx_sp0 + (-40));
            }
            else
            {
                ecx = t62;
E_102c235d:
                if ((int32_t)ebx <= 0) goto L_102c237e;
L_102c2361: ;
E_102c2361:
                xi_st32(pnx_sp0 + (-76), (uint32_t)(0x200u));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(esi));
                *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

                t63 = png_malloc(0u, XI_CAST(unsigned char *, ecx), esi, 0x200u, ebx, in_edi, edx, esi, in_edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                eax = t63;
E_102c2368:
                t64 = arg_0x4;
                t65 = arg_0x4;
                arg_0x4 = (uint32_t)(t64 + 1u);
                t66 = arg_0x4;
                t67 = xi_ld32(XI_PTR(unsigned char *, esi) + (368));
                xi_st32(XI_PTR(unsigned char *, t65 * 4u + t67), (uint32_t)(eax));
                if ((int32_t)t66 < (int32_t)ebx)
                {
                    ecx = t67;
                    edx = t65;
                    goto L_102c2361;
                }
                edx = t65;
L_102c237e: ;
E_102c237e:
                d68 = xi_fr(pnx_fcw, 1.0 / xi_ldf64(pnx_sp0 + (-52)));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx << 8u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
                arg_0x4 = (uint32_t)(0u);
                xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx << 8u));
                xi_stf64(pnx_sp0 + (-52), (double)(d68));
                d69 = (double)(int64_t)cow_i64(ebx << 8u, 0u);
                xi_stf64(pnx_sp0 + (-60), (double)(d69));
                eax = ebx << 8u;
                ecx = 0u;
                loc_c = 0u;
                loc_1c = ebx << 8u;
                loc_34_d = d68;
                loc_3c_d = d69;
L_102c23a2: ;
E_102c23a2:
                xi_stf64(pnx_sp0 + (-80), (double)(loc_34_d));
                d70 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 + (XI_GLOBAL(double, 0x1032ab90u))) * (XI_GLOBAL(double, 0x10342de0u)));
                xi_stf64(pnx_sp0 + (-88), (double)(d70));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

                t71 = free_CIpow_fragment_10312ce9(cow_dlo(d70), cow_dhi(d70), cow_dlo(loc_34_d), cow_dhi(loc_34_d), ecx, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                t72 = (*out_ecx);
                t73 = (*out_edx);
                d74 = xi_fpop(pnx_st, pnx_top);
                eax = t71;
                ecx = t72;
                edx = t73;
                x0 = d74;
E_102c23c3:
                *out_ecx = ecx;
                *out_edx = edx;
                d75 = xi_fr(pnx_fcw, x0 * xi_ldf64(pnx_sp0 + (-60)));
                xi_fpush(pnx_st, pnx_top, d75);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

                t76 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                t77 = (*out_ecx);
                t78 = (*out_edx);
                eax = t76;
                ecx = t77;
                edx = t78;
E_102c23ce:
                t79 = xi_ld32(pnx_sp0 + (-12));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
                if (t79 > eax)
                {
                    loc_28 = eax;
                }
                else
                {
                    loc_28 = eax;
E_102c23d6:
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xffu));
                    t80 = (uint32_t)((int32_t)0xffu >> ((xi_ld32(pnx_sp0 + (-8)) & 0x1fu) < 0x20u ? xi_ld32(pnx_sp0 + (-8)) & 0x1fu : 0x1fu));
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(t80));
                    t81 = (uint32_t)arg_0x4 << 8u | arg_0x4;
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(t81));
                    loc_10 = t80;
                    loc_20 = t81;
L_102c23ee: ;
E_102c23ee:
                    t82 = xi_ld32(pnx_sp0 + (-12));
                    t83 = xi_ld32(pnx_sp0 + (-12));
                    xi_st32(pnx_sp0 + (-12), (uint32_t)(t82 + 1u));
                    t84 = xi_ld32(pnx_sp0 + (-24));
                    t85 = xi_ld32(XI_PTR(unsigned char *, esi) + (368));
                    xi_st16(XI_PTR(unsigned char *, (t83 >> (t84 & 0x1fu)) * 2u + xi_ld32(XI_PTR(unsigned char *, t85 + (loc_10 & t83) * 4u))), (uint16_t)((uint16_t)loc_20));
                    if (xi_ld32(pnx_sp0 + (-12)) <= xi_ld32(pnx_sp0 + (-40)))
                    {
                        loc_28 = xi_ld32(pnx_sp0 + (-40));
                        loc_10 = xi_ld32(pnx_sp0 + (-16));
                        loc_20 = xi_ld32(pnx_sp0 + (-32));
                        goto L_102c23ee;
                    }
                    eax = xi_ld32(pnx_sp0 + (-12));
                    ecx = (t84 & 0xffff0000u) | (uint16_t)loc_20;
                    edx = t85;
E_102c2418:
                    ebx = xi_ld32(pnx_sp0 + (-20));
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                }
E_102c241b:
                t86 = arg_0x4;
                arg_0x4 = (uint32_t)(t86 + 1u);
                t87 = arg_0x4;
                if ((int32_t)t87 < 256)
                {
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                    loc_34_d = xi_ldf64(pnx_sp0 + (-52));
                    loc_3c_d = xi_ldf64(pnx_sp0 + (-60));
                    goto L_102c23a2;
                }
E_102c242b:
                if (xi_ld32(pnx_sp0 + (-12)) < xi_ld32(pnx_sp0 + (-28)))
                {
                    eax = xi_ld32(pnx_sp0 + (-12));
                    cf = xi_ld32(pnx_sp0 + (-12)) < xi_ld32(pnx_sp0 + (-28));
                    pf = PARITY((uint8_t)(xi_ld32(pnx_sp0 + (-12)) - xi_ld32(pnx_sp0 + (-28))));
                    zf = xi_ld32(pnx_sp0 + (-12)) == xi_ld32(pnx_sp0 + (-28));
                    sf = (int32_t)(xi_ld32(pnx_sp0 + (-12)) - xi_ld32(pnx_sp0 + (-28))) < 0;
                    of = ((xi_ld32(pnx_sp0 + (-12)) ^ xi_ld32(pnx_sp0 + (-28))) & (xi_ld32(pnx_sp0 + (-12)) ^ xi_ld32(pnx_sp0 + (-12)) - xi_ld32(pnx_sp0 + (-28)))) >> 0x1fu;
E_102c2437:
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xffu));
                    t88 = (uint32_t)((int32_t)0xffu >> ((xi_ld32(pnx_sp0 + (-8)) & 0x1fu) < 0x20u ? xi_ld32(pnx_sp0 + (-8)) & 0x1fu : 0x1fu));
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(t88));
                    loc_10 = t88;
                    loc_c = xi_ld32(pnx_sp0 + (-12));
L_102c2444: ;
E_102c2444:
                    t89 = xi_ld16(XI_PTR(unsigned char *, (eax >> (xi_ld32(pnx_sp0 + (-24)) & 0x1fu)) * 2u + xi_ld32(XI_PTR(unsigned char *, (loc_10 & eax) * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (368))))));
                    t90 = xi_ld32(XI_PTR(unsigned char *, (loc_10 & eax) * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (368))));
                    xi_st16(XI_PTR(unsigned char *, (eax >> (xi_ld32(pnx_sp0 + (-24)) & 0x1fu)) * 2u + t90), (uint16_t)((uint16_t)(t89 | 0xffffu)));
                    t91 = xi_ld32(pnx_sp0 + (-12)) + 1u;
                    t92 = xi_ld32(pnx_sp0 + (-12));
                    xi_st32(pnx_sp0 + (-12), (uint32_t)(t91));
                    if (t92 + 1u < xi_ld32(pnx_sp0 + (-28)))
                    {
                        eax = t91;
                        loc_28 = xi_ld32(pnx_sp0 + (-40));
                        loc_10 = xi_ld32(pnx_sp0 + (-16));
                        loc_c = t91;
                        goto L_102c2444;
                    }
                    ecx = t90;
                    edx = loc_10 & eax;
E_102c2469:
                    ebx = xi_ld32(pnx_sp0 + (-20));
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                }
            }
L_102c250d: ;
E_102c250d:
            t113 = xi_ld32(XI_PTR(unsigned char *, esi) + (112));
            if ((t113 & 0x600080u) == 0u)
            {
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_40 = xi_ld32(pnx_sp0 + (-64));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_48 = xi_ld32(pnx_sp0 + (-72));
            }
            else
            {
E_102c251a:
                d114 = xi_fr(pnx_fcw, (XI_GLOBAL(double, 0x1032a100u)) / (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (348)));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(ebx << 2u));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(esi));
                xi_stf64(pnx_sp0 + (-52), (double)(d114));
                *out_eax = ebx << 2u;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

                t115 = png_malloc(0u, XI_CAST(unsigned char *, ecx), esi, ebx << 2u, ebx, in_edi, edx, esi, in_edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t116 = (*out_edx);
                eax = t115;
                edx = t116;
E_102c2535:
                t117 = arg_0x4;
                arg_0x4 = (uint32_t)(0u);
                t118 = xi_ld32(pnx_sp0 + (-76));
                xi_st32(XI_PTR(unsigned char *, esi) + (376), (uint32_t)(eax));
                if ((int32_t)ebx <= 0)
                {
                    ecx = t118;
                    goto L_102c25dd;
                }
                ecx = t118;
L_102c2549: ;
E_102c2549:
                xi_st32(pnx_sp0 + (-76), (uint32_t)(0x200u));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(esi));
                *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

                t119 = png_malloc(0u, XI_CAST(unsigned char *, ecx), esi, 0x200u, ebx, in_edi, edx, esi, in_edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                eax = t119;
E_102c2550:
                t120 = xi_ld32(XI_PTR(unsigned char *, esi) + (376));
                t121 = arg_0x4;
                xi_st32(XI_PTR(unsigned char *, t120 + t121 * 4u), (uint32_t)(eax));
                t122 = xi_ld32(pnx_sp0 + (-16));
                xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
                t123 = xi_ld32(XI_PTR(unsigned char *, 0x103c7f58u + xi_ld32(pnx_sp0 + (-8)) * 4u)) * t121 >> 4u;
                xi_st32(pnx_sp0 + (-12), (uint32_t)(t123));
                ecx = t120;
                edx = t121;
                loc_10 = 0u;
                loc_c = t123;
L_102c2575: ;
E_102c2575:
                t124 = xi_ld32(pnx_sp0 + (-40));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_c));
                d125 = xi_ldf64(pnx_sp0 + (-52));
                xi_stf64(pnx_sp0 + (-80), (double)(d125));
                d126 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(loc_c, 0u) * (XI_GLOBAL(double, 0x10342dd8u)));
                xi_stf64(pnx_sp0 + (-88), (double)(d126));
                *out_eax = loc_c;
                *out_ecx = ecx;
                *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

                t127 = free_CIpow_fragment_10312ce9(cow_dlo(d126), cow_dhi(d126), cow_dlo(d125), cow_dhi(d125), ecx, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                t128 = (*out_ecx);
                t129 = (*out_edx);
                d130 = xi_fpop(pnx_st, pnx_top);
                eax = t127;
                ecx = t128;
                edx = t129;
                x0 = d130;
E_102c259a:
                d131 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (XI_GLOBAL(double, 0x10342dd0u))) + (XI_GLOBAL(double, 0x1032ab90u)));
                xi_fpush(pnx_st, pnx_top, d131);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

                t132 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                eax = t132;
E_102c25ae:
                t133 = xi_ld32(pnx_sp0 + (-12));
                xi_st32(pnx_sp0 + (-12), (uint32_t)(t133 + 0x100u));
                t134 = xi_ld32(pnx_sp0 + (-16));
                t135 = xi_ld32(pnx_sp0 + (-16));
                xi_st32(pnx_sp0 + (-16), (uint32_t)(t134 + 2u));
                t136 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (376)) + arg_0x4 * 4u));
                xi_st16(XI_PTR(unsigned char *, t135 + t136), (uint16_t)((uint16_t)eax));
                if ((int32_t)(t134 + 2u) < 512)
                {
                    ecx = t136;
                    edx = t135;
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    goto L_102c2575;
                }
                ecx = t136;
                edx = t135;
E_102c25d1:
                t137 = arg_0x4;
                arg_0x4 = (uint32_t)(t137 + 1u);
                t138 = arg_0x4;
                if ((int32_t)t138 < (int32_t)ebx) goto L_102c2549;
L_102c25dd: ;
E_102c25dd:
                d139 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (352));
                if ((xi_fsw(d139, (XI_GLOBAL(double, 0x10340b18u)), (*pnx_top), 0u, in_fswx) >> 8u & 0x41u) != 0u)
                {
E_102c25fe:
                    x0 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (348));
                }
                else
                {
E_102c25f0:
                    x0 = xi_fr(pnx_fcw, (XI_GLOBAL(double, 0x1032a100u)) / (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (352)));
                }
E_102c2604:
                xi_stf64(pnx_sp0 + (-52), (double)(x0));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(ebx << 2u));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(esi));
                *out_eax = ebx << 2u;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

                t140 = png_malloc(0u, XI_CAST(unsigned char *, ecx), esi, ebx << 2u, ebx, in_edi, edx, esi, in_edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t141 = (*out_edx);
                eax = t140;
                edx = t141;
E_102c2613:
                t142 = arg_0x4;
                arg_0x4 = (uint32_t)(0u);
                t143 = xi_ld32(pnx_sp0 + (-76));
                xi_st32(XI_PTR(unsigned char *, esi) + (372), (uint32_t)(eax));
                if ((int32_t)ebx <= 0)
                {
                    loc_4 = xi_ld32(pnx_sp0 + (-4));
                    loc_40 = xi_ld32(pnx_sp0 + (-64));
                    loc_44 = xi_ld32(pnx_sp0 + (-68));
                    loc_48 = xi_ld32(pnx_sp0 + (-72));
                }
                else
                {
                    ecx = t143;
E_102c2627:
                    t144 = 0x103c7f58u + xi_ld32(pnx_sp0 + (-8)) * 4u;
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t144));
                    eax = t144;
                    loc_28 = t144;
L_102c2634: ;
E_102c2634:
                    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x200u));
                    xi_st32(pnx_sp0 + (-80), (uint32_t)(esi));
                    *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

                    t145 = png_malloc(0u, XI_CAST(unsigned char *, ecx), esi, 0x200u, ebx, in_edi, edx, esi, in_edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    eax = t145;
E_102c263b:
                    t146 = arg_0x4;
                    t147 = xi_ld32(XI_PTR(unsigned char *, esi) + (372));
                    xi_st32(XI_PTR(unsigned char *, t147 + t146 * 4u), (uint32_t)(eax));
                    t148 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-40))) + (0)) * t146 >> 4u;
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(t148));
                    ecx = t146;
                    edx = t147;
                    ebx = 0u;
                    loc_10 = t148;
L_102c2659: ;
E_102c2659:
                    t149 = xi_ld32(pnx_sp0 + (-32));
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_10));
                    d150 = xi_ldf64(pnx_sp0 + (-52));
                    xi_stf64(pnx_sp0 + (-80), (double)(d150));
                    d151 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(loc_10, 0u) * (XI_GLOBAL(double, 0x10342dd8u)));
                    xi_stf64(pnx_sp0 + (-88), (double)(d151));
                    *out_eax = loc_10;
                    *out_ecx = ecx;
                    *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

                    t152 = free_CIpow_fragment_10312ce9(cow_dlo(d151), cow_dhi(d151), cow_dlo(d150), cow_dhi(d150), ecx, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                    t153 = (*out_ecx);
                    t154 = (*out_edx);
                    d155 = xi_fpop(pnx_st, pnx_top);
                    eax = t152;
                    ecx = t153;
                    edx = t154;
                    x0 = d155;
E_102c267e:
                    d156 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (XI_GLOBAL(double, 0x10342dd0u))) + (XI_GLOBAL(double, 0x1032ab90u)));
                    xi_fpush(pnx_st, pnx_top, d156);
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

                    t157 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                    eax = t157;
E_102c2692:
                    t158 = xi_ld32(pnx_sp0 + (-16));
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(t158 + 0x100u));
                    t159 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (372)) + arg_0x4 * 4u));
                    t160 = arg_0x4;
                    xi_st16(XI_PTR(unsigned char *, ebx + t159), (uint16_t)((uint16_t)eax));
                    if ((int32_t)(ebx + 2u) < 512)
                    {
                        ecx = t159;
                        edx = t160;
                        ebx = ebx + 2u;
                        loc_10 = xi_ld32(pnx_sp0 + (-16));
                        goto L_102c2659;
                    }
                    ecx = t159;
                    edx = t160;
E_102c26af:
                    t161 = arg_0x4;
                    arg_0x4 = (uint32_t)(t161 + 1u);
                    if ((int32_t)arg_0x4 < (int32_t)xi_ld32(pnx_sp0 + (-20)))
                    {
                        eax = arg_0x4;
                        loc_28 = xi_ld32(pnx_sp0 + (-40));
                        goto L_102c2634;
                    }
                    loc_4 = xi_ld32(pnx_sp0 + (-4));
                    loc_40 = xi_ld32(pnx_sp0 + (-64));
                    loc_44 = xi_ld32(pnx_sp0 + (-68));
                    loc_48 = xi_ld32(pnx_sp0 + (-72));
                }
            }
        }
        else
        {
E_102c210b:
            d3 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (352));
            if ((xi_fsw(d3, (XI_GLOBAL(double, 0x10340b18u)), (*pnx_top), 0u, in_fswx) >> 8u & 0x41u) != 0u)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d3, (XI_GLOBAL(double, 0x10340b18u)), (*pnx_top), 0u, in_fswx);
E_102c2132:
                x0 = 1.0;
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d3, (XI_GLOBAL(double, 0x10340b18u)), (*pnx_top), 0u, in_fswx);
E_102c211e:
                x0 = xi_fr(pnx_fcw, (XI_GLOBAL(double, 0x1032a100u)) / xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (352)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (348))));
            }
E_102c2134:
            xi_stf64(pnx_sp0 + (-52), (double)(x0));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(0x100u));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(esi));
            *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

            t4 = png_malloc(0u, XI_CAST(unsigned char *, 8u), esi, 0x100u, ebx, in_edi, in_edx, esi, in_edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
E_102c2143:
            t6 = arg_0x4;
            arg_0x4 = (uint32_t)(0u);
            xi_st32(XI_PTR(unsigned char *, esi) + (356), (uint32_t)(eax));
            ecx = 0x100u;
L_102c214f: ;
E_102c214f:
            d7 = xi_ldf64(pnx_sp0 + (-52));
            xi_stf64(pnx_sp0 + (-80), (double)(d7));
            d8 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (XI_GLOBAL(double, 0x1033cd88u)));
            xi_stf64(pnx_sp0 + (-88), (double)(d8));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

            t9 = free_CIpow_fragment_10312ce9(cow_dlo(d8), cow_dhi(d8), cow_dlo(d7), cow_dhi(d7), ecx, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t10 = (*out_ecx);
            t11 = (*out_edx);
            d12 = xi_fpop(pnx_st, pnx_top);
            eax = t9;
            ecx = t10;
            edx = t11;
            x0 = d12;
E_102c216a:
            d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (XI_GLOBAL(double, 0x10342dc8u))) + (XI_GLOBAL(double, 0x1032ab90u)));
            xi_fpush(pnx_st, pnx_top, d13);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

            t14 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            eax = t14;
E_102c217e:
            t15 = arg_0x4;
            t16 = xi_ld32(XI_PTR(unsigned char *, esi) + (356));
            t17 = arg_0x4;
            arg_0x4 = (uint32_t)(t15 + 1u);
            t18 = arg_0x4;
            xi_st8(XI_PTR(unsigned char *, t16 + t17), (uint8_t)((uint8_t)eax));
            if ((int32_t)t18 < 256)
            {
                ecx = t16;
                edx = t17;
                goto L_102c214f;
            }
            ecx = t16;
            edx = t17;
E_102c2192:
            t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (112));
            if ((t19 & 0x600080u) == 0u)
            {
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_40 = xi_ld32(pnx_sp0 + (-64));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_48 = xi_ld32(pnx_sp0 + (-72));
            }
            else
            {
E_102c219f:
                d20 = xi_fr(pnx_fcw, (XI_GLOBAL(double, 0x1032a100u)) / (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (348)));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(0x100u));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(esi));
                xi_stf64(pnx_sp0 + (-52), (double)(d20));
                *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

                t21 = png_malloc(0u, XI_CAST(unsigned char *, ecx), esi, 0x100u, ebx, in_edi, edx, esi, in_edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t22 = (*out_edx);
                eax = t21;
                edx = t22;
E_102c21b5:
                t23 = arg_0x4;
                arg_0x4 = (uint32_t)(0u);
                t24 = xi_ld32(pnx_sp0 + (-76));
                xi_st32(XI_PTR(unsigned char *, esi) + (364), (uint32_t)(eax));
                ecx = t24;
L_102c21c1: ;
E_102c21c1:
                d25 = xi_ldf64(pnx_sp0 + (-52));
                xi_stf64(pnx_sp0 + (-80), (double)(d25));
                d26 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (XI_GLOBAL(double, 0x1033cd88u)));
                xi_stf64(pnx_sp0 + (-88), (double)(d26));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

                t27 = free_CIpow_fragment_10312ce9(cow_dlo(d26), cow_dhi(d26), cow_dlo(d25), cow_dhi(d25), ecx, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                t28 = (*out_ecx);
                t29 = (*out_edx);
                d30 = xi_fpop(pnx_st, pnx_top);
                eax = t27;
                ecx = t28;
                edx = t29;
                x0 = d30;
E_102c21dc:
                d31 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (XI_GLOBAL(double, 0x10342dc8u))) + (XI_GLOBAL(double, 0x1032ab90u)));
                xi_fpush(pnx_st, pnx_top, d31);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

                t32 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                eax = t32;
E_102c21f0:
                t33 = arg_0x4;
                t34 = xi_ld32(XI_PTR(unsigned char *, esi) + (364));
                t35 = arg_0x4;
                arg_0x4 = (uint32_t)(t33 + 1u);
                t36 = arg_0x4;
                xi_st8(XI_PTR(unsigned char *, t34 + t35), (uint8_t)((uint8_t)eax));
                if ((int32_t)t36 < 256)
                {
                    ecx = t34;
                    edx = t35;
                    goto L_102c21c1;
                }
                ecx = t34;
                edx = t35;
E_102c2204:
                xi_st32(pnx_sp0 + (-76), (uint32_t)(0x100u));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(esi));
                *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

                t37 = png_malloc(0u, XI_CAST(unsigned char *, ecx), esi, 0x100u, ebx, in_edi, edx, esi, in_edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t38 = (*out_edx);
                eax = t37;
                edx = t38;
E_102c220b:
                d39 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (352));
                d40 = (XI_GLOBAL(double, 0x10340b18u));
                xi_st32(XI_PTR(unsigned char *, esi) + (360), (uint32_t)(eax));
                if ((xi_fsw(d39, d40, (*pnx_top), 0u, in_fswx) >> 8u & 0x41u) != 0u)
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d39, d40, (*pnx_top), 0u, in_fswx);
                    ecx = xi_ld32(pnx_sp0 + (-76));
E_102c2234:
                    x0 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (348));
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d39, d40, (*pnx_top), 0u, in_fswx);
                    ecx = xi_ld32(pnx_sp0 + (-76));
E_102c2226:
                    x0 = xi_fr(pnx_fcw, (XI_GLOBAL(double, 0x1032a100u)) / (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (352)));
                }
E_102c223a:
                xi_stf64(pnx_sp0 + (-52), (double)(x0));
                t41 = arg_0x4;
                arg_0x4 = (uint32_t)(0u);
                loc_34_d = x0;
L_102c2241: ;
E_102c2241:
                xi_stf64(pnx_sp0 + (-80), (double)(loc_34_d));
                d42 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (XI_GLOBAL(double, 0x1033cd88u)));
                xi_stf64(pnx_sp0 + (-88), (double)(d42));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

                t43 = free_CIpow_fragment_10312ce9(cow_dlo(d42), cow_dhi(d42), cow_dlo(loc_34_d), cow_dhi(loc_34_d), ecx, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                t44 = (*out_ecx);
                t45 = (*out_edx);
                d46 = xi_fpop(pnx_st, pnx_top);
                eax = t43;
                ecx = t44;
                edx = t45;
                x0 = d46;
E_102c225c:
                d47 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (XI_GLOBAL(double, 0x10342dc8u))) + (XI_GLOBAL(double, 0x1032ab90u)));
                xi_fpush(pnx_st, pnx_top, d47);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);

                t48 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                eax = t48;
E_102c2270:
                t49 = arg_0x4;
                t50 = xi_ld32(XI_PTR(unsigned char *, esi) + (360));
                t51 = arg_0x4;
                arg_0x4 = (uint32_t)(t49 + 1u);
                t52 = arg_0x4;
                xi_st8(XI_PTR(unsigned char *, t50 + t51), (uint8_t)((uint8_t)eax));
                if ((int32_t)t52 < 256)
                {
                    ecx = t50;
                    edx = t51;
                    loc_34_d = xi_ldf64(pnx_sp0 + (-52));
                    goto L_102c2241;
                }
E_102c2284:
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_40 = xi_ld32(pnx_sp0 + (-64));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_48 = xi_ld32(pnx_sp0 + (-72));
            }
        }
    }
E_102c26be:
    *out_ebx = loc_40;
    *out_esi = loc_44;
    *out_edi = loc_48;
    *out_ebp = loc_4;
    return;
}
