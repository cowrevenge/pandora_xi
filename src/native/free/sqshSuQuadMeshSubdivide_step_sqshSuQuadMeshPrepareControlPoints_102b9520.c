/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b9520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_102b9520.h"
#include "sqgxVertexShaderSelect_compute_indirect_10284ef0.h"
#include "sqshSuQuadMeshSubdivide_do_Normalize_102b93e0.h"
#include "sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_inner_step_102745d0.h"
#include "sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_step_Sub_102ba250.h"

void sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[1880];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1840;
double d101;
    double d105;
    double d106;
    double d115;
    double d116;
    double d117;
    double d121;
    double d122;
    double d123;
    double d126;
    double d127;
    double d128;
    double d129;
    double d130;
    double d134;
    double d135;
    double d136;
    double d138;
    double d139;
    double d163;
    double d164;
    double d26;
    double d27;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d39;
    double d41;
    double d51;
    double d62;
    double d72;
    double d73;
    double d76;
    double d77;
    double d81;
    double d82;
    double d85;
    double d87;
    double d95;
    double d96;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_628;
    double loc_65c_f;
    uint32_t loc_660;
    uint32_t loc_664;
    double loc_668_f;
    uint32_t loc_66c;
    double loc_670_f;
    uint32_t loc_674;
    uint32_t loc_678;
    uint32_t loc_67c;
    uint32_t loc_680;
    uint32_t loc_684;
    double loc_688_f;
    uint32_t loc_68c;
    uint32_t loc_690;
    double loc_694_f;
    uint32_t loc_698;
    uint32_t loc_69c;
    uint32_t loc_6a0;
    uint32_t loc_6a4;
    uint32_t loc_6a8;
    double loc_6ac_f;
    double loc_6b0_f;
    uint32_t loc_6b4;
    uint32_t loc_6b8;
    uint32_t loc_6bc;
    uint32_t loc_6c0;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t124;
    uint32_t t125;
    uint32_t t13;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uint32_t t137;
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
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t38;
    uint32_t t4;
    uint32_t t40;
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
    uint32_t t74;
    uint32_t t75;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t83;
    uint32_t t84;
    uint32_t t86;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x102b9540u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-1720)); in_esi = xi_ld32(pnx_sp0 + (-1716)); *out_edi = xi_ld32(pnx_sp0 + (-1720)); *out_esi = xi_ld32(pnx_sp0 + (-1716)); goto E_102b9540;
    case 0x102b9548u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_6a0 = xi_ld32(pnx_sp0 + (-1696)); loc_698 = xi_ld32(pnx_sp0 + (-1688)); loc_694_f = xi_ldf32(pnx_sp0 + (-1684)); loc_68c = xi_ld32(pnx_sp0 + (-1676)); loc_684 = xi_ld32(pnx_sp0 + (-1668)); loc_680 = xi_ld32(pnx_sp0 + (-1664)); loc_67c = xi_ld32(pnx_sp0 + (-1660)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); loc_674 = xi_ld32(pnx_sp0 + (-1652)); loc_66c = xi_ld32(pnx_sp0 + (-1644)); loc_664 = xi_ld32(pnx_sp0 + (-1636)); goto E_102b9548;
    case 0x102b954au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; zf = in_zf; sf = in_sf; loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_6a0 = xi_ld32(pnx_sp0 + (-1696)); loc_698 = xi_ld32(pnx_sp0 + (-1688)); loc_694_f = xi_ldf32(pnx_sp0 + (-1684)); loc_68c = xi_ld32(pnx_sp0 + (-1676)); loc_684 = xi_ld32(pnx_sp0 + (-1668)); loc_680 = xi_ld32(pnx_sp0 + (-1664)); loc_67c = xi_ld32(pnx_sp0 + (-1660)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); loc_674 = xi_ld32(pnx_sp0 + (-1652)); loc_66c = xi_ld32(pnx_sp0 + (-1644)); loc_664 = xi_ld32(pnx_sp0 + (-1636)); goto E_102b954a;
    case 0x102b955au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; zf = in_zf; sf = in_sf; goto E_102b955a;
    case 0x102b956bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; zf = in_zf; sf = in_sf; goto E_102b956b;
    case 0x102b957cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; zf = in_zf; sf = in_sf; goto E_102b957c;
    case 0x102b9589u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; zf = in_zf; sf = in_sf; goto E_102b9589;
    case 0x102b9595u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; zf = in_zf; sf = in_sf; goto E_102b9595;
    case 0x102b95a1u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; zf = in_zf; sf = in_sf; goto E_102b95a1;
    case 0x102b95adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; zf = in_zf; sf = in_sf; goto E_102b95ad;
    case 0x102b95d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; zf = in_zf; sf = in_sf; goto E_102b95d2;
    case 0x102b95e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; zf = in_zf; sf = in_sf; goto E_102b95e5;
    case 0x102b960au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; zf = in_zf; sf = in_sf; goto E_102b960a;
    case 0x102b9620u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; zf = in_zf; sf = in_sf; goto E_102b9620;
    case 0x102b9648u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; zf = in_zf; sf = in_sf; goto E_102b9648;
    case 0x102b965eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; zf = in_zf; sf = in_sf; goto E_102b965e;
    case 0x102b9686u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_102b9686;
    case 0x102b969fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_102b969f;
    case 0x102b96c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_102b96c5;
    case 0x102b96cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_102b96cd;
    case 0x102b96dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_68c = xi_ld32(pnx_sp0 + (-1676)); goto E_102b96da;
    case 0x102b96edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_68c = xi_ld32(pnx_sp0 + (-1676)); goto E_102b96ed;
    case 0x102b9706u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_68c = xi_ld32(pnx_sp0 + (-1676)); goto E_102b9706;
    case 0x102b972au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_6a0 = xi_ld32(pnx_sp0 + (-1696)); loc_698 = xi_ld32(pnx_sp0 + (-1688)); loc_694_f = xi_ldf32(pnx_sp0 + (-1684)); loc_68c = xi_ld32(pnx_sp0 + (-1676)); loc_684 = xi_ld32(pnx_sp0 + (-1668)); loc_680 = xi_ld32(pnx_sp0 + (-1664)); loc_67c = xi_ld32(pnx_sp0 + (-1660)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); loc_66c = xi_ld32(pnx_sp0 + (-1644)); goto E_102b972a;
    case 0x102b973au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_6a0 = xi_ld32(pnx_sp0 + (-1696)); loc_698 = xi_ld32(pnx_sp0 + (-1688)); loc_694_f = xi_ldf32(pnx_sp0 + (-1684)); loc_68c = xi_ld32(pnx_sp0 + (-1676)); loc_684 = xi_ld32(pnx_sp0 + (-1668)); loc_680 = xi_ld32(pnx_sp0 + (-1664)); loc_67c = xi_ld32(pnx_sp0 + (-1660)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); loc_66c = xi_ld32(pnx_sp0 + (-1644)); goto E_102b973a;
    case 0x102b9745u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_6a0 = xi_ld32(pnx_sp0 + (-1696)); loc_698 = xi_ld32(pnx_sp0 + (-1688)); loc_694_f = xi_ldf32(pnx_sp0 + (-1684)); loc_68c = xi_ld32(pnx_sp0 + (-1676)); loc_684 = xi_ld32(pnx_sp0 + (-1668)); loc_680 = xi_ld32(pnx_sp0 + (-1664)); loc_67c = xi_ld32(pnx_sp0 + (-1660)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); loc_66c = xi_ld32(pnx_sp0 + (-1644)); goto E_102b9745;
    case 0x102b9749u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_6a0 = xi_ld32(pnx_sp0 + (-1696)); loc_698 = xi_ld32(pnx_sp0 + (-1688)); loc_694_f = xi_ldf32(pnx_sp0 + (-1684)); loc_68c = xi_ld32(pnx_sp0 + (-1676)); loc_684 = xi_ld32(pnx_sp0 + (-1668)); loc_680 = xi_ld32(pnx_sp0 + (-1664)); loc_67c = xi_ld32(pnx_sp0 + (-1660)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); loc_66c = xi_ld32(pnx_sp0 + (-1644)); goto E_102b9749;
    case 0x102b9767u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_698 = xi_ld32(pnx_sp0 + (-1688)); loc_694_f = xi_ldf32(pnx_sp0 + (-1684)); loc_68c = xi_ld32(pnx_sp0 + (-1676)); loc_684 = xi_ld32(pnx_sp0 + (-1668)); loc_680 = xi_ld32(pnx_sp0 + (-1664)); loc_67c = xi_ld32(pnx_sp0 + (-1660)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); loc_66c = xi_ld32(pnx_sp0 + (-1644)); goto E_102b9767;
    case 0x102b9780u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_698 = xi_ld32(pnx_sp0 + (-1688)); loc_694_f = xi_ldf32(pnx_sp0 + (-1684)); loc_68c = xi_ld32(pnx_sp0 + (-1676)); loc_684 = xi_ld32(pnx_sp0 + (-1668)); loc_680 = xi_ld32(pnx_sp0 + (-1664)); loc_67c = xi_ld32(pnx_sp0 + (-1660)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); loc_66c = xi_ld32(pnx_sp0 + (-1644)); loc_65c_f = xi_ldf32(pnx_sp0 + (-1628)); goto E_102b9780;
    case 0x102b9785u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_698 = xi_ld32(pnx_sp0 + (-1688)); loc_694_f = xi_ldf32(pnx_sp0 + (-1684)); loc_68c = xi_ld32(pnx_sp0 + (-1676)); loc_684 = xi_ld32(pnx_sp0 + (-1668)); loc_680 = xi_ld32(pnx_sp0 + (-1664)); loc_67c = xi_ld32(pnx_sp0 + (-1660)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); loc_66c = xi_ld32(pnx_sp0 + (-1644)); loc_65c_f = xi_ldf32(pnx_sp0 + (-1628)); goto E_102b9785;
    case 0x102b9798u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_698 = xi_ld32(pnx_sp0 + (-1688)); loc_694_f = xi_ldf32(pnx_sp0 + (-1684)); loc_68c = xi_ld32(pnx_sp0 + (-1676)); loc_684 = xi_ld32(pnx_sp0 + (-1668)); loc_680 = xi_ld32(pnx_sp0 + (-1664)); loc_67c = xi_ld32(pnx_sp0 + (-1660)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); loc_66c = xi_ld32(pnx_sp0 + (-1644)); loc_660 = xi_ld32(pnx_sp0 + (-1632)); loc_65c_f = xi_ldf32(pnx_sp0 + (-1628)); goto E_102b9798;
    case 0x102b979du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_698 = xi_ld32(pnx_sp0 + (-1688)); loc_694_f = xi_ldf32(pnx_sp0 + (-1684)); loc_68c = xi_ld32(pnx_sp0 + (-1676)); loc_684 = xi_ld32(pnx_sp0 + (-1668)); loc_680 = xi_ld32(pnx_sp0 + (-1664)); loc_67c = xi_ld32(pnx_sp0 + (-1660)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); loc_66c = xi_ld32(pnx_sp0 + (-1644)); loc_660 = xi_ld32(pnx_sp0 + (-1632)); loc_65c_f = xi_ldf32(pnx_sp0 + (-1628)); goto E_102b979d;
    case 0x102b97b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_6a0 = xi_ld32(pnx_sp0 + (-1696)); loc_68c = xi_ld32(pnx_sp0 + (-1676)); loc_67c = xi_ld32(pnx_sp0 + (-1660)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b97b2;
    case 0x102b97b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_6a0 = xi_ld32(pnx_sp0 + (-1696)); loc_698 = xi_ld32(pnx_sp0 + (-1688)); loc_694_f = xi_ldf32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_68c = xi_ld32(pnx_sp0 + (-1676)); loc_684 = xi_ld32(pnx_sp0 + (-1668)); loc_680 = xi_ld32(pnx_sp0 + (-1664)); loc_67c = xi_ld32(pnx_sp0 + (-1660)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); loc_66c = xi_ld32(pnx_sp0 + (-1644)); loc_660 = xi_ld32(pnx_sp0 + (-1632)); loc_65c_f = xi_ldf32(pnx_sp0 + (-1628)); goto E_102b97b6;
    case 0x102b97e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b97e8;
    case 0x102b982bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_6b0_f = xi_ldf32(pnx_sp0 + (-1712)); loc_6ac_f = xi_ldf32(pnx_sp0 + (-1708)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); loc_670_f = xi_ldf32(pnx_sp0 + (-1648)); loc_668_f = xi_ldf32(pnx_sp0 + (-1640)); goto E_102b982b;
    case 0x102b9891u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_6b0_f = xi_ldf32(pnx_sp0 + (-1712)); loc_6ac_f = xi_ldf32(pnx_sp0 + (-1708)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); loc_670_f = xi_ldf32(pnx_sp0 + (-1648)); loc_668_f = xi_ldf32(pnx_sp0 + (-1640)); goto E_102b9891;
    case 0x102b98b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b98b4;
    case 0x102b98b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_6b0_f = xi_ldf32(pnx_sp0 + (-1712)); loc_6ac_f = xi_ldf32(pnx_sp0 + (-1708)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); loc_670_f = xi_ldf32(pnx_sp0 + (-1648)); loc_668_f = xi_ldf32(pnx_sp0 + (-1640)); loc_628 = xi_ld32(pnx_sp0 + (-1576)); goto E_102b98b7;
    case 0x102b98d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b98d0;
    case 0x102b9905u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9905;
    case 0x102b9928u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9928;
    case 0x102b9941u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9941;
    case 0x102b995eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); loc_628 = xi_ld32(pnx_sp0 + (-1576)); goto E_102b995e;
    case 0x102b9963u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); loc_628 = xi_ld32(pnx_sp0 + (-1576)); goto E_102b9963;
    case 0x102b996eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); loc_628 = xi_ld32(pnx_sp0 + (-1576)); goto E_102b996e;
    case 0x102b9973u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); loc_628 = xi_ld32(pnx_sp0 + (-1576)); goto E_102b9973;
    case 0x102b998bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_6a4 = xi_ld32(pnx_sp0 + (-1700)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); loc_628 = xi_ld32(pnx_sp0 + (-1576)); goto E_102b998b;
    case 0x102b9993u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_6a4 = xi_ld32(pnx_sp0 + (-1700)); loc_69c = xi_ld32(pnx_sp0 + (-1692)); loc_688_f = xi_ldf32(pnx_sp0 + (-1672)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); loc_628 = xi_ld32(pnx_sp0 + (-1576)); goto E_102b9993;
    case 0x102b99bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b99bb;
    case 0x102b99deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b99de;
    case 0x102b99f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b99f7;
    case 0x102b9a1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_6a4 = xi_ld32(pnx_sp0 + (-1700)); loc_69c = xi_ld32(pnx_sp0 + (-1692)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); loc_628 = xi_ld32(pnx_sp0 + (-1576)); goto E_102b9a1e;
    case 0x102b9a47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9a47;
    case 0x102b9a6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9a6a;
    case 0x102b9a83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9a83;
    case 0x102b9aa6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9aa6;
    case 0x102b9ab8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9ab8;
    case 0x102b9ac9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9ac9;
    case 0x102b9ae6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_6a8 = xi_ld32(pnx_sp0 + (-1704)); loc_6a4 = xi_ld32(pnx_sp0 + (-1700)); loc_688_f = xi_ldf32(pnx_sp0 + (-1672)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9ae6;
    case 0x102b9b27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9b27;
    case 0x102b9b75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9b75;
    case 0x102b9b8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9b8e;
    case 0x102b9bcfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9bcf;
    case 0x102b9c23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9c23;
    case 0x102b9c3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9c3c;
    case 0x102b9c6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9c6b;
    case 0x102b9cb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9cb9;
    case 0x102b9cd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9cd5;
    case 0x102b9d1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9d1c;
    case 0x102b9d6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9d6a;
    case 0x102b9d83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9d83;
    case 0x102b9da6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9da6;
    case 0x102b9dc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_6a4 = xi_ld32(pnx_sp0 + (-1700)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9dc1;
    case 0x102b9ddcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_6a4 = xi_ld32(pnx_sp0 + (-1700)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9ddc;
    case 0x102b9de1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_6a4 = xi_ld32(pnx_sp0 + (-1700)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9de1;
    case 0x102b9decu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_6a4 = xi_ld32(pnx_sp0 + (-1700)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9dec;
    case 0x102b9df1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_6a4 = xi_ld32(pnx_sp0 + (-1700)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9df1;
    case 0x102b9e0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_6a8 = xi_ld32(pnx_sp0 + (-1704)); loc_6a4 = xi_ld32(pnx_sp0 + (-1700)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9e0d;
    case 0x102b9e12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_6a8 = xi_ld32(pnx_sp0 + (-1704)); loc_6a4 = xi_ld32(pnx_sp0 + (-1700)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9e12;
    case 0x102b9e1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_6a8 = xi_ld32(pnx_sp0 + (-1704)); loc_6a4 = xi_ld32(pnx_sp0 + (-1700)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9e1d;
    case 0x102b9e21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_6a8 = xi_ld32(pnx_sp0 + (-1704)); loc_6a4 = xi_ld32(pnx_sp0 + (-1700)); loc_6a0 = xi_ld32(pnx_sp0 + (-1696)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9e21;
    case 0x102b9e58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9e58;
    case 0x102b9e63u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9e63;
    case 0x102b9e91u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9e91;
    case 0x102b9e96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9e96;
    case 0x102b9ea3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9ea3;
    case 0x102b9eccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_6a8 = xi_ld32(pnx_sp0 + (-1704)); loc_6a4 = xi_ld32(pnx_sp0 + (-1700)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9ecc;
    case 0x102b9f05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9f05;
    case 0x102b9f10u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9f10;
    case 0x102b9f44u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9f44;
    case 0x102b9f49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9f49;
    case 0x102b9f59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9f59;
    case 0x102b9f78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9f78;
    case 0x102b9f81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9f81;
    case 0x102b9f8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9f8c;
    case 0x102b9f90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_6a0 = xi_ld32(pnx_sp0 + (-1696)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9f90;
    case 0x102b9fdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9fdf;
    case 0x102b9feau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102b9fea;
    case 0x102ba036u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102ba036;
    case 0x102ba03bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102ba03b;
    case 0x102ba044u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102ba044;
    case 0x102ba076u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102ba076;
    case 0x102ba0a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102ba0a1;
    case 0x102ba0c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102ba0c4;
    case 0x102ba0ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102ba0dd;
    case 0x102ba104u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); loc_628 = xi_ld32(pnx_sp0 + (-1576)); goto E_102ba104;
    case 0x102ba10cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_69c = xi_ld32(pnx_sp0 + (-1692)); loc_688_f = xi_ldf32(pnx_sp0 + (-1672)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); loc_628 = xi_ld32(pnx_sp0 + (-1576)); goto E_102ba10c;
    case 0x102ba13bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102ba13b;
    case 0x102ba15eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102ba15e;
    case 0x102ba177u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102ba177;
    case 0x102ba19eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_69c = xi_ld32(pnx_sp0 + (-1692)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); loc_628 = xi_ld32(pnx_sp0 + (-1576)); goto E_102ba19e;
    case 0x102ba1c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102ba1c1;
    case 0x102ba1ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_6a0 = xi_ld32(pnx_sp0 + (-1696)); loc_68c = xi_ld32(pnx_sp0 + (-1676)); loc_67c = xi_ld32(pnx_sp0 + (-1660)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); goto E_102ba1ec;
    case 0x102ba1f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_6a0 = xi_ld32(pnx_sp0 + (-1696)); loc_698 = xi_ld32(pnx_sp0 + (-1688)); loc_694_f = xi_ldf32(pnx_sp0 + (-1684)); loc_68c = xi_ld32(pnx_sp0 + (-1676)); loc_684 = xi_ld32(pnx_sp0 + (-1668)); loc_680 = xi_ld32(pnx_sp0 + (-1664)); loc_67c = xi_ld32(pnx_sp0 + (-1660)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); loc_66c = xi_ld32(pnx_sp0 + (-1644)); goto E_102ba1f0;
    case 0x102ba225u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_6a0 = xi_ld32(pnx_sp0 + (-1696)); loc_698 = xi_ld32(pnx_sp0 + (-1688)); loc_694_f = xi_ldf32(pnx_sp0 + (-1684)); loc_68c = xi_ld32(pnx_sp0 + (-1676)); loc_684 = xi_ld32(pnx_sp0 + (-1668)); loc_680 = xi_ld32(pnx_sp0 + (-1664)); loc_67c = xi_ld32(pnx_sp0 + (-1660)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); loc_66c = xi_ld32(pnx_sp0 + (-1644)); goto E_102ba225;
    case 0x102ba244u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_6a0 = xi_ld32(pnx_sp0 + (-1696)); loc_698 = xi_ld32(pnx_sp0 + (-1688)); loc_694_f = xi_ldf32(pnx_sp0 + (-1684)); loc_68c = xi_ld32(pnx_sp0 + (-1676)); loc_684 = xi_ld32(pnx_sp0 + (-1668)); loc_680 = xi_ld32(pnx_sp0 + (-1664)); loc_67c = xi_ld32(pnx_sp0 + (-1660)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); loc_674 = xi_ld32(pnx_sp0 + (-1652)); loc_66c = xi_ld32(pnx_sp0 + (-1644)); loc_664 = xi_ld32(pnx_sp0 + (-1636)); goto E_102ba244;
    case 0x102ba246u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_6a0 = xi_ld32(pnx_sp0 + (-1696)); loc_698 = xi_ld32(pnx_sp0 + (-1688)); loc_694_f = xi_ldf32(pnx_sp0 + (-1684)); loc_68c = xi_ld32(pnx_sp0 + (-1676)); loc_684 = xi_ld32(pnx_sp0 + (-1668)); loc_680 = xi_ld32(pnx_sp0 + (-1664)); loc_67c = xi_ld32(pnx_sp0 + (-1660)); loc_678 = xi_ld32(pnx_sp0 + (-1656)); loc_674 = xi_ld32(pnx_sp0 + (-1652)); loc_66c = xi_ld32(pnx_sp0 + (-1644)); loc_664 = xi_ld32(pnx_sp0 + (-1636)); goto E_102ba246;
    default: break;
    }
E_102b9520:
    xi_st32(pnx_sp0 + (-1716), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1720), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-1636), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) <= 0)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        loc_6b4 = in_esi;
        loc_6b8 = in_edi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
E_102b9540:
        xi_st32(pnx_sp0 + (-1724), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-1728), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-1652), (uint32_t)(0u));
        edx = in_edx;
        loc_6b4 = in_esi;
        loc_6b8 = in_edi;
        loc_664 = 0u;
        loc_6bc = in_ebx;
        loc_6c0 = in_ebp;
        loc_674 = 0u;
        loc_68c = xi_ld32(pnx_sp0 + (-1676));
        loc_684 = xi_ld32(pnx_sp0 + (-1668));
        loc_66c = xi_ld32(pnx_sp0 + (-1644));
        loc_698 = xi_ld32(pnx_sp0 + (-1688));
        loc_678 = xi_ld32(pnx_sp0 + (-1656));
        loc_680 = xi_ld32(pnx_sp0 + (-1664));
        loc_6a0 = xi_ld32(pnx_sp0 + (-1696));
        loc_694_f = (double)xi_ldf32(pnx_sp0 + (-1684));
        loc_67c = xi_ld32(pnx_sp0 + (-1660));
L_102b954a: ;
E_102b954a:
        t1 = loc_674 + xi_ld32(XI_PTR(unsigned char *, arg1) + (76));
        xi_st32(pnx_sp0 + (-1732), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-1736), (uint32_t)(arg1));
        *out_ecx = loc_674;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (-1812), xi_ld32(pnx_sp0 + (-1724)));
        pnx_gcall(0x102b7ed0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(loc_6c0));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        ecx = t2;
        edx = t3;
        ebx = t1;
E_102b955a:
        xi_st32(pnx_sp0 + (-1740), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-1744), (uint32_t)(arg1));
        *out_edx = edx;
        t4 = xi_ld32(XI_PTR(unsigned char *, 0x103c214cu + xi_ld32(XI_PTR(unsigned char *, ebx) + (36)) * 4u));
        xi_st32(pnx_sp0 + (1724), xi_ld32(pnx_sp0 + (-1468)));
        (sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_step_Sub(0u, arg1, ebx, xi_ld32(pnx_sp0 + (-1736)), xi_ld32(pnx_sp0 + (-1732)), edi, in_esi, in_fswx, ebp, ebx, edi, in_esi, pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t5 = (*out_edx);
        edx = t5;
        ebp = t4;
E_102b956b:
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (308)) == 0u)
        {
            loc_68c = xi_ld32(pnx_sp0 + (-1676));
            loc_684 = xi_ld32(pnx_sp0 + (-1668));
            loc_66c = xi_ld32(pnx_sp0 + (-1644));
            loc_698 = xi_ld32(pnx_sp0 + (-1688));
            loc_678 = xi_ld32(pnx_sp0 + (-1656));
            loc_680 = xi_ld32(pnx_sp0 + (-1664));
            loc_6a0 = xi_ld32(pnx_sp0 + (-1696));
            loc_694_f = (double)xi_ldf32(pnx_sp0 + (-1684));
            loc_67c = xi_ld32(pnx_sp0 + (-1660));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (308));
E_102b957c:
            if (eax != 1u) goto L_102b96cd;
E_102b9589:
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (312)) != 1u) goto L_102b96cd;
E_102b9595:
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (316)) != 1u) goto L_102b96cd;
E_102b95a1:
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (320)) != 1u) goto L_102b96cd;
E_102b95ad:
            xi_st32(pnx_sp0 + (-1576), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-1732), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1568))));
            xi_st32(pnx_sp0 + (-1736), (uint32_t)(arg1 + 0x54u));
            xi_st32(pnx_sp0 + (-1740), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-1744), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-1748), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (-1572), (uint32_t)(5u));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (1468), xi_ld32(pnx_sp0 + (-1748)));
            t6 = pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1568))));
            t7 = (*out_ecx);
            eax = t6;
            ecx = t7;
E_102b95d2:
            xi_st32(pnx_sp0 + (-1752), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1576))));
            xi_st32(pnx_sp0 + (-1756), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-1760), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-1764), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-1768), (uint32_t)(arg1));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1576));
            xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1748)));
            pnx_gcall(0x102b93e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(ebx), 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1576))));
            t8 = (*out_edx);
            edx = t8;
E_102b95e5:
            t9 = xi_ld32(pnx_sp0 + (-1576)) + 1u;
            xi_st32(pnx_sp0 + (-1576), (uint32_t)(t9));
            t10 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t9 * 0xcu - 0x620u;
            xi_st32(pnx_sp0 + (-1772), (uint32_t)(t10));
            xi_st32(pnx_sp0 + (-1776), (uint32_t)(arg1 + 0x54u));
            xi_st32(pnx_sp0 + (-1780), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-1784), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-1788), (uint32_t)(arg1));
            *out_eax = t9 * 3u;
            xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1788)));
            t11 = pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t10));
            t12 = (*out_ecx);
            eax = t11;
            ecx = t12;
E_102b960a:
            xi_st32(pnx_sp0 + (-1792), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1576))));
            xi_st32(pnx_sp0 + (-1796), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-1800), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-1804), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-1808), (uint32_t)(arg1));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1576));
            xi_st32(pnx_sp0 + (1788), xi_ld32(pnx_sp0 + (-1788)));
            pnx_gcall(0x102b93e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(ebx), 0x3f800000u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1576))));
            t13 = (*out_edx);
            edx = t13;
E_102b9620:
            t14 = xi_ld32(pnx_sp0 + (-1576)) + 1u;
            xi_st32(pnx_sp0 + (-1576), (uint32_t)(t14));
            t15 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t14 * 0xcu - 0x620u;
            xi_st32(pnx_sp0 + (-1732), (uint32_t)(t15));
            xi_st32(pnx_sp0 + (-1736), (uint32_t)(arg1 + 0x54u));
            xi_st32(pnx_sp0 + (-1740), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-1744), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-1748), (uint32_t)(arg1));
            *out_eax = t14 * 3u;
            xi_st32(pnx_sp0 + (1788), xi_ld32(pnx_sp0 + (-1748)));
            t16 = pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t15));
            t17 = (*out_ecx);
            eax = t16;
            ecx = t17;
E_102b9648:
            xi_st32(pnx_sp0 + (-1752), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1576))));
            xi_st32(pnx_sp0 + (-1756), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-1760), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-1764), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-1768), (uint32_t)(arg1));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1576));
            xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1748)));
            pnx_gcall(0x102b93e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(ebx), 0u, 0x3f800000u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1576))));
            t18 = (*out_edx);
            edx = t18;
E_102b965e:
            t19 = xi_ld32(pnx_sp0 + (-1576)) + 1u;
            xi_st32(pnx_sp0 + (-1576), (uint32_t)(t19));
            t20 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t19 * 0xcu - 0x620u;
            xi_st32(pnx_sp0 + (-1772), (uint32_t)(t20));
            xi_st32(pnx_sp0 + (-1776), (uint32_t)(arg1 + 0x54u));
            xi_st32(pnx_sp0 + (-1780), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-1784), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-1788), (uint32_t)(arg1));
            *out_eax = t19 * 3u;
            xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1788)));
            t21 = pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t20));
            t22 = (*out_ecx);
            eax = t21;
            ecx = t22;
E_102b9686:
            xi_st32(pnx_sp0 + (-1792), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1576))));
            xi_st32(pnx_sp0 + (-1796), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-1800), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-1804), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-1808), (uint32_t)(arg1));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1576));
            xi_st32(pnx_sp0 + (1788), xi_ld32(pnx_sp0 + (-1788)));
            pnx_gcall(0x102b93e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(ebx), 0x3f800000u, 0x3f800000u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1576))));
            t23 = (*out_edx);
            edx = t23;
E_102b969f:
            xi_st32(pnx_sp0 + (-1732), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-1736), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1576))));
            t24 = xi_ld32(pnx_sp0 + (-1576)) + 1u;
            xi_st32(pnx_sp0 + (-1576), (uint32_t)(t24));
            xi_st32(pnx_sp0 + (-1740), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (1788), xi_ld32(pnx_sp0 + (-1740)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (80))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1576))));
E_102b96c5:
            loc_68c = xi_ld32(pnx_sp0 + (-1676));
            loc_684 = xi_ld32(pnx_sp0 + (-1668));
            loc_66c = xi_ld32(pnx_sp0 + (-1644));
            loc_698 = xi_ld32(pnx_sp0 + (-1688));
            loc_678 = xi_ld32(pnx_sp0 + (-1656));
            loc_680 = xi_ld32(pnx_sp0 + (-1664));
            loc_6a0 = xi_ld32(pnx_sp0 + (-1696));
            loc_694_f = (double)xi_ldf32(pnx_sp0 + (-1684));
            loc_67c = xi_ld32(pnx_sp0 + (-1660));
        }
L_102ba225: ;
E_102ba225:
        t177 = xi_ld32(pnx_sp0 + (-1636)) + 1u;
        t178 = xi_ld32(pnx_sp0 + (-1636));
        xi_st32(pnx_sp0 + (-1636), (uint32_t)(t177));
        t179 = xi_ld32(pnx_sp0 + (-1652)) + 0x28u;
        xi_st32(pnx_sp0 + (-1652), (uint32_t)(t179));
        if ((int32_t)(t178 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (72)))
        {
            eax = t177;
            edx = t179;
            loc_664 = t177;
            loc_674 = t179;
            goto L_102b9548;
        }
E_102ba244:
        ebx = xi_ld32(pnx_sp0 + (-1724));
        ebp = xi_ld32(pnx_sp0 + (-1728));
        loc_6b4 = xi_ld32(pnx_sp0 + (-1716));
        loc_6b8 = xi_ld32(pnx_sp0 + (-1720));
    }
E_102ba246:
    *out_ebx = ebx;
    *out_esi = loc_6b4;
    *out_edi = loc_6b8;
    *out_ebp = ebp;
    return;
L_102b9548: ;
E_102b9548:
    loc_6b4 = xi_ld32(pnx_sp0 + (-1716));
    loc_6b8 = xi_ld32(pnx_sp0 + (-1720));
    loc_6bc = xi_ld32(pnx_sp0 + (-1724));
    loc_6c0 = xi_ld32(pnx_sp0 + (-1728));
    goto L_102b954a;
L_102b96cd: ;
E_102b96cd:
    xi_st32(pnx_sp0 + (-1676), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1624))));
    edi = 0x103c216cu;
    loc_68c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1624));
L_102b96da: ;
E_102b96da:
    xi_st32(pnx_sp0 + (-1732), (uint32_t)(loc_68c));
    xi_st32(pnx_sp0 + (-1736), (uint32_t)(arg1 + 0x54u));
    t25 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
    xi_st32(pnx_sp0 + (-1740), (uint32_t)(t25));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-1744), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
    xi_st32(pnx_sp0 + (-1748), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (1740), xi_ld32(pnx_sp0 + (-1748)));
    pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t25));
    loc_68c = xi_ld32(pnx_sp0 + (-1676));
E_102b96ed:
    xi_st32(pnx_sp0 + (-1676), (uint32_t)(loc_68c + 0xcu));
    if ((int32_t)(edi + 8u) < (int32_t)0x103c218cu)
    {
        edi = edi + 8u;
        loc_68c = loc_68c + 0xcu;
        goto L_102b96da;
    }
    loc_68c = loc_68c + 0xcu;
E_102b9706:
    xi_st32(pnx_sp0 + (-1668), (uint32_t)(arg1 + 0x134u));
    xi_st32(pnx_sp0 + (-1644), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1688), (uint32_t)(0x103c216cu));
    xi_st32(pnx_sp0 + (-1656), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1616))));
    ecx = 1u;
    edi = 0x103c216cu;
    loc_684 = arg1 + 0x134u;
    loc_66c = 1u;
    loc_698 = 0x103c216cu;
    loc_678 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1616));
    loc_67c = xi_ld32(pnx_sp0 + (-1660));
L_102b972a: ;
E_102b972a:
    if ((int32_t)(uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, loc_684) + (0)) - (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, loc_684) + (0)) >> 0x1fu)) >> 1u) >= 1)
    {
        eax = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, loc_684) + (0)) - (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, loc_684) + (0)) >> 0x1fu)) >> 1u);
E_102b9745:
        xi_st32(pnx_sp0 + (-1664), (uint32_t)(eax));
        loc_680 = eax;
    }
    else
    {
E_102b973a:
        xi_st32(pnx_sp0 + (-1664), (uint32_t)(1u));
        eax = 1u;
        loc_680 = 1u;
    }
E_102b9749:
    xi_st32(pnx_sp0 + (-1696), (uint32_t)(0u));
    d26 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)(int32_t)loc_680);
    xi_stf32(pnx_sp0 + (-1684), (float)((float)(double)(float)d26));
    if ((int32_t)eax <= 0)
    {
        loc_6a0 = 0u;
        loc_694_f = (double)(float)d26;
    }
    else
    {
        loc_694_f = (double)(float)d26;
E_102b9767:
        d27 = xi_fr(pnx_fcw, loc_694_f * (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_stf32(pnx_sp0 + (-1628), (float)((float)(double)(float)d27));
        if ((int32_t)(ecx + 2u & 0x80000003u) >= 0)
        {
            edx = ecx + 2u & 0x80000003u;
            loc_65c_f = (double)(float)d27;
        }
        else
        {
            edx = ecx + 2u & 0x80000003u;
            loc_65c_f = (double)(float)d27;
E_102b9780:
            edx = (edx - 1u | 0xfffffffcu) + 1u;
        }
E_102b9785:
        t28 = arg1 + edx * 4u + 0x134u;
        xi_st32(pnx_sp0 + (-1632), (uint32_t)(t28));
        if ((int32_t)(ecx & 0x80000003u) >= 0)
        {
            ecx = ecx & 0x80000003u;
            loc_660 = t28;
        }
        else
        {
            ecx = ecx & 0x80000003u;
            loc_660 = t28;
E_102b9798:
            ecx = (ecx - 1u | 0xfffffffcu) + 1u;
        }
E_102b979d:
        xi_st32(pnx_sp0 + (-1680), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-1676), (uint32_t)(eax - 1u));
        t29 = eax * 2u - 2u;
        xi_st32(pnx_sp0 + (-1660), (uint32_t)(t29));
        loc_68c = eax - 1u;
        loc_6a0 = 0u;
        loc_690 = ecx;
        loc_67c = t29;
L_102b97b6: ;
E_102b97b6:
        xi_st32(pnx_sp0 + (-1732), (uint32_t)(cow_f2bits(loc_65c_f)));
        t30 = 0x103c216cu + ecx * 8u;
        xi_st32(pnx_sp0 + (-1736), (uint32_t)(t30));
        xi_st32(pnx_sp0 + (-1740), (uint32_t)(loc_698));
        xi_st32(pnx_sp0 + (-1744), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1712))));
        xi_st32(pnx_sp0 + (-1572), (uint32_t)(6u));
        xi_st32(pnx_sp0 + (-1576), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1728)));
        (sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_inner_step((uint32_t)(uintptr_t)(pnx_sp0 + (-1712)), loc_698, t30, cow_f2bits(loc_65c_f), pnx_st, pnx_top, 0u), 0u);
        loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b97e8:
        d31 = (double)(float)(double)(int32_t)xi_ld32(pnx_sp0 + (-1696));
        xi_stf32(pnx_sp0 + (-1640), (float)((float)d31));
        d32 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(pnx_sp0 + (-1696)) * (double)xi_ldf32(pnx_sp0 + (-1684)));
        xi_stf32(pnx_sp0 + (-1648), (float)((float)(double)(float)d32));
        d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103c218cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0))) * d32) + (double)xi_ldf32(pnx_sp0 + (-1712)));
        xi_stf32(pnx_sp0 + (-1712), (float)((float)(double)(float)d33));
        d34 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103c2190u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4))) * d32) + (double)xi_ldf32(pnx_sp0 + (-1708)));
        xi_stf32(pnx_sp0 + (-1708), (float)((float)(double)(float)d34));
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-1668))) + (0)) != 1u)
        {
            loc_668_f = d31;
            loc_670_f = (double)(float)d32;
            loc_6b0_f = (double)(float)d33;
            loc_6ac_f = (double)(float)d34;
E_102b9891:
            xi_st32(pnx_sp0 + (-1732), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1568))));
            xi_st32(pnx_sp0 + (-1736), (uint32_t)(arg1 + 0x54u));
            xi_st32(pnx_sp0 + (-1740), (uint32_t)(cow_f2bits(loc_6ac_f)));
            xi_st32(pnx_sp0 + (-1744), (uint32_t)(cow_f2bits(loc_6b0_f)));
            xi_st32(pnx_sp0 + (-1748), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (1728), xi_ld32(pnx_sp0 + (-1748)));
            pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(cow_f2bits(loc_6b0_f)));
            loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b98b4:
            loc_628 = xi_ld32(pnx_sp0 + (-1576));
            loc_668_f = (double)xi_ldf32(pnx_sp0 + (-1640));
            loc_670_f = (double)xi_ldf32(pnx_sp0 + (-1648));
            loc_6b0_f = (double)xi_ldf32(pnx_sp0 + (-1712));
            loc_6ac_f = (double)xi_ldf32(pnx_sp0 + (-1708));
        }
        else
        {
            loc_668_f = d31;
            loc_670_f = (double)(float)d32;
            loc_6b0_f = (double)(float)d33;
            loc_6ac_f = (double)(float)d34;
E_102b982b:
            d35 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(pnx_sp0 + (-1680)) * 0xcu - 0x658u)) + (double)xi_ldf32(XI_PTR(unsigned char *, loc_678) + (-8))) * (double)(XI_GLOBAL(float, 0x10329a08u)));
            xi_stf32(pnx_sp0 + (-1568), (float)((float)(double)(float)d35));
            d36 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(pnx_sp0 + (-1680)) * 0xcu - 0x654u)) + (double)xi_ldf32(XI_PTR(unsigned char *, loc_678) + (-4))) * (double)(XI_GLOBAL(float, 0x10329a08u)));
            xi_stf32(pnx_sp0 + (-1564), (float)((float)(double)(float)d36));
            d37 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(pnx_sp0 + (-1680)) * 0xcu - 0x650u)) + (double)xi_ldf32(XI_PTR(unsigned char *, loc_678) + (0))) * (double)(XI_GLOBAL(float, 0x10329a08u)));
            xi_stf32(pnx_sp0 + (-1560), (float)((float)(double)(float)d37));
            loc_628 = 0u;
        }
E_102b98b7:
        xi_st32(pnx_sp0 + (-1732), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1576))));
        xi_st32(pnx_sp0 + (-1736), (uint32_t)(cow_f2bits(loc_6ac_f)));
        xi_st32(pnx_sp0 + (-1740), (uint32_t)(cow_f2bits(loc_6b0_f)));
        xi_st32(pnx_sp0 + (-1744), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-1748), (uint32_t)(arg1));
        *out_ecx = cow_f2bits(loc_6b0_f);
        xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1728)));
        (sqshSuQuadMeshSubdivide_do_Normalize(XI_CAST(unsigned char *, arg1), ebx, cow_f2bits(loc_6b0_f), cow_f2bits(loc_6ac_f), (uint32_t)(uintptr_t)(pnx_sp0 + (-1576)), cow_f2bits(loc_6b0_f), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t38 = (*out_ecx);
        ecx = t38;
        loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b98d0:
        d39 = (double)(float)(double)(int32_t)xi_ld32(pnx_sp0 + (-1676));
        xi_stf32(pnx_sp0 + (-1704), (float)((float)d39));
        t40 = xi_ld32(pnx_sp0 + (-1576)) + 1u;
        d41 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(pnx_sp0 + (-1676)) * (double)xi_ldf32(pnx_sp0 + (-1684)));
        xi_st32(pnx_sp0 + (-1576), (uint32_t)(t40));
        xi_stf32(pnx_sp0 + (-1732), (float)((float)(double)(float)d41));
        t42 = xi_ld32(pnx_sp0 + (-1688));
        xi_st32(pnx_sp0 + (-1736), (uint32_t)(t42));
        xi_st32(pnx_sp0 + (-1740), (uint32_t)(0x103c218cu));
        xi_st32(pnx_sp0 + (-1744), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1712))));
        xi_st32(pnx_sp0 + (1728), xi_ld32(pnx_sp0 + (-1728)));
        (sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_inner_step((uint32_t)(uintptr_t)(pnx_sp0 + (-1712)), 0x103c218cu, t42, cow_f2bits((double)(float)d41), pnx_st, pnx_top, 0u), 0u);
        loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b9905:
        t43 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(pnx_sp0 + (-1576)) * 0xcu - 0x620u;
        xi_st32(pnx_sp0 + (-1748), (uint32_t)(t43));
        xi_st32(pnx_sp0 + (-1752), (uint32_t)(arg1 + 0x54u));
        t44 = xi_ld32(pnx_sp0 + (-1708));
        xi_st32(pnx_sp0 + (-1756), (uint32_t)(t44));
        t45 = xi_ld32(pnx_sp0 + (-1712));
        xi_st32(pnx_sp0 + (-1760), (uint32_t)(t45));
        xi_st32(pnx_sp0 + (-1764), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (1728), xi_ld32(pnx_sp0 + (-1764)));
        pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t45));
        loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b9928:
        xi_st32(pnx_sp0 + (-1768), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1576))));
        t46 = xi_ld32(pnx_sp0 + (-1708));
        xi_st32(pnx_sp0 + (-1772), (uint32_t)(t46));
        t47 = xi_ld32(pnx_sp0 + (-1712));
        xi_st32(pnx_sp0 + (-1776), (uint32_t)(t47));
        xi_st32(pnx_sp0 + (-1780), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-1784), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (1764), xi_ld32(pnx_sp0 + (-1764)));
        pnx_gcall(0x102b93e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t47), (uint32_t)(uintptr_t)(t46), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1576))));
        loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b9941:
        t48 = xi_ld32(pnx_sp0 + (-1576)) + 1u;
        xi_st32(pnx_sp0 + (-1576), (uint32_t)(t48));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-1632))) + (0)) >= 2)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-1632))) + (0));
            loc_628 = t48;
        }
        else
        {
            loc_628 = t48;
E_102b995e:
            eax = 2u;
        }
E_102b9963:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-1668))) + (0)) >= 2)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-1668))) + (0));
        }
        else
        {
E_102b996e:
            ecx = 2u;
        }
E_102b9973:
        t49 = xi_divs(eax, ecx);
        t50 = xi_mods(eax, ecx);
        xi_st32(pnx_sp0 + (-1692), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-1700), (uint32_t)(t49));
        if ((int32_t)t49 > 1)
        {
            loc_6a4 = t49;
E_102b998b:
            xi_stf32(pnx_sp0 + (-1672), (float)((float)(double)(float)(double)(int32_t)loc_6a4));
            loc_69c = 1u;
            loc_688_f = (double)(float)(double)(int32_t)loc_6a4;
L_102b9993: ;
E_102b9993:
            xi_st32(pnx_sp0 + (-1732), (uint32_t)(ecx));
            d51 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)loc_69c / loc_688_f) + (double)xi_ldf32(pnx_sp0 + (-1704))) * (double)xi_ldf32(pnx_sp0 + (-1684)));
            xi_stf32(pnx_sp0 + (-1732), (float)((float)(double)(float)d51));
            t52 = xi_ld32(pnx_sp0 + (-1688));
            xi_st32(pnx_sp0 + (-1736), (uint32_t)(t52));
            xi_st32(pnx_sp0 + (-1740), (uint32_t)(0x103c218cu));
            xi_st32(pnx_sp0 + (-1744), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1712))));
            xi_st32(pnx_sp0 + (1764), xi_ld32(pnx_sp0 + (-1728)));
            (sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_inner_step((uint32_t)(uintptr_t)(pnx_sp0 + (-1712)), 0x103c218cu, t52, cow_f2bits((double)(float)d51), pnx_st, pnx_top, 0u), 0u);
            loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b99bb:
            t53 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(pnx_sp0 + (-1576)) * 0xcu - 0x620u;
            xi_st32(pnx_sp0 + (-1748), (uint32_t)(t53));
            xi_st32(pnx_sp0 + (-1752), (uint32_t)(arg1 + 0x54u));
            t54 = xi_ld32(pnx_sp0 + (-1708));
            xi_st32(pnx_sp0 + (-1756), (uint32_t)(t54));
            t55 = xi_ld32(pnx_sp0 + (-1712));
            xi_st32(pnx_sp0 + (-1760), (uint32_t)(t55));
            xi_st32(pnx_sp0 + (-1764), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (1728), xi_ld32(pnx_sp0 + (-1764)));
            pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t55));
            loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b99de:
            xi_st32(pnx_sp0 + (-1768), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1576))));
            t56 = xi_ld32(pnx_sp0 + (-1708));
            xi_st32(pnx_sp0 + (-1772), (uint32_t)(t56));
            t57 = xi_ld32(pnx_sp0 + (-1712));
            xi_st32(pnx_sp0 + (-1776), (uint32_t)(t57));
            xi_st32(pnx_sp0 + (-1780), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-1784), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (1764), xi_ld32(pnx_sp0 + (-1764)));
            pnx_gcall(0x102b93e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t57), (uint32_t)(uintptr_t)(t56), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1576))));
            loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b99f7:
            t58 = xi_ld32(pnx_sp0 + (-1576)) + 1u;
            xi_st32(pnx_sp0 + (-1576), (uint32_t)(t58));
            t59 = xi_ld32(pnx_sp0 + (-1692)) + 1u;
            t60 = xi_ld32(pnx_sp0 + (-1692));
            xi_st32(pnx_sp0 + (-1692), (uint32_t)(t59));
            if ((int32_t)(t60 + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-1700)))
            {
                ecx = xi_ld32(pnx_sp0 + (-1700));
                loc_628 = t58;
                loc_69c = t59;
                loc_6a4 = xi_ld32(pnx_sp0 + (-1700));
                loc_688_f = (double)xi_ldf32(pnx_sp0 + (-1672));
                goto L_102b9993;
            }
            ecx = xi_ld32(pnx_sp0 + (-1700));
            loc_628 = t58;
        }
E_102b9a1e:
        xi_st32(pnx_sp0 + (-1732), (uint32_t)(ecx));
        t61 = xi_ld32(pnx_sp0 + (-1676)) + 1u;
        xi_st32(pnx_sp0 + (-1704), (uint32_t)(t61));
        d62 = xi_fr(pnx_fcw, (double)(int32_t)t61 * (double)xi_ldf32(pnx_sp0 + (-1684)));
        xi_stf32(pnx_sp0 + (-1732), (float)((float)(double)(float)d62));
        t63 = xi_ld32(pnx_sp0 + (-1688));
        xi_st32(pnx_sp0 + (-1736), (uint32_t)(t63));
        xi_st32(pnx_sp0 + (-1740), (uint32_t)(0x103c218cu));
        xi_st32(pnx_sp0 + (-1744), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1712))));
        xi_st32(pnx_sp0 + (1764), xi_ld32(pnx_sp0 + (-1728)));
        (sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_inner_step((uint32_t)(uintptr_t)(pnx_sp0 + (-1712)), 0x103c218cu, t63, cow_f2bits((double)(float)d62), pnx_st, pnx_top, 0u), 0u);
        loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b9a47:
        t64 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(pnx_sp0 + (-1576)) * 0xcu - 0x620u;
        xi_st32(pnx_sp0 + (-1748), (uint32_t)(t64));
        xi_st32(pnx_sp0 + (-1752), (uint32_t)(arg1 + 0x54u));
        t65 = xi_ld32(pnx_sp0 + (-1708));
        xi_st32(pnx_sp0 + (-1756), (uint32_t)(t65));
        t66 = xi_ld32(pnx_sp0 + (-1712));
        xi_st32(pnx_sp0 + (-1760), (uint32_t)(t66));
        xi_st32(pnx_sp0 + (-1764), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (1728), xi_ld32(pnx_sp0 + (-1764)));
        pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t65));
        loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b9a6a:
        xi_st32(pnx_sp0 + (-1768), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1576))));
        t67 = xi_ld32(pnx_sp0 + (-1708));
        xi_st32(pnx_sp0 + (-1772), (uint32_t)(t67));
        t68 = xi_ld32(pnx_sp0 + (-1712));
        xi_st32(pnx_sp0 + (-1776), (uint32_t)(t68));
        xi_st32(pnx_sp0 + (-1780), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-1784), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (1764), xi_ld32(pnx_sp0 + (-1764)));
        pnx_gcall(0x102b93e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t68), (uint32_t)(uintptr_t)(t67), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1576))));
        loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b9a83:
        xi_st32(pnx_sp0 + (-1788), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-1792), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1576))));
        xi_st32(pnx_sp0 + (-1796), (uint32_t)(arg1));
        t69 = xi_ld32(pnx_sp0 + (-1576)) + 1u;
        xi_st32(pnx_sp0 + (-1576), (uint32_t)(t69));
        xi_st32(pnx_sp0 + (1764), xi_ld32(pnx_sp0 + (-1796)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (80))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1576))));
        t70 = (*out_ecx);
        ecx = t70;
        loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b9aa6:
        if (xi_ld32(pnx_sp0 + (-1660)) != 0u)
        {
            zf = xi_ld32(pnx_sp0 + (-1660)) == 0u;
            sf = (int32_t)xi_ld32(pnx_sp0 + (-1660)) < 0;
E_102b9ab8:
            xi_st32(pnx_sp0 + (-1572), (uint32_t)(5u));
            if (!(zf || sf))
            {
E_102b9ac9:
                xi_st32(pnx_sp0 + (-1700), (uint32_t)(1u));
                t71 = xi_ld32(pnx_sp0 + (-1696)) + 1u;
                xi_st32(pnx_sp0 + (-1704), (uint32_t)(t71));
                d72 = xi_fr(pnx_fcw, (double)(int32_t)t71 * (double)xi_ldf32(pnx_sp0 + (-1684)));
                xi_stf32(pnx_sp0 + (-1672), (float)((float)(double)(float)d72));
                loc_6a4 = 1u;
                loc_688_f = (double)(float)d72;
L_102b9ae6: ;
E_102b9ae6:
                xi_st32(pnx_sp0 + (-1732), (uint32_t)(ecx));
                xi_st32(pnx_sp0 + (-1704), (uint32_t)(loc_6a4 - 1u));
                xi_st32(pnx_sp0 + (-1576), (uint32_t)(0u));
                d73 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)(loc_6a4 - 1u) * (double)xi_ldf32(pnx_sp0 + (-1684))) * (double)(XI_GLOBAL(float, 0x10329a08u)));
                xi_stf32(pnx_sp0 + (-1732), (float)((float)(double)(float)d73));
                t74 = 0x103c216cu + xi_ld32(pnx_sp0 + (-1680)) * 8u;
                xi_st32(pnx_sp0 + (-1736), (uint32_t)(t74));
                t75 = xi_ld32(pnx_sp0 + (-1688));
                xi_st32(pnx_sp0 + (-1740), (uint32_t)(t75));
                xi_st32(pnx_sp0 + (-1744), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1712))));
                xi_st32(pnx_sp0 + (1796), xi_ld32(pnx_sp0 + (-1728)));
                (sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_inner_step((uint32_t)(uintptr_t)(pnx_sp0 + (-1712)), t75, t74, cow_f2bits((double)(float)d73), pnx_st, pnx_top, 0u), 0u);
                loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b9b27:
                d76 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103c218cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0))) * (double)xi_ldf32(pnx_sp0 + (-1672))) + (double)xi_ldf32(pnx_sp0 + (-1712)));
                xi_st32(pnx_sp0 + (-1748), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1568))));
                xi_st32(pnx_sp0 + (-1752), (uint32_t)(arg1 + 0x54u));
                xi_stf32(pnx_sp0 + (-1712), (float)((float)(double)(float)d76));
                d77 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103c2190u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4))) * (double)xi_ldf32(pnx_sp0 + (-1672))) + (double)xi_ldf32(pnx_sp0 + (-1708)));
                xi_stf32(pnx_sp0 + (-1708), (float)((float)(double)(float)d77));
                xi_st32(pnx_sp0 + (-1756), (uint32_t)(cow_f2bits((double)(float)d77)));
                xi_st32(pnx_sp0 + (-1760), (uint32_t)(cow_f2bits((double)(float)d76)));
                xi_st32(pnx_sp0 + (-1764), (uint32_t)(arg1));
                xi_st32(pnx_sp0 + (1728), xi_ld32(pnx_sp0 + (-1764)));
                pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(cow_f2bits((double)(float)d76)));
                loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b9b75:
                xi_st32(pnx_sp0 + (-1768), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1576))));
                t78 = xi_ld32(pnx_sp0 + (-1708));
                xi_st32(pnx_sp0 + (-1772), (uint32_t)(t78));
                t79 = xi_ld32(pnx_sp0 + (-1712));
                xi_st32(pnx_sp0 + (-1776), (uint32_t)(t79));
                xi_st32(pnx_sp0 + (-1780), (uint32_t)(ebx));
                xi_st32(pnx_sp0 + (-1784), (uint32_t)(arg1));
                xi_st32(pnx_sp0 + (1764), xi_ld32(pnx_sp0 + (-1764)));
                pnx_gcall(0x102b93e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t79), (uint32_t)(uintptr_t)(t78), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1576))));
                loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b9b8e:
                t80 = xi_ld32(pnx_sp0 + (-1576)) + 1u;
                d81 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(pnx_sp0 + (-1700)) * (double)xi_ldf32(pnx_sp0 + (-1684)));
                xi_st32(pnx_sp0 + (-1576), (uint32_t)(t80));
                d82 = xi_fr(pnx_fcw, d81 * (double)(XI_GLOBAL(float, 0x10329a08u)));
                xi_stf32(pnx_sp0 + (-1704), (float)((float)(double)(float)d82));
                xi_st32(pnx_sp0 + (-1788), (uint32_t)(cow_f2bits((double)(float)d82)));
                t83 = 0x103c216cu + xi_ld32(pnx_sp0 + (-1680)) * 8u;
                xi_st32(pnx_sp0 + (-1792), (uint32_t)(t83));
                t84 = xi_ld32(pnx_sp0 + (-1688));
                xi_st32(pnx_sp0 + (-1796), (uint32_t)(t84));
                xi_st32(pnx_sp0 + (-1800), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1712))));
                xi_st32(pnx_sp0 + (1764), xi_ld32(pnx_sp0 + (-1784)));
                (sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_inner_step((uint32_t)(uintptr_t)(pnx_sp0 + (-1712)), t84, t83, cow_f2bits((double)(float)d82), pnx_st, pnx_top, 0u), 0u);
                loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b9bcf:
                d85 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103c218cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0))) * (double)xi_ldf32(pnx_sp0 + (-1648))) + (double)xi_ldf32(pnx_sp0 + (-1712)));
                xi_stf32(pnx_sp0 + (-1712), (float)((float)(double)(float)d85));
                t86 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(pnx_sp0 + (-1576)) * 0xcu - 0x620u;
                d87 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103c2190u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4))) * (double)xi_ldf32(pnx_sp0 + (-1648))) + (double)xi_ldf32(pnx_sp0 + (-1708)));
                xi_st32(pnx_sp0 + (-1732), (uint32_t)(t86));
                xi_st32(pnx_sp0 + (-1736), (uint32_t)(arg1 + 0x54u));
                xi_stf32(pnx_sp0 + (-1708), (float)((float)(double)(float)d87));
                xi_st32(pnx_sp0 + (-1740), (uint32_t)(cow_f2bits((double)(float)d87)));
                xi_st32(pnx_sp0 + (-1744), (uint32_t)(cow_f2bits((double)(float)d85)));
                xi_st32(pnx_sp0 + (-1748), (uint32_t)(arg1));
                xi_st32(pnx_sp0 + (1784), xi_ld32(pnx_sp0 + (-1748)));
                pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t86));
                loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b9c23:
                xi_st32(pnx_sp0 + (-1752), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1576))));
                t88 = xi_ld32(pnx_sp0 + (-1708));
                xi_st32(pnx_sp0 + (-1756), (uint32_t)(t88));
                t89 = xi_ld32(pnx_sp0 + (-1712));
                xi_st32(pnx_sp0 + (-1760), (uint32_t)(t89));
                xi_st32(pnx_sp0 + (-1764), (uint32_t)(ebx));
                xi_st32(pnx_sp0 + (-1768), (uint32_t)(arg1));
                xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1748)));
                pnx_gcall(0x102b93e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t89), (uint32_t)(uintptr_t)(t88), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1576))));
                loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b9c3c:
                t90 = xi_ld32(pnx_sp0 + (-1576)) + 1u;
                xi_st32(pnx_sp0 + (-1576), (uint32_t)(t90));
                t91 = xi_ld32(pnx_sp0 + (-1704));
                xi_st32(pnx_sp0 + (-1772), (uint32_t)(t91));
                t92 = 0x103c216cu + xi_ld32(pnx_sp0 + (-1680)) * 8u;
                xi_st32(pnx_sp0 + (-1776), (uint32_t)(t92));
                t93 = xi_ld32(pnx_sp0 + (-1688));
                xi_st32(pnx_sp0 + (-1780), (uint32_t)(t93));
                xi_st32(pnx_sp0 + (-1784), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1712))));
                xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1768)));
                (sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_inner_step((uint32_t)(uintptr_t)(pnx_sp0 + (-1712)), t93, t92, t91, pnx_st, pnx_top, 0u), 0u);
                loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b9c6b:
                t94 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(pnx_sp0 + (-1576)) * 0xcu - 0x620u;
                d95 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103c218cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0))) * (double)xi_ldf32(pnx_sp0 + (-1672))) + (double)xi_ldf32(pnx_sp0 + (-1712)));
                xi_st32(pnx_sp0 + (-1788), (uint32_t)(t94));
                xi_st32(pnx_sp0 + (-1792), (uint32_t)(arg1 + 0x54u));
                xi_stf32(pnx_sp0 + (-1712), (float)((float)(double)(float)d95));
                d96 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103c2190u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4))) * (double)xi_ldf32(pnx_sp0 + (-1672))) + (double)xi_ldf32(pnx_sp0 + (-1708)));
                xi_stf32(pnx_sp0 + (-1708), (float)((float)(double)(float)d96));
                xi_st32(pnx_sp0 + (-1796), (uint32_t)(cow_f2bits((double)(float)d96)));
                xi_st32(pnx_sp0 + (-1800), (uint32_t)(cow_f2bits((double)(float)d95)));
                xi_st32(pnx_sp0 + (-1804), (uint32_t)(arg1));
                xi_st32(pnx_sp0 + (1768), xi_ld32(pnx_sp0 + (-1804)));
                pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(cow_f2bits((double)(float)d96)));
                loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b9cb9:
                xi_st32(pnx_sp0 + (-1732), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1576))));
                t97 = xi_ld32(pnx_sp0 + (-1708));
                xi_st32(pnx_sp0 + (-1736), (uint32_t)(t97));
                t98 = xi_ld32(pnx_sp0 + (-1712));
                xi_st32(pnx_sp0 + (-1740), (uint32_t)(t98));
                xi_st32(pnx_sp0 + (-1744), (uint32_t)(ebx));
                xi_st32(pnx_sp0 + (-1748), (uint32_t)(arg1));
                xi_st32(pnx_sp0 + (1804), xi_ld32(pnx_sp0 + (-1728)));
                pnx_gcall(0x102b93e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t98), (uint32_t)(uintptr_t)(t97), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1576))));
                loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b9cd5:
                t99 = xi_ld32(pnx_sp0 + (-1576)) + 1u;
                xi_st32(pnx_sp0 + (-1576), (uint32_t)(t99));
                t100 = xi_ld32(pnx_sp0 + (-1700)) + 1u;
                xi_st32(pnx_sp0 + (-1704), (uint32_t)(t100));
                d101 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t100 * (double)xi_ldf32(pnx_sp0 + (-1684))) * (double)(XI_GLOBAL(float, 0x10329a08u)));
                xi_stf32(pnx_sp0 + (-1732), (float)((float)(double)(float)d101));
                t102 = 0x103c216cu + xi_ld32(pnx_sp0 + (-1680)) * 8u;
                xi_st32(pnx_sp0 + (-1736), (uint32_t)(t102));
                t103 = xi_ld32(pnx_sp0 + (-1688));
                xi_st32(pnx_sp0 + (-1740), (uint32_t)(t103));
                xi_st32(pnx_sp0 + (-1744), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1712))));
                xi_st32(pnx_sp0 + (1728), xi_ld32(pnx_sp0 + (-1728)));
                (sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_inner_step((uint32_t)(uintptr_t)(pnx_sp0 + (-1712)), t103, t102, cow_f2bits((double)(float)d101), pnx_st, pnx_top, 0u), 0u);
                loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b9d1c:
                t104 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(pnx_sp0 + (-1576)) * 0xcu - 0x620u;
                d105 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103c218cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0))) * (double)xi_ldf32(pnx_sp0 + (-1648))) + (double)xi_ldf32(pnx_sp0 + (-1712)));
                xi_st32(pnx_sp0 + (-1748), (uint32_t)(t104));
                xi_st32(pnx_sp0 + (-1752), (uint32_t)(arg1 + 0x54u));
                xi_stf32(pnx_sp0 + (-1712), (float)((float)(double)(float)d105));
                d106 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103c2190u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4))) * (double)xi_ldf32(pnx_sp0 + (-1648))) + (double)xi_ldf32(pnx_sp0 + (-1708)));
                xi_stf32(pnx_sp0 + (-1708), (float)((float)(double)(float)d106));
                xi_st32(pnx_sp0 + (-1756), (uint32_t)(cow_f2bits((double)(float)d106)));
                xi_st32(pnx_sp0 + (-1760), (uint32_t)(cow_f2bits((double)(float)d105)));
                xi_st32(pnx_sp0 + (-1764), (uint32_t)(arg1));
                xi_st32(pnx_sp0 + (1728), xi_ld32(pnx_sp0 + (-1764)));
                pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(cow_f2bits((double)(float)d105)));
                loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b9d6a:
                xi_st32(pnx_sp0 + (-1768), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1576))));
                t107 = xi_ld32(pnx_sp0 + (-1708));
                xi_st32(pnx_sp0 + (-1772), (uint32_t)(t107));
                t108 = xi_ld32(pnx_sp0 + (-1712));
                xi_st32(pnx_sp0 + (-1776), (uint32_t)(t108));
                xi_st32(pnx_sp0 + (-1780), (uint32_t)(ebx));
                xi_st32(pnx_sp0 + (-1784), (uint32_t)(arg1));
                xi_st32(pnx_sp0 + (1764), xi_ld32(pnx_sp0 + (-1764)));
                pnx_gcall(0x102b93e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t108), (uint32_t)(uintptr_t)(t107), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1576))));
                loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b9d83:
                xi_st32(pnx_sp0 + (-1788), (uint32_t)(arg2));
                xi_st32(pnx_sp0 + (-1792), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1576))));
                xi_st32(pnx_sp0 + (-1796), (uint32_t)(arg1));
                t109 = xi_ld32(pnx_sp0 + (-1576)) + 1u;
                xi_st32(pnx_sp0 + (-1576), (uint32_t)(t109));
                xi_st32(pnx_sp0 + (1764), xi_ld32(pnx_sp0 + (-1796)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (80))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t109));
                loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b9da6:
                t110 = xi_ld32(pnx_sp0 + (-1704));
                xi_st32(pnx_sp0 + (-1700), (uint32_t)(t110));
                if ((int32_t)(t110 - 1u) < (int32_t)xi_ld32(pnx_sp0 + (-1660)))
                {
                    ecx = xi_ld32(pnx_sp0 + (-1660));
                    loc_6a4 = t110;
                    loc_688_f = (double)xi_ldf32(pnx_sp0 + (-1672));
                    goto L_102b9ae6;
                }
            }
        }
E_102b9dc1:
        xi_st32(pnx_sp0 + (-1572), (uint32_t)(6u));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + xi_ld32(pnx_sp0 + (-1680)) * 4u + 0x134u)) >= 2)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1 + xi_ld32(pnx_sp0 + (-1680)) * 4u + 0x134u));
        }
        else
        {
E_102b9ddc:
            eax = 2u;
        }
E_102b9de1:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-1668))) + (0)) >= 2)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-1668))) + (0));
        }
        else
        {
E_102b9dec:
            ecx = 2u;
        }
E_102b9df1:
        t111 = xi_divs(eax, ecx);
        t112 = xi_mods(eax, ecx);
        t113 = xi_ld32(pnx_sp0 + (-1696)) + 1u;
        xi_st32(pnx_sp0 + (-1704), (uint32_t)(t113));
        xi_st32(pnx_sp0 + (-1700), (uint32_t)(t111));
        if (xi_ld32(pnx_sp0 + (-1696)) + 1u != xi_ld32(pnx_sp0 + (-1664)))
        {
            ecx = t113;
            edx = xi_ld32(pnx_sp0 + (-1664));
            loc_6a4 = t111;
            loc_6a8 = t113;
E_102b9ecc:
            d128 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(pnx_sp0 + (-1576)) * 0xcu - 0x62cu));
            xi_stf32(pnx_sp0 + (-1568), (float)((float)d128));
            d129 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(pnx_sp0 + (-1576)) * 0xcu - 0x628u));
            xi_stf32(pnx_sp0 + (-1564), (float)((float)d129));
            d130 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(pnx_sp0 + (-1576)) * 0xcu - 0x624u));
            xi_stf32(pnx_sp0 + (-1560), (float)((float)d130));
            *out_eax = xi_ld32(pnx_sp0 + (-1576)) * 3u;
            *out_ecx = ecx;
            t131 = xi_ld32(pnx_sp0 + (-1576));
            xi_st32(pnx_sp0 + (1796), xi_ld32(pnx_sp0 + (-1728)));
            t132 = (sqgxVertexShaderSelect_compute_indirect((uint32_t *)(uintptr_t)(out_eax)), 0u);
            t133 = (*out_ecx);
            eax = t132;
            ecx = t133;
            loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b9f05:
            if ((eax & 0x20000u) != 0u)
            {
                eax = eax & 0x20000u;
            }
            else
            {
E_102b9f10:
                d134 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(pnx_sp0 + (-1576)) * 0xcu - 0x3e0u));
                xi_stf32(pnx_sp0 + (-980), (float)((float)d134));
                d135 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(pnx_sp0 + (-1576)) * 0xcu - 0x3dcu));
                xi_stf32(pnx_sp0 + (-976), (float)((float)d135));
                d136 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(pnx_sp0 + (-1576)) * 0xcu - 0x3d8u));
                xi_stf32(pnx_sp0 + (-972), (float)((float)d136));
                eax = xi_ld32(pnx_sp0 + (-1576)) * 3u;
            }
E_102b9f44:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (1728), xi_ld32(pnx_sp0 + (-1728)));
            t137 = (sqgxVertexShaderSelect_compute_indirect((uint32_t *)(uintptr_t)(out_eax)), 0u);
            eax = t137;
            loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b9f49:
            if ((eax & 4u) == 0u)
            {
                ecx = xi_ld32(pnx_sp0 + (-1576));
            }
            else
            {
                ecx = xi_ld32(pnx_sp0 + (-1576));
E_102b9f59:
                d138 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, ecx * 8u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-400))));
                xi_stf32(pnx_sp0 + (-392), (float)((float)d138));
                d139 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, ecx * 8u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-396))));
                xi_stf32(pnx_sp0 + (-388), (float)((float)d139));
            }
E_102b9f78:
            if ((int32_t)xi_ld32(pnx_sp0 + (-1700)) >= 1)
            {
                eax = xi_ld32(pnx_sp0 + (-1700));
E_102b9f8c:
                xi_st32(pnx_sp0 + (-1696), (uint32_t)(eax));
                loc_6a0 = eax;
            }
            else
            {
E_102b9f81:
                xi_st32(pnx_sp0 + (-1696), (uint32_t)(1u));
                eax = 1u;
                loc_6a0 = 1u;
            }
E_102b9f90:
            t140 = eax * 3u + 3u;
            xi_st32(pnx_sp0 + (-1692), (uint32_t)(t140));
            t141 = xi_ld32(XI_PTR(unsigned char *, ecx * 0xcu + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1592))));
            xi_st32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t140 * 4u - 0x620u), (uint32_t)(t141));
            t142 = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(pnx_sp0 + (-1576)) * 0xcu - 0x634u));
            xi_st32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t140 * 4u - 0x61cu), (uint32_t)(t142));
            t143 = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(pnx_sp0 + (-1576)) * 0xcu - 0x630u));
            t144 = xi_ld32(pnx_sp0 + (-1576));
            xi_st32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t140 * 4u - 0x618u), (uint32_t)(t143));
            *out_eax = t140;
            *out_ecx = t144 * 3u;
            xi_st32(pnx_sp0 + (1728), xi_ld32(pnx_sp0 + (-1728)));
            t145 = (sqgxVertexShaderSelect_compute_indirect((uint32_t *)(uintptr_t)(out_eax)), 0u);
            t146 = (*out_ecx);
            eax = t145;
            ecx = t146;
            loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b9fdf:
            if ((eax & 0x20000u) != 0u)
            {
                eax = eax & 0x20000u;
                edx = 0u;
            }
            else
            {
E_102b9fea:
                t147 = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(pnx_sp0 + (-1576)) * 0xcu - 0x3ecu));
                t148 = xi_ld32(pnx_sp0 + (-1692));
                xi_st32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t148 * 4u - 0x3d4u), (uint32_t)(t147));
                t149 = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(pnx_sp0 + (-1576)) * 0xcu - 0x3e8u));
                xi_st32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t148 * 4u - 0x3d0u), (uint32_t)(t149));
                t150 = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(pnx_sp0 + (-1576)) * 0xcu - 0x3e4u));
                t151 = xi_ld32(pnx_sp0 + (-1576));
                xi_st32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t148 * 4u - 0x3ccu), (uint32_t)(t150));
                eax = t151 * 3u;
                ecx = t148;
                edx = t150;
            }
E_102ba036:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (1728), xi_ld32(pnx_sp0 + (-1728)));
            t152 = (sqgxVertexShaderSelect_compute_indirect((uint32_t *)(uintptr_t)(out_eax)), 0u);
            eax = t152;
            loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102ba03b:
            if ((eax & 4u) != 0u)
            {
E_102ba044:
                t153 = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(pnx_sp0 + (-1576)) * 8u - 0x198u));
                t154 = xi_ld32(pnx_sp0 + (-1696));
                xi_st32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t154 * 8u - 0x180u), (uint32_t)(t153));
                t155 = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(pnx_sp0 + (-1576)) * 8u - 0x194u));
                xi_st32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t154 * 8u - 0x17cu), (uint32_t)(t155));
            }
        }
        else
        {
            eax = t111;
            ecx = t113;
            edx = xi_ld32(pnx_sp0 + (-1664));
            loc_6a4 = t111;
            loc_6a8 = t113;
E_102b9e0d:
            if ((int32_t)eax >= 1)
            {
E_102b9e1d:
                xi_st32(pnx_sp0 + (-1696), (uint32_t)(eax));
                loc_6a0 = eax;
            }
            else
            {
E_102b9e12:
                xi_st32(pnx_sp0 + (-1696), (uint32_t)(1u));
                eax = 1u;
                loc_6a0 = 1u;
            }
E_102b9e21:
            t114 = eax * 3u + 3u;
            xi_st32(pnx_sp0 + (-1692), (uint32_t)(t114));
            d115 = (double)xi_ldf32(pnx_sp0 + (-1556));
            xi_stf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t114 * 4u - 0x620u), (float)((float)d115));
            d116 = (double)xi_ldf32(pnx_sp0 + (-1552));
            xi_stf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t114 * 4u - 0x61cu), (float)((float)d116));
            d117 = (double)xi_ldf32(pnx_sp0 + (-1548));
            xi_stf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t114 * 4u - 0x618u), (float)((float)d117));
            *out_eax = t114;
            *out_ecx = ecx;
            xi_st32(pnx_sp0 + (1728), xi_ld32(pnx_sp0 + (-1728)));
            t118 = (sqgxVertexShaderSelect_compute_indirect((uint32_t *)(uintptr_t)(out_eax)), 0u);
            t119 = (*out_ecx);
            eax = t118;
            ecx = t119;
            loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b9e58:
            if ((eax & 0x20000u) != 0u)
            {
                eax = eax & 0x20000u;
            }
            else
            {
E_102b9e63:
                t120 = xi_ld32(pnx_sp0 + (-1692));
                d121 = (double)xi_ldf32(pnx_sp0 + (-968));
                xi_stf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t120 * 4u - 0x3d4u), (float)((float)d121));
                d122 = (double)xi_ldf32(pnx_sp0 + (-964));
                xi_stf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t120 * 4u - 0x3d0u), (float)((float)d122));
                d123 = (double)xi_ldf32(pnx_sp0 + (-960));
                xi_stf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t120 * 4u - 0x3ccu), (float)((float)d123));
                eax = t120;
            }
E_102b9e91:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (1728), xi_ld32(pnx_sp0 + (-1728)));
            t124 = (sqgxVertexShaderSelect_compute_indirect((uint32_t *)(uintptr_t)(out_eax)), 0u);
            eax = t124;
            loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102b9e96:
            if ((eax & 4u) != 0u)
            {
E_102b9ea3:
                t125 = xi_ld32(pnx_sp0 + (-1696));
                d126 = (double)xi_ldf32(pnx_sp0 + (-384));
                xi_stf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t125 * 8u - 0x180u), (float)((float)d126));
                d127 = (double)xi_ldf32(pnx_sp0 + (-380));
                xi_stf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t125 * 8u - 0x17cu), (float)((float)d127));
            }
        }
E_102ba076:
        t156 = xi_ld32(pnx_sp0 + (-1648));
        xi_st32(pnx_sp0 + (-1732), (uint32_t)(t156));
        xi_st32(pnx_sp0 + (-1736), (uint32_t)(0x103c218cu));
        t157 = 0x103c216cu + xi_ld32(pnx_sp0 + (-1680)) * 8u;
        xi_st32(pnx_sp0 + (-1740), (uint32_t)(t157));
        xi_st32(pnx_sp0 + (-1744), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1712))));
        xi_st32(pnx_sp0 + (-1576), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (1728), xi_ld32(pnx_sp0 + (-1728)));
        (sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_inner_step((uint32_t)(uintptr_t)(pnx_sp0 + (-1712)), t157, 0x103c218cu, t156, pnx_st, pnx_top, 0u), 0u);
        loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102ba0a1:
        xi_st32(pnx_sp0 + (-1748), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1556))));
        xi_st32(pnx_sp0 + (-1752), (uint32_t)(arg1 + 0x54u));
        t158 = xi_ld32(pnx_sp0 + (-1708));
        xi_st32(pnx_sp0 + (-1756), (uint32_t)(t158));
        t159 = xi_ld32(pnx_sp0 + (-1712));
        xi_st32(pnx_sp0 + (-1760), (uint32_t)(t159));
        xi_st32(pnx_sp0 + (-1764), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (1728), xi_ld32(pnx_sp0 + (-1764)));
        pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1556))));
        loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102ba0c4:
        xi_st32(pnx_sp0 + (-1768), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1576))));
        t160 = xi_ld32(pnx_sp0 + (-1708));
        xi_st32(pnx_sp0 + (-1772), (uint32_t)(t160));
        t161 = xi_ld32(pnx_sp0 + (-1712));
        xi_st32(pnx_sp0 + (-1776), (uint32_t)(t161));
        xi_st32(pnx_sp0 + (-1780), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-1784), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (1764), xi_ld32(pnx_sp0 + (-1764)));
        pnx_gcall(0x102b93e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t161), (uint32_t)(uintptr_t)(t160), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1576))));
        loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102ba0dd:
        t162 = xi_ld32(pnx_sp0 + (-1576)) + 1u;
        xi_st32(pnx_sp0 + (-1576), (uint32_t)(t162));
        xi_st32(pnx_sp0 + (-1692), (uint32_t)(1u));
        if ((int32_t)xi_ld32(pnx_sp0 + (-1700)) <= 1)
        {
            loc_628 = t162;
            loc_69c = 1u;
        }
        else
        {
            ecx = xi_ld32(pnx_sp0 + (-1700));
            loc_628 = t162;
E_102ba104:
            d163 = (double)(float)(double)(int32_t)xi_ld32(pnx_sp0 + (-1700));
            xi_stf32(pnx_sp0 + (-1672), (float)((float)d163));
            loc_69c = 1u;
            loc_688_f = d163;
L_102ba10c: ;
E_102ba10c:
            xi_st32(pnx_sp0 + (-1732), (uint32_t)(ecx));
            d164 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)loc_69c / loc_688_f) + (double)xi_ldf32(pnx_sp0 + (-1640))) * (double)xi_ldf32(pnx_sp0 + (-1684)));
            xi_stf32(pnx_sp0 + (-1732), (float)((float)(double)(float)d164));
            xi_st32(pnx_sp0 + (-1736), (uint32_t)(0x103c218cu));
            t165 = 0x103c216cu + xi_ld32(pnx_sp0 + (-1680)) * 8u;
            xi_st32(pnx_sp0 + (-1740), (uint32_t)(t165));
            xi_st32(pnx_sp0 + (-1744), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1712))));
            xi_st32(pnx_sp0 + (1764), xi_ld32(pnx_sp0 + (-1728)));
            (sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_inner_step((uint32_t)(uintptr_t)(pnx_sp0 + (-1712)), t165, 0x103c218cu, cow_f2bits((double)(float)d164), pnx_st, pnx_top, 0u), 0u);
            loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102ba13b:
            t166 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(pnx_sp0 + (-1576)) * 0xcu - 0x620u;
            xi_st32(pnx_sp0 + (-1748), (uint32_t)(t166));
            xi_st32(pnx_sp0 + (-1752), (uint32_t)(arg1 + 0x54u));
            t167 = xi_ld32(pnx_sp0 + (-1708));
            xi_st32(pnx_sp0 + (-1756), (uint32_t)(t167));
            t168 = xi_ld32(pnx_sp0 + (-1712));
            xi_st32(pnx_sp0 + (-1760), (uint32_t)(t168));
            xi_st32(pnx_sp0 + (-1764), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (1728), xi_ld32(pnx_sp0 + (-1764)));
            pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t166));
            loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102ba15e:
            xi_st32(pnx_sp0 + (-1768), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1576))));
            t169 = xi_ld32(pnx_sp0 + (-1708));
            xi_st32(pnx_sp0 + (-1772), (uint32_t)(t169));
            t170 = xi_ld32(pnx_sp0 + (-1712));
            xi_st32(pnx_sp0 + (-1776), (uint32_t)(t170));
            xi_st32(pnx_sp0 + (-1780), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-1784), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (1764), xi_ld32(pnx_sp0 + (-1764)));
            pnx_gcall(0x102b93e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t170), (uint32_t)(uintptr_t)(t169), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-1576))));
            loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102ba177:
            t171 = xi_ld32(pnx_sp0 + (-1576)) + 1u;
            xi_st32(pnx_sp0 + (-1576), (uint32_t)(t171));
            t172 = xi_ld32(pnx_sp0 + (-1692)) + 1u;
            t173 = xi_ld32(pnx_sp0 + (-1692));
            xi_st32(pnx_sp0 + (-1692), (uint32_t)(t172));
            if ((int32_t)(t173 + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-1700)))
            {
                ecx = xi_ld32(pnx_sp0 + (-1700));
                loc_628 = t171;
                loc_69c = t172;
                loc_688_f = (double)xi_ldf32(pnx_sp0 + (-1672));
                goto L_102ba10c;
            }
            loc_628 = t171;
            loc_69c = t172;
        }
E_102ba19e:
        xi_st32(pnx_sp0 + (-1732), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-1736), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1576))));
        xi_st32(pnx_sp0 + (-1740), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-1576), (uint32_t)(loc_628 + 1u));
        xi_st32(pnx_sp0 + (1764), xi_ld32(pnx_sp0 + (-1740)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (80))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2));
        loc_678 = xi_ld32(pnx_sp0 + (-1656));
E_102ba1c1:
        t174 = xi_ld32(pnx_sp0 + (-1660)) - 2u;
        xi_st32(pnx_sp0 + (-1660), (uint32_t)(t174));
        t175 = xi_ld32(pnx_sp0 + (-1704));
        xi_st32(pnx_sp0 + (-1696), (uint32_t)(t175));
        t176 = xi_ld32(pnx_sp0 + (-1676)) - 1u;
        xi_st32(pnx_sp0 + (-1676), (uint32_t)(t176));
        if ((int32_t)xi_ld32(pnx_sp0 + (-1704)) < (int32_t)xi_ld32(pnx_sp0 + (-1664)))
        {
            loc_67c = t174;
            loc_6a0 = t175;
            loc_68c = t176;
            goto L_102b97b2;
        }
        loc_67c = t174;
        loc_6a0 = t175;
        loc_68c = t176;
E_102ba1ec:
        ecx = xi_ld32(pnx_sp0 + (-1644));
        loc_684 = xi_ld32(pnx_sp0 + (-1668));
        loc_698 = xi_ld32(pnx_sp0 + (-1688));
        loc_680 = xi_ld32(pnx_sp0 + (-1664));
        loc_694_f = (double)xi_ldf32(pnx_sp0 + (-1684));
    }
E_102ba1f0:
    xi_st32(pnx_sp0 + (-1668), (uint32_t)(loc_684 + 4u));
    xi_st32(pnx_sp0 + (-1688), (uint32_t)(loc_698 + 8u));
    xi_st32(pnx_sp0 + (-1656), (uint32_t)(loc_678 + 0xcu));
    xi_st32(pnx_sp0 + (-1644), (uint32_t)(ecx + 1u));
    if ((int32_t)ecx < 4)
    {
        edi = edi + 8u;
        loc_684 = loc_684 + 4u;
        loc_66c = ecx + 1u;
        ecx = ecx + 1u;
        loc_698 = loc_698 + 8u;
        loc_678 = loc_678 + 0xcu;
        goto L_102b972a;
    }
    loc_684 = loc_684 + 4u;
    loc_66c = ecx + 1u;
    loc_698 = loc_698 + 8u;
    loc_678 = loc_678 + 0xcu;
    goto L_102ba225;
L_102b97b2: ;
E_102b97b2:
    ecx = xi_ld32(pnx_sp0 + (-1680));
    loc_684 = xi_ld32(pnx_sp0 + (-1668));
    loc_66c = xi_ld32(pnx_sp0 + (-1644));
    loc_698 = xi_ld32(pnx_sp0 + (-1688));
    loc_680 = xi_ld32(pnx_sp0 + (-1664));
    loc_694_f = (double)xi_ldf32(pnx_sp0 + (-1684));
    loc_65c_f = (double)xi_ldf32(pnx_sp0 + (-1628));
    loc_660 = xi_ld32(pnx_sp0 + (-1632));
    loc_690 = xi_ld32(pnx_sp0 + (-1680));
    goto L_102b97b6;
}
