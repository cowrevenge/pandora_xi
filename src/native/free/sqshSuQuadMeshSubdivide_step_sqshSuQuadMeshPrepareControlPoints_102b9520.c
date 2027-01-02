/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b9520 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_102b9520.h"
#include "sqgxVertexShaderSelect_compute_indirect_10284ef0.h"
#include "sqshSuQuadMeshSubdivide_do_Normalize_102b93e0.h"
#include "sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_inner_step_102745d0.h"

/* not converted yet: sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_step_Sub */
#ifdef XI_JUDGE32
#include "sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_step_Sub_102ba250.h"
#ifdef XI_STACK
#define sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_step_Sub(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_step_Sub)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#else
#define sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_step_Sub(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_step_Sub)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#endif
#else
extern void sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_step_Sub(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_step_Sub(sp, ...) (sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_step_Sub)(__VA_ARGS__)
#endif
void sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints(uint32_t pnx_entry, struct o_102b9520_1 *arg1, uintptr_t arg2, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, struct o_102b7c10_9 *machine_ebx, struct o_102b9520_13 *machine_edi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_710 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1808)))
#define l_70c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1804)))
#define l_708 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1800)))
#define l_704 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1796)))
#define l_700 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1792)))
#define l_6fc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1788)))
#define l_6f8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1784)))
#define l_6f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1780)))
#define l_6f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1776)))
#define l_6ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1772)))
#define l_6e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1768)))
#define l_6e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1764)))
#define l_6e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1760)))
#define l_6dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1756)))
#define l_6d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1752)))
#define l_6d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1748)))
#define l_6d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1744)))
#define l_6cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1740)))
#define l_6c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1736)))
#define l_6c4 (*(float *)(uintptr_t)(xi_my + (-1732)))
#define l_6c0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1728)))
#define l_6bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1724)))
#define l_6b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1720)))
#define l_6b4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1716)))
#define l_6b0 (*(struct o_n23370 *)(uintptr_t)(xi_my + (-1712)))
#define l_6a8 (*(float *)(uintptr_t)(xi_my + (-1704)))
#define l_6a4 (*(float *)(uintptr_t)(xi_my + (-1700)))
#define l_6a0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1696)))
#define l_69c (*(uint32_t *)(uintptr_t)(xi_my + (-1692)))
#define l_698 (*(uintptr_t *)(uintptr_t)(xi_my + (-1688)))
#define l_694 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1684)))
#define l_690 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1680)))
#define l_68c (*(float *)(uintptr_t)(xi_my + (-1676)))
#define l_688 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1672)))
#define l_684 (*(uintptr_t *)(uintptr_t)(xi_my + (-1668)))
#define l_680 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1664)))
#define l_67c (*(float *)(uintptr_t)(xi_my + (-1660)))
#define l_678 (*(uintptr_t *)(uintptr_t)(xi_my + (-1656)))
#define l_674 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1652)))
#define l_670 (*(float *)(uintptr_t)(xi_my + (-1648)))
#define l_66c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1644)))
#define l_668 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1640)))
#define l_664 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1636)))
#define l_660 (*(uintptr_t **)(uintptr_t)(xi_my + (-1632)))
#define l_65c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1628)))
#define l_658 (*(struct o_n23369 *)(uintptr_t)(xi_my + (-1624)))
#define l_644 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1604)))
#define l_640 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1600)))
#define l_63c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1596)))
#define l_638 (*(struct o_n23375 *)(uintptr_t)(xi_my + (-1592)))
#else
    struct o_10005a40_v6732 l_710;
    struct o_10005a40_v6732 l_70c;
    struct o_10005a40_v6732 l_708;
    struct o_10005a40_v6732 l_704;
    struct o_10005a40_v6732 l_700;
    struct o_10005a40_v6732 l_6fc;
    struct o_10005a40_v6732 l_6f8;
    struct o_10005a40_v6732 l_6f4;
    struct o_10005a40_v6732 l_6f0;
    struct o_10005a40_v6732 l_6ec;
    struct o_10005a40_v6732 l_6e8;
    struct o_10005a40_v6732 l_6e4;
    struct o_100013c0_t3 l_6e0;
    struct o_100013c0_t3 l_6dc;
    struct o_10005a40_v6732 l_6d8;
    struct o_10005a40_v6732 l_6d4;
    struct o_10005a40_v6732 l_6d0;
    struct o_10005a40_v6732 l_6cc;
    struct o_10005a40_v6732 l_6c8;
    float l_6c4;
    struct o_100013c0_t3 l_6c0;
    struct o_10005a40_v6732 l_6bc;
    struct o_10005a40_v6732 l_6b8;
    struct o_10005a40_v6146 l_6b4;
    struct o_n23370 l_6b0;
    float l_6a8;
    float l_6a4;
    struct o_10005a40_v6146 l_6a0;
    uint32_t l_69c;
    uintptr_t l_698;
    struct o_10005a40_v6653 l_694;
    struct o_10005a40_v6146 l_690;
    float l_68c;
    struct o_10005a40_v6653 l_688;
    uintptr_t l_684;
    struct o_10005a40_v6146 l_680;
    float l_67c;
    uintptr_t l_678;
    struct o_100013c0_t3 l_674;
    float l_670;
    struct o_10005a40_v6146 l_66c;
    struct o_10005a40_v6653 l_668;
    struct o_100013c0_t3 l_664;
    uintptr_t *l_660;
    struct o_10005a40_v6653 l_65c;
    struct o_n23369 l_658;
    struct o_100013c0_t3 l_644;
    struct o_100013c0_t3 l_640;
    struct o_100013c0_t3 l_63c;
    struct o_n23375 l_638;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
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
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_628;
    double loc_65c_f;
    uintptr_t loc_660;
    uint32_t loc_664;
    double loc_668_f;
    uintptr_t loc_66c;
    double loc_670_f;
    uint32_t loc_674;
    uintptr_t loc_678;
    uintptr_t loc_67c;
    uintptr_t loc_680;
    uintptr_t loc_684;
    double loc_688_f;
    uintptr_t loc_68c;
    uintptr_t loc_690;
    double loc_694_f;
    uintptr_t loc_698;
    uint32_t loc_69c;
    uintptr_t loc_6a0;
    uintptr_t loc_6a4;
    uintptr_t loc_6a8;
    double loc_6ac_f;
    double loc_6b0_f;
    uintptr_t loc_6b4;
    uintptr_t loc_6b8;
    uintptr_t loc_6bc;
    uint32_t loc_6c0;
    uint32_t sf;
    struct o_102b7c10_9 *t1;
    uintptr_t t10;
    uintptr_t t100;
    struct o_102b9520_13 *t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uint32_t t112;
    uintptr_t t113;
    uint32_t t114;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uint32_t t120;
    uintptr_t t124;
    uintptr_t t125;
    uint32_t t13;
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t137;
    uintptr_t t14;
    uint32_t t140;
    uint32_t t141;
    uint32_t t142;
    uint32_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uint32_t t147;
    uint32_t t148;
    uint32_t t149;
    struct o_10003640_1 *t15;
    uint32_t t150;
    uintptr_t t151;
    uintptr_t t152;
    uint32_t t153;
    uintptr_t t154;
    uint32_t t155;
    uintptr_t t156;
    struct o_102b9520_13 *t157;
    uint32_t t158;
    uint32_t t159;
    uintptr_t t16;
    uintptr_t t160;
    uintptr_t t161;
    uintptr_t t162;
    struct o_102b9520_13 *t165;
    uintptr_t t166;
    uint32_t t167;
    uint32_t t168;
    uintptr_t t169;
    uintptr_t t17;
    uintptr_t t170;
    uintptr_t t171;
    uint32_t t172;
    uint32_t t173;
    uintptr_t t174;
    uintptr_t t175;
    uintptr_t t176;
    uint32_t t177;
    uint32_t t178;
    uint32_t t179;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t *t28;
    uintptr_t t29;
    uint32_t t3;
    struct o_102b9520_13 *t30;
    uintptr_t t38;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uint32_t t50;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uint32_t t59;
    uintptr_t t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t63;
    uintptr_t t64;
    uint32_t t65;
    uint32_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    struct o_102b9520_13 *t74;
    uintptr_t t75;
    uintptr_t t78;
    uintptr_t t79;
    uint32_t t8;
    uintptr_t t80;
    struct o_102b9520_13 *t83;
    uintptr_t t84;
    struct o_10003640_1 *t86;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    struct o_102b9520_13 *t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_6b8.f_0;
            in_esi = l_6b4.f_0;
            *out_edi = l_6b8.f_0;
            *out_esi = l_6b4.f_0;
            goto E_102b9540;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_6a0 = l_6a0.f_0;
            loc_698 = l_698;
            loc_694_f = l_694.f_0;
            loc_68c = *(uint32_t *)&l_68c;
            loc_684 = l_684;
            loc_680 = l_680.f_0;
            loc_67c = *(uint32_t *)&l_67c;
            loc_678 = l_678;
            loc_674 = l_674.f_0;
            loc_66c = l_66c.f_0;
            loc_664 = l_664.f_0;
            goto E_102b9548;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            loc_6c0 = l_6c0.f_0;
            loc_6bc = l_6bc.f_0;
            loc_6b8 = l_6b8.f_0;
            loc_6b4 = l_6b4.f_0;
            loc_6a0 = l_6a0.f_0;
            loc_698 = l_698;
            loc_694_f = l_694.f_0;
            loc_68c = *(uint32_t *)&l_68c;
            loc_684 = l_684;
            loc_680 = l_680.f_0;
            loc_67c = *(uint32_t *)&l_67c;
            loc_678 = l_678;
            loc_674 = l_674.f_0;
            loc_66c = l_66c.f_0;
            loc_664 = l_664.f_0;
            goto E_102b954a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            goto E_102b955a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            goto E_102b956b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            goto E_102b957c;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            goto E_102b9589;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            goto E_102b9595;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            goto E_102b95a1;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            goto E_102b95ad;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            goto E_102b95d2;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            goto E_102b95e5;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            goto E_102b960a;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            goto E_102b9620;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            goto E_102b9648;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            zf = in_zf;
            sf = in_sf;
            goto E_102b965e;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_102b9686;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_102b969f;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_102b96c5;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_102b96cd;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_68c = *(uint32_t *)&l_68c;
            goto E_102b96da;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_68c = *(uint32_t *)&l_68c;
            goto E_102b96ed;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_68c = *(uint32_t *)&l_68c;
            goto E_102b9706;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_6a0 = l_6a0.f_0;
            loc_698 = l_698;
            loc_694_f = l_694.f_0;
            loc_68c = *(uint32_t *)&l_68c;
            loc_684 = l_684;
            loc_680 = l_680.f_0;
            loc_67c = *(uint32_t *)&l_67c;
            loc_678 = l_678;
            loc_66c = l_66c.f_0;
            goto E_102b972a;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_6a0 = l_6a0.f_0;
            loc_698 = l_698;
            loc_694_f = l_694.f_0;
            loc_68c = *(uint32_t *)&l_68c;
            loc_684 = l_684;
            loc_680 = l_680.f_0;
            loc_67c = *(uint32_t *)&l_67c;
            loc_678 = l_678;
            loc_66c = l_66c.f_0;
            goto E_102b973a;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_6a0 = l_6a0.f_0;
            loc_698 = l_698;
            loc_694_f = l_694.f_0;
            loc_68c = *(uint32_t *)&l_68c;
            loc_684 = l_684;
            loc_680 = l_680.f_0;
            loc_67c = *(uint32_t *)&l_67c;
            loc_678 = l_678;
            loc_66c = l_66c.f_0;
            goto E_102b9745;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_6a0 = l_6a0.f_0;
            loc_698 = l_698;
            loc_694_f = l_694.f_0;
            loc_68c = *(uint32_t *)&l_68c;
            loc_684 = l_684;
            loc_680 = l_680.f_0;
            loc_67c = *(uint32_t *)&l_67c;
            loc_678 = l_678;
            loc_66c = l_66c.f_0;
            goto E_102b9749;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_698 = l_698;
            loc_694_f = l_694.f_0;
            loc_68c = *(uint32_t *)&l_68c;
            loc_684 = l_684;
            loc_680 = l_680.f_0;
            loc_67c = *(uint32_t *)&l_67c;
            loc_678 = l_678;
            loc_66c = l_66c.f_0;
            goto E_102b9767;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_698 = l_698;
            loc_694_f = l_694.f_0;
            loc_68c = *(uint32_t *)&l_68c;
            loc_684 = l_684;
            loc_680 = l_680.f_0;
            loc_67c = *(uint32_t *)&l_67c;
            loc_678 = l_678;
            loc_66c = l_66c.f_0;
            loc_65c_f = l_65c.f_0;
            goto E_102b9780;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_698 = l_698;
            loc_694_f = l_694.f_0;
            loc_68c = *(uint32_t *)&l_68c;
            loc_684 = l_684;
            loc_680 = l_680.f_0;
            loc_67c = *(uint32_t *)&l_67c;
            loc_678 = l_678;
            loc_66c = l_66c.f_0;
            loc_65c_f = l_65c.f_0;
            goto E_102b9785;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_698 = l_698;
            loc_694_f = l_694.f_0;
            loc_68c = *(uint32_t *)&l_68c;
            loc_684 = l_684;
            loc_680 = l_680.f_0;
            loc_67c = *(uint32_t *)&l_67c;
            loc_678 = l_678;
            loc_66c = l_66c.f_0;
            loc_660 = (uintptr_t)l_660;
            loc_65c_f = l_65c.f_0;
            goto E_102b9798;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_698 = l_698;
            loc_694_f = l_694.f_0;
            loc_68c = *(uint32_t *)&l_68c;
            loc_684 = l_684;
            loc_680 = l_680.f_0;
            loc_67c = *(uint32_t *)&l_67c;
            loc_678 = l_678;
            loc_66c = l_66c.f_0;
            loc_660 = (uintptr_t)l_660;
            loc_65c_f = l_65c.f_0;
            goto E_102b979d;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_6a0 = l_6a0.f_0;
            loc_68c = *(uint32_t *)&l_68c;
            loc_67c = *(uint32_t *)&l_67c;
            loc_678 = l_678;
            goto E_102b97b2;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_6a0 = l_6a0.f_0;
            loc_698 = l_698;
            loc_694_f = l_694.f_0;
            loc_690 = l_690.f_0;
            loc_68c = *(uint32_t *)&l_68c;
            loc_684 = l_684;
            loc_680 = l_680.f_0;
            loc_67c = *(uint32_t *)&l_67c;
            loc_678 = l_678;
            loc_66c = l_66c.f_0;
            loc_660 = (uintptr_t)l_660;
            loc_65c_f = l_65c.f_0;
            goto E_102b97b6;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b97e8;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_6b0_f = l_6b0.f_0;
            loc_6ac_f = *((float *)&l_6b0.f_4);
            loc_678 = l_678;
            loc_670_f = l_670;
            loc_668_f = l_668.f_0;
            goto E_102b982b;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_6b0_f = l_6b0.f_0;
            loc_6ac_f = *((float *)&l_6b0.f_4);
            loc_678 = l_678;
            loc_670_f = l_670;
            loc_668_f = l_668.f_0;
            goto E_102b9891;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b98b4;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_6b0_f = l_6b0.f_0;
            loc_6ac_f = *((float *)&l_6b0.f_4);
            loc_678 = l_678;
            loc_670_f = l_670;
            loc_668_f = l_668.f_0;
            loc_628 = *(uintptr_t *)((unsigned char *)&l_638 + 16);
            goto E_102b98b7;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b98d0;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9905;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9928;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9941;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            loc_628 = *(uintptr_t *)((unsigned char *)&l_638 + 16);
            goto E_102b995e;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            loc_628 = *(uintptr_t *)((unsigned char *)&l_638 + 16);
            goto E_102b9963;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            loc_628 = *(uintptr_t *)((unsigned char *)&l_638 + 16);
            goto E_102b996e;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            loc_628 = *(uintptr_t *)((unsigned char *)&l_638 + 16);
            goto E_102b9973;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_6a4 = *(uint32_t *)&l_6a4;
            loc_678 = l_678;
            loc_628 = *(uintptr_t *)((unsigned char *)&l_638 + 16);
            goto E_102b998b;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_6a4 = *(uint32_t *)&l_6a4;
            loc_69c = l_69c;
            loc_688_f = l_688.f_0;
            loc_678 = l_678;
            loc_628 = *(uintptr_t *)((unsigned char *)&l_638 + 16);
            goto E_102b9993;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b99bb;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b99de;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b99f7;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_6a4 = *(uint32_t *)&l_6a4;
            loc_69c = l_69c;
            loc_678 = l_678;
            loc_628 = *(uintptr_t *)((unsigned char *)&l_638 + 16);
            goto E_102b9a1e;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9a47;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9a6a;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9a83;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9aa6;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9ab8;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9ac9;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_6a8 = *(uint32_t *)&l_6a8;
            loc_6a4 = *(uint32_t *)&l_6a4;
            loc_688_f = l_688.f_0;
            loc_678 = l_678;
            goto E_102b9ae6;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9b27;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9b75;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9b8e;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9bcf;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9c23;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9c3c;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9c6b;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9cb9;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9cd5;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9d1c;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9d6a;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9d83;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9da6;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_6a4 = *(uint32_t *)&l_6a4;
            loc_678 = l_678;
            goto E_102b9dc1;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_6a4 = *(uint32_t *)&l_6a4;
            loc_678 = l_678;
            goto E_102b9ddc;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_6a4 = *(uint32_t *)&l_6a4;
            loc_678 = l_678;
            goto E_102b9de1;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_6a4 = *(uint32_t *)&l_6a4;
            loc_678 = l_678;
            goto E_102b9dec;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_6a4 = *(uint32_t *)&l_6a4;
            loc_678 = l_678;
            goto E_102b9df1;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_6a8 = *(uint32_t *)&l_6a8;
            loc_6a4 = *(uint32_t *)&l_6a4;
            loc_678 = l_678;
            goto E_102b9e0d;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_6a8 = *(uint32_t *)&l_6a8;
            loc_6a4 = *(uint32_t *)&l_6a4;
            loc_678 = l_678;
            goto E_102b9e12;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_6a8 = *(uint32_t *)&l_6a8;
            loc_6a4 = *(uint32_t *)&l_6a4;
            loc_678 = l_678;
            goto E_102b9e1d;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_6a8 = *(uint32_t *)&l_6a8;
            loc_6a4 = *(uint32_t *)&l_6a4;
            loc_6a0 = l_6a0.f_0;
            loc_678 = l_678;
            goto E_102b9e21;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9e58;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9e63;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9e91;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9e96;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9ea3;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_6a8 = *(uint32_t *)&l_6a8;
            loc_6a4 = *(uint32_t *)&l_6a4;
            loc_678 = l_678;
            goto E_102b9ecc;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9f05;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9f10;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9f44;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9f49;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9f59;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9f78;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9f81;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9f8c;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_6a0 = l_6a0.f_0;
            loc_678 = l_678;
            goto E_102b9f90;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9fdf;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102b9fea;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102ba036;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102ba03b;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102ba044;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102ba076;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102ba0a1;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102ba0c4;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102ba0dd;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            loc_628 = *(uintptr_t *)((unsigned char *)&l_638 + 16);
            goto E_102ba104;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_69c = l_69c;
            loc_688_f = l_688.f_0;
            loc_678 = l_678;
            loc_628 = *(uintptr_t *)((unsigned char *)&l_638 + 16);
            goto E_102ba10c;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102ba13b;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102ba15e;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102ba177;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_69c = l_69c;
            loc_678 = l_678;
            loc_628 = *(uintptr_t *)((unsigned char *)&l_638 + 16);
            goto E_102ba19e;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_678 = l_678;
            goto E_102ba1c1;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_6a0 = l_6a0.f_0;
            loc_68c = *(uint32_t *)&l_68c;
            loc_67c = *(uint32_t *)&l_67c;
            loc_678 = l_678;
            goto E_102ba1ec;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_6a0 = l_6a0.f_0;
            loc_698 = l_698;
            loc_694_f = l_694.f_0;
            loc_68c = *(uint32_t *)&l_68c;
            loc_684 = l_684;
            loc_680 = l_680.f_0;
            loc_67c = *(uint32_t *)&l_67c;
            loc_678 = l_678;
            loc_66c = l_66c.f_0;
            goto E_102ba1f0;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_6a0 = l_6a0.f_0;
            loc_698 = l_698;
            loc_694_f = l_694.f_0;
            loc_68c = *(uint32_t *)&l_68c;
            loc_684 = l_684;
            loc_680 = l_680.f_0;
            loc_67c = *(uint32_t *)&l_67c;
            loc_678 = l_678;
            loc_66c = l_66c.f_0;
            goto E_102ba225;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_6a0 = l_6a0.f_0;
            loc_698 = l_698;
            loc_694_f = l_694.f_0;
            loc_68c = *(uint32_t *)&l_68c;
            loc_684 = l_684;
            loc_680 = l_680.f_0;
            loc_67c = *(uint32_t *)&l_67c;
            loc_678 = l_678;
            loc_674 = l_674.f_0;
            loc_66c = l_66c.f_0;
            loc_664 = l_664.f_0;
            goto E_102ba244;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_6b8 = l_6b8.f_0;
            loc_6b4 = l_6b4.f_0;
            loc_6a0 = l_6a0.f_0;
            loc_698 = l_698;
            loc_694_f = l_694.f_0;
            loc_68c = *(uint32_t *)&l_68c;
            loc_684 = l_684;
            loc_680 = l_680.f_0;
            loc_67c = *(uint32_t *)&l_67c;
            loc_678 = l_678;
            loc_674 = l_674.f_0;
            loc_66c = l_66c.f_0;
            loc_664 = l_664.f_0;
            goto E_102ba246;
        default:
            break;
    }
    l_6b4.f_0 = in_esi;
    l_6b8.f_0 = in_edi;
    l_664.f_0 = 0u;
    if (((int32_t)arg1->f_48) <= 0)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        loc_6b4 = in_esi;
        loc_6b8 = in_edi;
    }
    else
    {
        eax = arg1->f_48;
    E_102b9540:;
        l_6bc.f_0 = in_ebx;
        l_6c0.f_0 = in_ebp;
        l_674.f_0 = 0u;
        edx = in_edx;
        loc_6b4 = in_esi;
        loc_6b8 = in_edi;
        loc_664 = 0u;
        loc_6bc = in_ebx;
        loc_6c0 = in_ebp;
        loc_674 = 0u;
        loc_68c = *(uint32_t *)&l_68c;
        loc_684 = l_684;
        loc_66c = l_66c.f_0;
        loc_698 = l_698;
        loc_678 = l_678;
        loc_680 = l_680.f_0;
        loc_6a0 = l_6a0.f_0;
        loc_694_f = (double)l_694.f_0;
        loc_67c = *(uint32_t *)&l_67c;
    L_102b954a:;
    E_102b954a:;
        t1 = (struct o_102b7c10_9 *)XI_NARROW(loc_674 + arg1->f_4c);
        *(uint32_t *)&l_6c4 = (uint32_t)(uintptr_t)t1;
        l_6c8.f_0 = (uintptr_t)arg1;
        *out_ecx = loc_674;
        *out_edx = (uint32_t)edx;
        XI_CALL_AT(-1724, (uintptr_t)c_102b7ed0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)t1, (uintptr_t)loc_6c0);
        t2 = (*out_ecx);
        t3 = (uint32_t)(*out_edx);
        ecx = t2;
        edx = t3;
        ebx = (uintptr_t)t1;
    E_102b955a:;
        l_6cc.f_0 = (uintptr_t)((struct o_102b7c10_v143 *)ebx);
        l_6d0.f_0 = (uintptr_t)arg1;
        *out_edx = (uint32_t)edx;
        t4 = g_103c214c[(int32_t)(((struct o_102b7c10_v143 *)ebx)->f_24)];
        {
            l_6c8.f_0 = l_6c8.f_0;
            *(uint32_t *)&l_6c4 = *(uint32_t *)&l_6c4;
            l_6c0.f_0 = l_6c0.f_0;
            l_6bc.f_0 = l_6bc.f_0;
            l_6b8.f_0 = l_6b8.f_0;
            l_6b4.f_0 = l_6b4.f_0;
            *(uint32_t *)&l_6b0.f_0 = *(uint32_t *)&l_6b0.f_0;
            *(uint32_t *)&(*((float *)&l_6b0.f_4)) = *(uint32_t *)&(*((float *)&l_6b0.f_4));
            *(uint32_t *)&l_6a8 = *(uint32_t *)&l_6a8;
            *(uint32_t *)&l_6a4 = *(uint32_t *)&l_6a4;
            l_6a0.f_0 = l_6a0.f_0;
            l_69c = l_69c;
            l_698 = l_698;
            *(uint32_t *)&l_694.f_0 = *(uint32_t *)&l_694.f_0;
            l_690.f_0 = l_690.f_0;
            *(uint32_t *)&l_68c = *(uint32_t *)&l_68c;
            *(uint32_t *)&l_688.f_0 = *(uint32_t *)&l_688.f_0;
            l_684 = l_684;
            l_680.f_0 = l_680.f_0;
            *(uint32_t *)&l_67c = *(uint32_t *)&l_67c;
            l_678 = l_678;
            l_674.f_0 = l_674.f_0;
            *(uint32_t *)&l_670 = *(uint32_t *)&l_670;
            l_66c.f_0 = l_66c.f_0;
            *(uint32_t *)&l_668.f_0 = *(uint32_t *)&l_668.f_0;
            l_664.f_0 = l_664.f_0;
            l_660 = l_660;
            *(uint32_t *)&l_65c.f_0 = *(uint32_t *)&l_65c.f_0;
            l_658.f_0_4 = l_658.f_0_4;
            ((struct o_n23362 *)&l_658.a_0_12[0].p_4)->f_0_4 = ((struct o_n23362 *)&l_658.a_0_12[0].p_4)->f_0_4;
            ((struct o_n23362 *)&l_658.a_0_12[0].p_8)->f_0_4 = ((struct o_n23362 *)&l_658.a_0_12[0].p_8)->f_0_4;
            ((struct o_100013c0_t3 *)&l_658.p_c)->f_0 = ((struct o_100013c0_t3 *)&l_658.p_c)->f_0;
            ((struct o_100013c0_t3 *)&l_658.p_10)->f_0 = ((struct o_100013c0_t3 *)&l_658.p_10)->f_0;
            l_644.f_0 = l_644.f_0;
            l_640.f_0 = l_640.f_0;
            l_63c.f_0 = l_63c.f_0;
            l_638.f_0_4 = l_638.f_0_4;
            ((struct o_n23363 *)&l_638.a_0_12[0].p_4)->f_0_4 = ((struct o_n23363 *)&l_638.a_0_12[0].p_4)->f_0_4;
            ((struct o_n23364 *)&l_638.a_0_12[0].p_8)->f_0_4 = ((struct o_n23364 *)&l_638.a_0_12[0].p_8)->f_0_4;
            ((struct o_n23365 *)&l_638.p_c)->f_0_4 = ((struct o_n23365 *)&l_638.p_c)->f_0_4;
            *(uintptr_t *)((unsigned char *)&l_638 + 16) = *(uintptr_t *)((unsigned char *)&l_638 + 16);
            ((struct o_n23366 *)&l_638.p_14)->f_0_4 = ((struct o_n23366 *)&l_638.p_14)->f_0_4;
            *(uint32_t *)&((struct o_n23367 *)&l_638.p_18)->f_0_4 = *(uint32_t *)&((struct o_n23367 *)&l_638.p_18)->f_0_4;
            *(uint32_t *)&((float *)&l_638.p_1c)[0] = *(uint32_t *)&((float *)&l_638.p_1c)[0];
            *(uint32_t *)&((float *)&l_638.p_20)[0] = *(uint32_t *)&((float *)&l_638.p_20)[0];
            *(uint32_t *)&((struct o_n23368 *)&l_638.p_24)->f_0 = *(uint32_t *)&((struct o_n23368 *)&l_638.p_24)->f_0;
            *(uint32_t *)&((struct o_10005a40_v6653 *)&l_638.p_28)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_638.p_28)->f_0;
            *(uint32_t *)&((struct o_10005a40_v6653 *)&l_638.p_2c)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_638.p_2c)->f_0;
            ((struct o_100013c0_t3 *)&l_638.p_30)->f_0 = ((struct o_100013c0_t3 *)&l_638.p_30)->f_0;
            ((struct o_100013c0_t3 *)&l_638.p_34)->f_0 = ((struct o_100013c0_t3 *)&l_638.p_34)->f_0;
            ((struct o_100013c0_t3 *)&l_638.p_38)->f_0 = ((struct o_100013c0_t3 *)&l_638.p_38)->f_0;
            ((struct o_100013c0_t3 *)&l_638.p_3c)->f_0 = ((struct o_100013c0_t3 *)&l_638.p_3c)->f_0;
            ((struct o_100013c0_t3 *)&l_638.p_40)->f_0 = ((struct o_100013c0_t3 *)&l_638.p_40)->f_0;
            ((struct o_100013c0_t3 *)&l_638.p_44)->f_0 = ((struct o_100013c0_t3 *)&l_638.p_44)->f_0;
            ((struct o_100013c0_t3 *)&l_638.p_48)->f_0 = ((struct o_100013c0_t3 *)&l_638.p_48)->f_0;
            ((struct o_100013c0_t3 *)&l_638.p_4c)->f_0 = ((struct o_100013c0_t3 *)&l_638.p_4c)->f_0;
            ((struct o_100013c0_t3 *)&l_638.p_50)->f_0 = ((struct o_100013c0_t3 *)&l_638.p_50)->f_0;
            ((struct o_100013c0_t3 *)&l_638.p_54)->f_0 = ((struct o_100013c0_t3 *)&l_638.p_54)->f_0;
            ((struct o_100013c0_t3 *)&l_638.p_58)->f_0 = ((struct o_100013c0_t3 *)&l_638.p_58)->f_0;
            ((struct o_100013c0_t3 *)&l_638.p_5c)->f_0 = ((struct o_100013c0_t3 *)&l_638.p_5c)->f_0;
            ((struct o_100013c0_t3 *)&l_638.p_60)->f_0 = ((struct o_100013c0_t3 *)&l_638.p_60)->f_0;
            ((struct o_100013c0_t3 *)&l_638.p_64)->f_0 = ((struct o_100013c0_t3 *)&l_638.p_64)->f_0;
            ((struct o_100013c0_t3 *)&l_638.p_68)->f_0 = ((struct o_100013c0_t3 *)&l_638.p_68)->f_0;
            ((struct o_100013c0_t3 *)&l_638.p_6c)->f_0 = ((struct o_100013c0_t3 *)&l_638.p_6c)->f_0;
            ((struct o_100013c0_t3 *)&l_638.p_70)->f_0 = ((struct o_100013c0_t3 *)&l_638.p_70)->f_0;
            ((struct o_100013c0_t3 *)&l_638.p_74)->f_0 = ((struct o_100013c0_t3 *)&l_638.p_74)->f_0;
            ((struct o_100013c0_t3 *)&l_638.p_78)->f_0 = ((struct o_100013c0_t3 *)&l_638.p_78)->f_0;
            (sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_step_Sub(-1748, 0x0u, (uintptr_t)arg1, (uintptr_t)((struct o_102b7c10_v143 *)ebx), (*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t5 = (uint32_t)(*out_edx);
        edx = t5;
        ebp = t4;
    E_102b956b:;
        if (arg1->a_134[0] == 0)
        {
            loc_68c = *(uint32_t *)&l_68c;
            loc_684 = l_684;
            loc_66c = l_66c.f_0;
            loc_698 = l_698;
            loc_678 = l_678;
            loc_680 = l_680.f_0;
            loc_6a0 = l_6a0.f_0;
            loc_694_f = (double)l_694.f_0;
            loc_67c = *(uint32_t *)&l_67c;
        }
        else
        {
            eax = arg1->a_134[0];
        E_102b957c:;
            if (eax != 1u)
            {
                goto L_102b96cd;
            }
        E_102b9589:;
            if (arg1->f_138 != 1u)
            {
                goto L_102b96cd;
            }
        E_102b9595:;
            if (arg1->f_13c != 1u)
            {
                goto L_102b96cd;
            }
        E_102b95a1:;
            if (arg1->f_140 != 1u)
            {
                goto L_102b96cd;
            }
        E_102b95ad:;
            *(uintptr_t *)((unsigned char *)&l_638 + 16) = 0u;
            *(uint32_t *)&l_6c4 = (uint32_t)(uintptr_t)(((struct o_n23367 *)&l_638.p_18));
            l_6c8.f_0 = (uintptr_t)(&arg1->p_54);
            l_6cc.f_0 = 0u;
            l_6d0.f_0 = 0u;
            l_6d4.f_0 = (uintptr_t)arg1;
            ((struct o_n23366 *)&l_638.p_14)->f_0_4 = 5u;
            *out_eax = eax;
            t6 = XI_CALL_AT(-1748, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)(((struct o_n23367 *)&l_638.p_18)), (uintptr_t)0u, 0u);
            t7 = (uintptr_t)((void *)(*out_ecx));
            eax = t6;
            ecx = t7;
        E_102b95d2:;
            l_6d8.f_0 = (uintptr_t)(((unsigned char *)&l_638 + 16));
            l_6dc.f_0 = 0u;
            l_6e0.f_0 = 0u;
            l_6e4.f_0 = (uintptr_t)((struct o_102b7c10_v152 *)ebx);
            l_6e8.f_0 = (uintptr_t)arg1;
            *out_edx = (uintptr_t)(((unsigned char *)&l_638 + 16));
            (sqshSuQuadMeshSubdivide_do_Normalize(((void *)(*out_ecx)), 0u, (struct o_102b93e0_2 *)(((unsigned char *)&l_638 + 16)), (struct o_102b93e0_3 *)arg1, ((struct o_102b7c10_v152 *)ebx), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t8 = (uint32_t)(*out_edx);
            edx = t8;
        E_102b95e5:;
            t9 = (uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)) + 1u;
            *(uintptr_t *)((unsigned char *)&l_638 + 16) = t9;
            t10 = (uintptr_t)(&((struct o_n23367 *)&l_638.p_18)->a_0_12[(int32_t)((uint32_t)t9)]);
            l_6ec.f_0 = t10;
            l_6f0.f_0 = (uintptr_t)(&arg1->p_54);
            l_6f4.f_0 = 0u;
            l_6f8.f_0 = 0x3f800000u;
            l_6fc.f_0 = (uintptr_t)arg1;
            *out_eax = (uint32_t)t9 * 3u;
            t11 = XI_CALL_AT(-1788, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)t10, (uintptr_t)0u, 0u);
            t12 = (uintptr_t)((void *)(*out_ecx));
            eax = t11;
            ecx = t12;
        E_102b960a:;
            l_700.f_0 = (uintptr_t)(((unsigned char *)&l_638 + 16));
            l_704.f_0 = 0u;
            l_708.f_0 = 0x3f800000u;
            l_70c.f_0 = (uintptr_t)((struct o_102b7c10_v152 *)ebx);
            l_710.f_0 = (uintptr_t)arg1;
            *out_edx = (uintptr_t)(((unsigned char *)&l_638 + 16));
            (sqshSuQuadMeshSubdivide_do_Normalize(((void *)(*out_ecx)), 0u, (struct o_102b93e0_2 *)(((unsigned char *)&l_638 + 16)), (struct o_102b93e0_3 *)arg1, ((struct o_102b7c10_v152 *)ebx), 0x3f800000u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t13 = (uint32_t)(*out_edx);
            edx = t13;
        E_102b9620:;
            t14 = (uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)) + 1u;
            *(uintptr_t *)((unsigned char *)&l_638 + 16) = t14;
            t15 = &((struct o_n23367 *)&l_638.p_18)->a_0_12[(int32_t)((uint32_t)t14)];
            *(uint32_t *)&l_6c4 = (uint32_t)(uintptr_t)t15;
            l_6c8.f_0 = (uintptr_t)(&arg1->p_54);
            l_6cc.f_0 = 0x3f800000u;
            l_6d0.f_0 = 0u;
            l_6d4.f_0 = (uintptr_t)arg1;
            *out_eax = (uint32_t)t14 * 3u;
            t16 = XI_CALL_AT(-1748, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)t15, (uintptr_t)0u, 0u);
            t17 = (uintptr_t)((void *)(*out_ecx));
            eax = t16;
            ecx = t17;
        E_102b9648:;
            l_6d8.f_0 = (uintptr_t)(((unsigned char *)&l_638 + 16));
            l_6dc.f_0 = 0x3f800000u;
            l_6e0.f_0 = 0u;
            l_6e4.f_0 = (uintptr_t)((struct o_102b7c10_v152 *)ebx);
            l_6e8.f_0 = (uintptr_t)arg1;
            *out_edx = (uintptr_t)(((unsigned char *)&l_638 + 16));
            (sqshSuQuadMeshSubdivide_do_Normalize(((void *)(*out_ecx)), 0x3f800000u, (struct o_102b93e0_2 *)(((unsigned char *)&l_638 + 16)), (struct o_102b93e0_3 *)arg1, ((struct o_102b7c10_v152 *)ebx), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t18 = (uint32_t)(*out_edx);
            edx = t18;
        E_102b965e:;
            t19 = (uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)) + 1u;
            *(uintptr_t *)((unsigned char *)&l_638 + 16) = t19;
            t20 = (uintptr_t)(&((struct o_n23367 *)&l_638.p_18)->a_0_12[(int32_t)((uint32_t)t19)]);
            l_6ec.f_0 = t20;
            l_6f0.f_0 = (uintptr_t)(&arg1->p_54);
            l_6f4.f_0 = 0x3f800000u;
            l_6f8.f_0 = 0x3f800000u;
            l_6fc.f_0 = (uintptr_t)arg1;
            *out_eax = (uint32_t)t19 * 3u;
            t21 = XI_CALL_AT(-1788, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)t20, (uintptr_t)0u, 0u);
            t22 = (uintptr_t)((void *)(*out_ecx));
            eax = t21;
            ecx = t22;
        E_102b9686:;
            l_700.f_0 = (uintptr_t)(((unsigned char *)&l_638 + 16));
            l_704.f_0 = 0x3f800000u;
            l_708.f_0 = 0x3f800000u;
            l_70c.f_0 = (uintptr_t)((struct o_102b7c10_v152 *)ebx);
            l_710.f_0 = (uintptr_t)arg1;
            *out_edx = (uintptr_t)(((unsigned char *)&l_638 + 16));
            (sqshSuQuadMeshSubdivide_do_Normalize(((void *)(*out_ecx)), 0x3f800000u, (struct o_102b93e0_2 *)(((unsigned char *)&l_638 + 16)), (struct o_102b93e0_3 *)arg1, ((struct o_102b7c10_v152 *)ebx), 0x3f800000u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t23 = (uint32_t)(*out_edx);
            edx = t23;
        E_102b969f:;
            *(uint32_t *)&l_6c4 = (uint32_t)arg2;
            l_6c8.f_0 = (uintptr_t)(((unsigned char *)&l_638 + 16));
            t24 = (uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)) + 1u;
            *(uintptr_t *)((unsigned char *)&l_638 + 16) = t24;
            l_6cc.f_0 = (uintptr_t)arg1;
            XI_CALL_AT(-1740, (uintptr_t)arg1->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)(((unsigned char *)&l_638 + 16)), (uintptr_t)0u, 0u);
        E_102b96c5:;
            loc_68c = *(uint32_t *)&l_68c;
            loc_684 = l_684;
            loc_66c = l_66c.f_0;
            loc_698 = l_698;
            loc_678 = l_678;
            loc_680 = l_680.f_0;
            loc_6a0 = l_6a0.f_0;
            loc_694_f = (double)l_694.f_0;
            loc_67c = *(uint32_t *)&l_67c;
        }
    L_102ba225:;
    E_102ba225:;
        t177 = l_664.f_0 + 1u;
        t178 = l_664.f_0;
        l_664.f_0 = t177;
        t179 = l_674.f_0 + 0x28u;
        l_674.f_0 = t179;
        if (((int32_t)(t178 + 1u)) < ((int32_t)arg1->f_48))
        {
            eax = t177;
            edx = t179;
            loc_664 = t177;
            loc_674 = t179;
            goto L_102b9548;
        }
    E_102ba244:;
        ebx = l_6bc.f_0;
        ebp = l_6c0.f_0;
        loc_6b4 = l_6b4.f_0;
        loc_6b8 = l_6b8.f_0;
    }
E_102ba246:;
    *out_ebx = ebx;
    *out_esi = loc_6b4;
    *out_edi = loc_6b8;
    *out_ebp = ebp;
    return;
L_102b9548:;
E_102b9548:;
    loc_6b4 = l_6b4.f_0;
    loc_6b8 = l_6b8.f_0;
    loc_6bc = l_6bc.f_0;
    loc_6c0 = l_6c0.f_0;
    goto L_102b954a;
L_102b96cd:;
E_102b96cd:;
    *(uint32_t *)&l_68c = (uint32_t)(uintptr_t)(&l_658);
    edi = (uintptr_t)(&g_103c216c);
    loc_68c = (uintptr_t)(&l_658);
L_102b96da:;
E_102b96da:;
    *(uint32_t *)&l_6c4 = (uint32_t)loc_68c;
    l_6c8.f_0 = (uintptr_t)(&arg1->p_54);
    t25 = ((struct o_102b9520_v1084 *)edi)->a_0[0].f_4;
    l_6cc.f_0 = t25;
    l_6d0.f_0 = ((struct o_102b9520_v1084 *)edi)->a_0[0].f_0;
    l_6d4.f_0 = (uintptr_t)arg1;
    XI_CALL_AT(-1748, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)t25, (uintptr_t)0u, 0u);
    loc_68c = *(uint32_t *)&l_68c;
E_102b96ed:;
    *(uint32_t *)&l_68c = (uint32_t)((uint32_t)loc_68c + 0xcu);
    if (((int32_t)((uint32_t)edi + 8u)) < (uintptr_t)(&g_103c218c))
    {
        edi = (uint32_t)edi + 8u;
        loc_68c = (uint32_t)loc_68c + 0xcu;
        goto L_102b96da;
    }
    loc_68c = (uint32_t)loc_68c + 0xcu;
E_102b9706:;
    l_684 = (uintptr_t)(&arg1->a_134[0]);
    l_66c.f_0 = 1u;
    l_698 = (uintptr_t)(&g_103c216c);
    l_678 = (uintptr_t)(((struct o_n23362 *)&l_658.a_0_12[0].p_8));
    ecx = 1u;
    edi = (uintptr_t)(&g_103c216c);
    loc_684 = (uintptr_t)(&arg1->a_134[0]);
    loc_66c = 1u;
    loc_698 = (uintptr_t)(&g_103c216c);
    loc_678 = (uintptr_t)(((struct o_n23362 *)&l_658.a_0_12[0].p_8));
    loc_67c = *(uint32_t *)&l_67c;
L_102b972a:;
E_102b972a:;
    if (((int32_t)((uint32_t)(((int32_t)((uint32_t)((uintptr_t *)loc_684)[0] - ((uint32_t)(((int32_t)((uintptr_t *)loc_684)[0]) >> 0x1fu)))) >> 1u))) >= 1)
    {
        eax = (uint32_t)(((int32_t)((uint32_t)((uintptr_t *)loc_684)[0] - ((uint32_t)(((int32_t)((uintptr_t *)loc_684)[0]) >> 0x1fu)))) >> 1u);
    E_102b9745:;
        l_680.f_0 = eax;
        loc_680 = eax;
    }
    else
    {
    E_102b973a:;
        l_680.f_0 = 1u;
        eax = 1u;
        loc_680 = 1u;
    }
E_102b9749:;
    l_6a0.f_0 = 0u;
    d26 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)((int32_t)loc_680)));
    l_694.f_0 = (float)((float)((double)((float)d26)));
    if (((int32_t)eax) <= 0)
    {
        loc_6a0 = 0u;
        loc_694_f = (double)((float)d26);
    }
    else
    {
        loc_694_f = (double)((float)d26);
    E_102b9767:;
        d27 = xi_fr(pnx_fcw, loc_694_f * ((double)g_10329a08));
        l_65c.f_0 = (float)((float)((double)((float)d27)));
        if (((int32_t)(((uint32_t)ecx + 2u) & 0x80000003u)) >= 0)
        {
            edx = ((uint32_t)ecx + 2u) & 0x80000003u;
            loc_65c_f = (double)((float)d27);
        }
        else
        {
            edx = ((uint32_t)ecx + 2u) & 0x80000003u;
            loc_65c_f = (double)((float)d27);
        E_102b9780:;
            edx = ((((uint32_t)edx) - 1u) | 0xfffffffcu) + 1u;
        }
    E_102b9785:;
        t28 = &arg1->a_134[(int32_t)((uint32_t)edx)];
        l_660 = t28;
        if (((int32_t)((uint32_t)ecx & 0x80000003u)) >= 0)
        {
            ecx = (uint32_t)ecx & 0x80000003u;
            loc_660 = (uintptr_t)t28;
        }
        else
        {
            ecx = (uint32_t)ecx & 0x80000003u;
            loc_660 = (uintptr_t)t28;
        E_102b9798:;
            ecx = (((uint32_t)ecx - 1u) | 0xfffffffcu) + 1u;
        }
    E_102b979d:;
        l_690.f_0 = ecx;
        *(uint32_t *)&l_68c = (uint32_t)((uint32_t)eax - 1u);
        t29 = ((uint32_t)eax * 2u) - 2u;
        *(uint32_t *)&l_67c = (uint32_t)t29;
        loc_68c = (uint32_t)eax - 1u;
        loc_6a0 = 0u;
        loc_690 = ecx;
        loc_67c = t29;
    L_102b97b6:;
    E_102b97b6:;
        *(uint32_t *)&l_6c4 = (uint32_t)cow_f2bits(loc_65c_f);
        t30 = &g_103c216c.a_0[(int32_t)((uint32_t)ecx)];
        l_6c8.f_0 = (uintptr_t)t30;
        l_6cc.f_0 = (uintptr_t)((struct o_102b9520_13 *)loc_698);
        l_6d0.f_0 = (uintptr_t)(&l_6b0);
        ((struct o_n23366 *)&l_638.p_14)->f_0_4 = 6u;
        *(uintptr_t *)((unsigned char *)&l_638 + 16) = 0u;
        sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_inner_step((struct o_102745d0_0 *)(&l_6b0), (struct o_102745d0_1 *)((struct o_102b9520_13 *)loc_698), (struct o_102745d0_1 *)t30, xi_as_f32(cow_f2bits(loc_65c_f)), pnx_st, pnx_top, pnx_fcw);
        loc_678 = l_678;
    E_102b97e8:;
        d31 = (double)((float)((double)((int32_t)l_6a0.f_0)));
        l_668.f_0 = (float)((float)d31);
        d32 = xi_fr(pnx_fcw, ((double)((int32_t)l_6a0.f_0)) * ((double)l_694.f_0));
        l_670 = (float)((float)((double)((float)d32)));
        d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_103c218c.f_0_4) - ((double)((struct o_102745d0_1 *)edi)->f_0_4)) * d32) + ((double)l_6b0.f_0));
        l_6b0.f_0 = (float)((float)((double)((float)d33)));
        d34 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&g_103c218c.a_0_8[0].f_4))) - ((double)((struct o_102745d0_1 *)edi)->f_4_4)) * d32) + ((double)(*((float *)&l_6b0.f_4))));
        *((float *)&l_6b0.f_4) = (float)((float)((double)((float)d34)));
        if ((*(uint32_t *)&((struct o_n23371 *)l_684)->f_0_4) != 1u)
        {
            loc_668_f = d31;
            loc_670_f = (double)((float)d32);
            loc_6b0_f = (double)((float)d33);
            loc_6ac_f = (double)((float)d34);
        E_102b9891:;
            *(uint32_t *)&l_6c4 = (uint32_t)(uintptr_t)(((struct o_n23367 *)&l_638.p_18));
            l_6c8.f_0 = (uintptr_t)(&arg1->p_54);
            l_6cc.f_0 = (uint32_t)cow_f2bits(loc_6ac_f);
            l_6d0.f_0 = (uint32_t)cow_f2bits(loc_6b0_f);
            l_6d4.f_0 = (uintptr_t)arg1;
            XI_CALL_AT(-1748, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)cow_f2bits(loc_6b0_f), (uintptr_t)0u, 0u);
            loc_678 = l_678;
        E_102b98b4:;
            loc_628 = *(uintptr_t *)((unsigned char *)&l_638 + 16);
            loc_668_f = (double)l_668.f_0;
            loc_670_f = (double)l_670;
            loc_6b0_f = (double)l_6b0.f_0;
            loc_6ac_f = (double)(*((float *)&l_6b0.f_4));
        }
        else
        {
            loc_668_f = d31;
            loc_670_f = (double)((float)d32);
            loc_6b0_f = (double)((float)d33);
            loc_6ac_f = (double)((float)d34);
        E_102b982b:;
            d35 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_658.a_0_12[(int32_t)((uint32_t)l_690.f_0)].f_0) + ((double)((float *)loc_678)[-2])) * ((double)g_10329a08));
            ((struct o_n23367 *)&l_638.p_18)->f_0_4 = (float)((float)((double)((float)d35)));
            d36 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_n23362 *)&l_658.a_0_12[0].p_4)->a_0_12[(int32_t)((uint32_t)l_690.f_0)].f_0) + ((double)((float *)loc_678)[-1])) * ((double)g_10329a08));
            ((float *)&l_638.p_1c)[0] = (float)((float)((double)((float)d36)));
            d37 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_n23362 *)&l_658.a_0_12[0].p_8)->a_0_12[(int32_t)((uint32_t)l_690.f_0)].f_0) + ((double)(*((float *)loc_678)))) * ((double)g_10329a08));
            ((float *)&l_638.p_20)[0] = (float)((float)((double)((float)d37)));
            loc_628 = 0u;
        }
    E_102b98b7:;
        *(uint32_t *)&l_6c4 = (uint32_t)(uintptr_t)(((unsigned char *)&l_638 + 16));
        l_6c8.f_0 = (uint32_t)cow_f2bits(loc_6ac_f);
        l_6cc.f_0 = (uint32_t)cow_f2bits(loc_6b0_f);
        l_6d0.f_0 = (uintptr_t)((struct o_102b7c10_v152 *)ebx);
        l_6d4.f_0 = (uintptr_t)arg1;
        *out_ecx = cow_f2bits(loc_6b0_f);
        (sqshSuQuadMeshSubdivide_do_Normalize(((void *)(*out_ecx)), cow_f2bits(loc_6ac_f), (struct o_102b93e0_2 *)(((unsigned char *)&l_638 + 16)), (struct o_102b93e0_3 *)arg1, ((struct o_102b7c10_v152 *)ebx), cow_f2bits(loc_6b0_f), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t38 = (*out_ecx);
        ecx = t38;
        loc_678 = l_678;
    E_102b98d0:;
        d39 = (double)((float)((double)((int32_t)(*(uint32_t *)&l_68c))));
        l_6a8 = (float)((float)d39);
        t40 = (uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)) + 1u;
        d41 = xi_fr(pnx_fcw, ((double)((int32_t)(*(uint32_t *)&l_68c))) * ((double)l_694.f_0));
        *(uintptr_t *)((unsigned char *)&l_638 + 16) = t40;
        l_6c4 = (float)((float)((double)((float)d41)));
        t42 = l_698;
        l_6c8.f_0 = t42;
        l_6cc.f_0 = (uintptr_t)(&g_103c218c);
        l_6d0.f_0 = (uintptr_t)(&l_6b0);
        sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_inner_step((struct o_102745d0_0 *)(&l_6b0), (struct o_102745d0_1 *)(&g_103c218c), (struct o_102745d0_1 *)t42, xi_as_f32(cow_f2bits((double)((float)d41))), pnx_st, pnx_top, pnx_fcw);
        loc_678 = l_678;
    E_102b9905:;
        t43 = (uintptr_t)(&((struct o_n23367 *)&l_638.p_18)->a_0_12[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)))]);
        l_6d4.f_0 = t43;
        l_6d8.f_0 = (uintptr_t)(&arg1->p_54);
        t44 = *(uint32_t *)&(*((float *)&l_6b0.f_4));
        l_6dc.f_0 = t44;
        t45 = *(uint32_t *)&l_6b0.f_0;
        l_6e0.f_0 = t45;
        l_6e4.f_0 = (uintptr_t)arg1;
        XI_CALL_AT(-1764, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)t45, (uintptr_t)0u, 0u);
        loc_678 = l_678;
    E_102b9928:;
        l_6e8.f_0 = (uintptr_t)(((unsigned char *)&l_638 + 16));
        t46 = *(uint32_t *)&(*((float *)&l_6b0.f_4));
        l_6ec.f_0 = t46;
        t47 = *(uint32_t *)&l_6b0.f_0;
        l_6f0.f_0 = t47;
        l_6f4.f_0 = (uintptr_t)((struct o_102b7c10_v152 *)ebx);
        l_6f8.f_0 = (uintptr_t)arg1;
        (sqshSuQuadMeshSubdivide_do_Normalize(((void *)(*out_ecx)), t46, (struct o_102b93e0_2 *)(((unsigned char *)&l_638 + 16)), (struct o_102b93e0_3 *)arg1, ((struct o_102b7c10_v152 *)ebx), t47, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        loc_678 = l_678;
    E_102b9941:;
        t48 = (uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)) + 1u;
        *(uintptr_t *)((unsigned char *)&l_638 + 16) = t48;
        if (((int32_t)(*l_660)) >= 2)
        {
            eax = *l_660;
            loc_628 = t48;
        }
        else
        {
            loc_628 = t48;
        E_102b995e:;
            eax = 2u;
        }
    E_102b9963:;
        if (((int32_t)(*(uint32_t *)&((struct o_n23371 *)l_684)->f_0_4)) >= 2)
        {
            ecx = *(uint32_t *)&((struct o_n23371 *)l_684)->f_0_4;
        }
        else
        {
        E_102b996e:;
            ecx = 2u;
        }
    E_102b9973:;
        t49 = xi_divs((uint32_t)eax, (uint32_t)ecx);
        t50 = xi_mods((uint32_t)eax, (uint32_t)ecx);
        l_69c = 1u;
        *(uint32_t *)&l_6a4 = (uint32_t)t49;
        if (((int32_t)t49) > 1)
        {
            loc_6a4 = t49;
        E_102b998b:;
            l_688.f_0 = (float)((float)((double)((float)((double)((int32_t)loc_6a4)))));
            loc_69c = 1u;
            loc_688_f = (double)((float)((double)((int32_t)loc_6a4)));
        L_102b9993:;
        E_102b9993:;
            *(uint32_t *)&l_6c4 = (uint32_t)ecx;
            d51 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)loc_69c)) / loc_688_f) + ((double)l_6a8)) * ((double)l_694.f_0));
            l_6c4 = (float)((float)((double)((float)d51)));
            t52 = l_698;
            l_6c8.f_0 = t52;
            l_6cc.f_0 = (uintptr_t)(&g_103c218c);
            l_6d0.f_0 = (uintptr_t)(&l_6b0);
            sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_inner_step((struct o_102745d0_0 *)(&l_6b0), (struct o_102745d0_1 *)(&g_103c218c), (struct o_102745d0_1 *)t52, xi_as_f32(cow_f2bits((double)((float)d51))), pnx_st, pnx_top, pnx_fcw);
            loc_678 = l_678;
        E_102b99bb:;
            t53 = (uintptr_t)(&((struct o_n23367 *)&l_638.p_18)->a_0_12[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)))]);
            l_6d4.f_0 = t53;
            l_6d8.f_0 = (uintptr_t)(&arg1->p_54);
            t54 = *(uint32_t *)&(*((float *)&l_6b0.f_4));
            l_6dc.f_0 = t54;
            t55 = *(uint32_t *)&l_6b0.f_0;
            l_6e0.f_0 = t55;
            l_6e4.f_0 = (uintptr_t)arg1;
            XI_CALL_AT(-1764, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)t55, (uintptr_t)0u, 0u);
            loc_678 = l_678;
        E_102b99de:;
            l_6e8.f_0 = (uintptr_t)(((unsigned char *)&l_638 + 16));
            t56 = *(uint32_t *)&(*((float *)&l_6b0.f_4));
            l_6ec.f_0 = t56;
            t57 = *(uint32_t *)&l_6b0.f_0;
            l_6f0.f_0 = t57;
            l_6f4.f_0 = (uintptr_t)((struct o_102b7c10_v152 *)ebx);
            l_6f8.f_0 = (uintptr_t)arg1;
            (sqshSuQuadMeshSubdivide_do_Normalize(((void *)(*out_ecx)), t56, (struct o_102b93e0_2 *)(((unsigned char *)&l_638 + 16)), (struct o_102b93e0_3 *)arg1, ((struct o_102b7c10_v152 *)ebx), t57, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            loc_678 = l_678;
        E_102b99f7:;
            t58 = (uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)) + 1u;
            *(uintptr_t *)((unsigned char *)&l_638 + 16) = t58;
            t59 = l_69c + 1u;
            t60 = l_69c;
            l_69c = t59;
            if (((int32_t)(t60 + 1u)) < ((int32_t)(*(uint32_t *)&l_6a4)))
            {
                ecx = *(uint32_t *)&l_6a4;
                loc_628 = t58;
                loc_69c = t59;
                loc_6a4 = *(uint32_t *)&l_6a4;
                loc_688_f = (double)l_688.f_0;
                goto L_102b9993;
            }
            ecx = *(uint32_t *)&l_6a4;
            loc_628 = t58;
        }
    E_102b9a1e:;
        *(uint32_t *)&l_6c4 = (uint32_t)ecx;
        t61 = (*(uint32_t *)&l_68c) + 1u;
        *(uint32_t *)&l_6a8 = (uint32_t)t61;
        d62 = xi_fr(pnx_fcw, ((double)((int32_t)t61)) * ((double)l_694.f_0));
        l_6c4 = (float)((float)((double)((float)d62)));
        t63 = l_698;
        l_6c8.f_0 = t63;
        l_6cc.f_0 = (uintptr_t)(&g_103c218c);
        l_6d0.f_0 = (uintptr_t)(&l_6b0);
        sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_inner_step((struct o_102745d0_0 *)(&l_6b0), (struct o_102745d0_1 *)(&g_103c218c), (struct o_102745d0_1 *)t63, xi_as_f32(cow_f2bits((double)((float)d62))), pnx_st, pnx_top, pnx_fcw);
        loc_678 = l_678;
    E_102b9a47:;
        t64 = (uintptr_t)(&((struct o_n23367 *)&l_638.p_18)->a_0_12[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)))]);
        l_6d4.f_0 = t64;
        l_6d8.f_0 = (uintptr_t)(&arg1->p_54);
        t65 = *(uint32_t *)&(*((float *)&l_6b0.f_4));
        l_6dc.f_0 = t65;
        t66 = *(uint32_t *)&l_6b0.f_0;
        l_6e0.f_0 = t66;
        l_6e4.f_0 = (uintptr_t)arg1;
        XI_CALL_AT(-1764, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)t65, (uintptr_t)0u, 0u);
        loc_678 = l_678;
    E_102b9a6a:;
        l_6e8.f_0 = (uintptr_t)(((unsigned char *)&l_638 + 16));
        t67 = *(uint32_t *)&(*((float *)&l_6b0.f_4));
        l_6ec.f_0 = t67;
        t68 = *(uint32_t *)&l_6b0.f_0;
        l_6f0.f_0 = t68;
        l_6f4.f_0 = (uintptr_t)((struct o_102b7c10_v152 *)ebx);
        l_6f8.f_0 = (uintptr_t)arg1;
        (sqshSuQuadMeshSubdivide_do_Normalize(((void *)(*out_ecx)), t67, (struct o_102b93e0_2 *)(((unsigned char *)&l_638 + 16)), (struct o_102b93e0_3 *)arg1, ((struct o_102b7c10_v152 *)ebx), t68, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        loc_678 = l_678;
    E_102b9a83:;
        l_6fc.f_0 = arg2;
        l_700.f_0 = (uintptr_t)(((unsigned char *)&l_638 + 16));
        l_704.f_0 = (uintptr_t)arg1;
        t69 = (uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)) + 1u;
        *(uintptr_t *)((unsigned char *)&l_638 + 16) = t69;
        XI_CALL_AT(-1796, (uintptr_t)arg1->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)(((unsigned char *)&l_638 + 16)), (uintptr_t)0u, 0u);
        t70 = (*out_ecx);
        ecx = t70;
        loc_678 = l_678;
    E_102b9aa6:;
        if ((*(uint32_t *)&l_67c) != 0u)
        {
            zf = (*(uint32_t *)&l_67c) == 0u;
            sf = ((int32_t)(*(uint32_t *)&l_67c)) < 0;
        E_102b9ab8:;
            ((struct o_n23366 *)&l_638.p_14)->f_0_4 = 5u;
            if (!(zf || sf))
            {
            E_102b9ac9:;
                *(uint32_t *)&l_6a4 = 1u;
                t71 = (uint32_t)l_6a0.f_0 + 1u;
                *(uint32_t *)&l_6a8 = (uint32_t)t71;
                d72 = xi_fr(pnx_fcw, ((double)((int32_t)t71)) * ((double)l_694.f_0));
                l_688.f_0 = (float)((float)((double)((float)d72)));
                loc_6a4 = 1u;
                loc_688_f = (double)((float)d72);
            L_102b9ae6:;
            E_102b9ae6:;
                *(uint32_t *)&l_6c4 = (uint32_t)ecx;
                *(uint32_t *)&l_6a8 = (uint32_t)((uint32_t)loc_6a4 - 1u);
                *(uintptr_t *)((unsigned char *)&l_638 + 16) = 0u;
                d73 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)loc_6a4 - 1u))) * ((double)l_694.f_0)) * ((double)g_10329a08));
                l_6c4 = (float)((float)((double)((float)d73)));
                t74 = &g_103c216c.a_0[(int32_t)((uint32_t)l_690.f_0)];
                l_6c8.f_0 = (uintptr_t)t74;
                t75 = l_698;
                l_6cc.f_0 = t75;
                l_6d0.f_0 = (uintptr_t)(&l_6b0);
                sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_inner_step((struct o_102745d0_0 *)(&l_6b0), (struct o_102745d0_1 *)t75, (struct o_102745d0_1 *)t74, xi_as_f32(cow_f2bits((double)((float)d73))), pnx_st, pnx_top, pnx_fcw);
                loc_678 = l_678;
            E_102b9b27:;
                d76 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_103c218c.f_0_4) - ((double)((struct o_102745d0_1 *)edi)->f_0_4)) * ((double)l_688.f_0)) + ((double)l_6b0.f_0));
                l_6d4.f_0 = (uintptr_t)(((struct o_n23367 *)&l_638.p_18));
                l_6d8.f_0 = (uintptr_t)(&arg1->p_54);
                l_6b0.f_0 = (float)((float)((double)((float)d76)));
                d77 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&g_103c218c.a_0_8[0].f_4))) - ((double)((struct o_102745d0_1 *)edi)->f_4_4)) * ((double)l_688.f_0)) + ((double)(*((float *)&l_6b0.f_4))));
                *((float *)&l_6b0.f_4) = (float)((float)((double)((float)d77)));
                l_6dc.f_0 = (uint32_t)cow_f2bits((double)((float)d77));
                l_6e0.f_0 = (uint32_t)cow_f2bits((double)((float)d76));
                l_6e4.f_0 = (uintptr_t)arg1;
                XI_CALL_AT(-1764, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)cow_f2bits((double)((float)d76)), (uintptr_t)0u, 0u);
                loc_678 = l_678;
            E_102b9b75:;
                l_6e8.f_0 = (uintptr_t)(((unsigned char *)&l_638 + 16));
                t78 = *(uint32_t *)&(*((float *)&l_6b0.f_4));
                l_6ec.f_0 = t78;
                t79 = *(uint32_t *)&l_6b0.f_0;
                l_6f0.f_0 = t79;
                l_6f4.f_0 = (uintptr_t)((struct o_102b7c10_v152 *)ebx);
                l_6f8.f_0 = (uintptr_t)arg1;
                (sqshSuQuadMeshSubdivide_do_Normalize(((void *)(*out_ecx)), t78, (struct o_102b93e0_2 *)(((unsigned char *)&l_638 + 16)), (struct o_102b93e0_3 *)arg1, ((struct o_102b7c10_v152 *)ebx), t79, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                loc_678 = l_678;
            E_102b9b8e:;
                t80 = (uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)) + 1u;
                d81 = xi_fr(pnx_fcw, ((double)((int32_t)(*(uint32_t *)&l_6a4))) * ((double)l_694.f_0));
                *(uintptr_t *)((unsigned char *)&l_638 + 16) = t80;
                d82 = xi_fr(pnx_fcw, d81 * ((double)g_10329a08));
                l_6a8 = (float)((float)((double)((float)d82)));
                l_6fc.f_0 = (uint32_t)cow_f2bits((double)((float)d82));
                t83 = &g_103c216c.a_0[(int32_t)((uint32_t)l_690.f_0)];
                l_700.f_0 = (uintptr_t)t83;
                t84 = l_698;
                l_704.f_0 = t84;
                l_708.f_0 = (uintptr_t)(&l_6b0);
                sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_inner_step((struct o_102745d0_0 *)(&l_6b0), (struct o_102745d0_1 *)t84, (struct o_102745d0_1 *)t83, xi_as_f32(cow_f2bits((double)((float)d82))), pnx_st, pnx_top, pnx_fcw);
                loc_678 = l_678;
            E_102b9bcf:;
                d85 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_103c218c.f_0_4) - ((double)((struct o_102745d0_1 *)edi)->f_0_4)) * ((double)l_670)) + ((double)l_6b0.f_0));
                l_6b0.f_0 = (float)((float)((double)((float)d85)));
                t86 = &((struct o_n23367 *)&l_638.p_18)->a_0_12[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)))];
                d87 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&g_103c218c.a_0_8[0].f_4))) - ((double)((struct o_102745d0_1 *)edi)->f_4_4)) * ((double)l_670)) + ((double)(*((float *)&l_6b0.f_4))));
                *(uint32_t *)&l_6c4 = (uint32_t)(uintptr_t)t86;
                l_6c8.f_0 = (uintptr_t)(&arg1->p_54);
                *((float *)&l_6b0.f_4) = (float)((float)((double)((float)d87)));
                l_6cc.f_0 = (uint32_t)cow_f2bits((double)((float)d87));
                l_6d0.f_0 = (uint32_t)cow_f2bits((double)((float)d85));
                l_6d4.f_0 = (uintptr_t)arg1;
                XI_CALL_AT(-1748, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)t86, (uintptr_t)0u, 0u);
                loc_678 = l_678;
            E_102b9c23:;
                l_6d8.f_0 = (uintptr_t)(((unsigned char *)&l_638 + 16));
                t88 = *(uint32_t *)&(*((float *)&l_6b0.f_4));
                l_6dc.f_0 = (uint32_t)t88;
                t89 = *(uint32_t *)&l_6b0.f_0;
                l_6e0.f_0 = (uint32_t)t89;
                l_6e4.f_0 = (uintptr_t)((struct o_102b7c10_v152 *)ebx);
                l_6e8.f_0 = (uintptr_t)arg1;
                (sqshSuQuadMeshSubdivide_do_Normalize(((void *)(*out_ecx)), t88, (struct o_102b93e0_2 *)(((unsigned char *)&l_638 + 16)), (struct o_102b93e0_3 *)arg1, ((struct o_102b7c10_v152 *)ebx), t89, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                loc_678 = l_678;
            E_102b9c3c:;
                t90 = (uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)) + 1u;
                *(uintptr_t *)((unsigned char *)&l_638 + 16) = t90;
                t91 = *(uint32_t *)&l_6a8;
                l_6ec.f_0 = t91;
                t92 = &g_103c216c.a_0[(int32_t)((uint32_t)l_690.f_0)];
                l_6f0.f_0 = (uintptr_t)t92;
                t93 = l_698;
                l_6f4.f_0 = t93;
                l_6f8.f_0 = (uintptr_t)(&l_6b0);
                sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_inner_step((struct o_102745d0_0 *)(&l_6b0), (struct o_102745d0_1 *)t93, (struct o_102745d0_1 *)t92, xi_as_f32((uint32_t)t91), pnx_st, pnx_top, pnx_fcw);
                loc_678 = l_678;
            E_102b9c6b:;
                t94 = (uintptr_t)(&((struct o_n23367 *)&l_638.p_18)->a_0_12[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)))]);
                d95 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_103c218c.f_0_4) - ((double)((struct o_102745d0_1 *)edi)->f_0_4)) * ((double)l_688.f_0)) + ((double)l_6b0.f_0));
                l_6fc.f_0 = t94;
                l_700.f_0 = (uintptr_t)(&arg1->p_54);
                l_6b0.f_0 = (float)((float)((double)((float)d95)));
                d96 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&g_103c218c.a_0_8[0].f_4))) - ((double)((struct o_102745d0_1 *)edi)->f_4_4)) * ((double)l_688.f_0)) + ((double)(*((float *)&l_6b0.f_4))));
                *((float *)&l_6b0.f_4) = (float)((float)((double)((float)d96)));
                l_704.f_0 = (uint32_t)cow_f2bits((double)((float)d96));
                l_708.f_0 = (uint32_t)cow_f2bits((double)((float)d95));
                l_70c.f_0 = (uintptr_t)arg1;
                XI_CALL_AT(-1804, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)cow_f2bits((double)((float)d96)), (uintptr_t)0u, 0u);
                loc_678 = l_678;
            E_102b9cb9:;
                *(uint32_t *)&l_6c4 = (uint32_t)(uintptr_t)(((unsigned char *)&l_638 + 16));
                t97 = *(uint32_t *)&(*((float *)&l_6b0.f_4));
                l_6c8.f_0 = t97;
                t98 = *(uint32_t *)&l_6b0.f_0;
                l_6cc.f_0 = t98;
                l_6d0.f_0 = (uintptr_t)((struct o_102b7c10_v152 *)ebx);
                l_6d4.f_0 = (uintptr_t)arg1;
                (sqshSuQuadMeshSubdivide_do_Normalize(((void *)(*out_ecx)), t97, (struct o_102b93e0_2 *)(((unsigned char *)&l_638 + 16)), (struct o_102b93e0_3 *)arg1, ((struct o_102b7c10_v152 *)ebx), t98, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                loc_678 = l_678;
            E_102b9cd5:;
                t99 = (uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)) + 1u;
                *(uintptr_t *)((unsigned char *)&l_638 + 16) = t99;
                t100 = (*(uint32_t *)&l_6a4) + 1u;
                *(uint32_t *)&l_6a8 = (uint32_t)t100;
                d101 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t100)) * ((double)l_694.f_0)) * ((double)g_10329a08));
                l_6c4 = (float)((float)((double)((float)d101)));
                t102 = &g_103c216c.a_0[(int32_t)((uint32_t)l_690.f_0)];
                l_6c8.f_0 = (uintptr_t)t102;
                t103 = l_698;
                l_6cc.f_0 = t103;
                l_6d0.f_0 = (uintptr_t)(&l_6b0);
                sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_inner_step((struct o_102745d0_0 *)(&l_6b0), (struct o_102745d0_1 *)t103, (struct o_102745d0_1 *)t102, xi_as_f32(cow_f2bits((double)((float)d101))), pnx_st, pnx_top, pnx_fcw);
                loc_678 = l_678;
            E_102b9d1c:;
                t104 = (uintptr_t)(&((struct o_n23367 *)&l_638.p_18)->a_0_12[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)))]);
                d105 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_103c218c.f_0_4) - ((double)((struct o_102745d0_1 *)edi)->f_0_4)) * ((double)l_670)) + ((double)l_6b0.f_0));
                l_6d4.f_0 = t104;
                l_6d8.f_0 = (uintptr_t)(&arg1->p_54);
                l_6b0.f_0 = (float)((float)((double)((float)d105)));
                d106 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&g_103c218c.a_0_8[0].f_4))) - ((double)((struct o_102745d0_1 *)edi)->f_4_4)) * ((double)l_670)) + ((double)(*((float *)&l_6b0.f_4))));
                *((float *)&l_6b0.f_4) = (float)((float)((double)((float)d106)));
                l_6dc.f_0 = (uint32_t)cow_f2bits((double)((float)d106));
                l_6e0.f_0 = (uint32_t)cow_f2bits((double)((float)d105));
                l_6e4.f_0 = (uintptr_t)arg1;
                XI_CALL_AT(-1764, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)cow_f2bits((double)((float)d105)), (uintptr_t)0u, 0u);
                loc_678 = l_678;
            E_102b9d6a:;
                l_6e8.f_0 = (uintptr_t)(((unsigned char *)&l_638 + 16));
                t107 = *(uint32_t *)&(*((float *)&l_6b0.f_4));
                l_6ec.f_0 = t107;
                t108 = *(uint32_t *)&l_6b0.f_0;
                l_6f0.f_0 = t108;
                l_6f4.f_0 = (uintptr_t)((struct o_102b7c10_v152 *)ebx);
                l_6f8.f_0 = (uintptr_t)arg1;
                (sqshSuQuadMeshSubdivide_do_Normalize(((void *)(*out_ecx)), t107, (struct o_102b93e0_2 *)(((unsigned char *)&l_638 + 16)), (struct o_102b93e0_3 *)arg1, ((struct o_102b7c10_v152 *)ebx), t108, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                loc_678 = l_678;
            E_102b9d83:;
                l_6fc.f_0 = arg2;
                l_700.f_0 = (uintptr_t)(((unsigned char *)&l_638 + 16));
                l_704.f_0 = (uintptr_t)arg1;
                t109 = (uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)) + 1u;
                *(uintptr_t *)((unsigned char *)&l_638 + 16) = t109;
                XI_CALL_AT(-1796, (uintptr_t)arg1->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)t109, (uintptr_t)0u, 0u);
                loc_678 = l_678;
            E_102b9da6:;
                t110 = *(uint32_t *)&l_6a8;
                *(uint32_t *)&l_6a4 = (uint32_t)t110;
                if (((int32_t)((uint32_t)t110 - 1u)) < ((int32_t)(*(uint32_t *)&l_67c)))
                {
                    ecx = *(uint32_t *)&l_67c;
                    loc_6a4 = t110;
                    loc_688_f = (double)l_688.f_0;
                    goto L_102b9ae6;
                }
            }
        }
    E_102b9dc1:;
        ((struct o_n23366 *)&l_638.p_14)->f_0_4 = 6u;
        if (((int32_t)arg1->a_134[(int32_t)((uint32_t)l_690.f_0)]) >= 2)
        {
            eax = arg1->a_134[(int32_t)((uint32_t)l_690.f_0)];
        }
        else
        {
        E_102b9ddc:;
            eax = 2u;
        }
    E_102b9de1:;
        if (((int32_t)(*(uint32_t *)&((struct o_n23371 *)l_684)->f_0_4)) >= 2)
        {
            ecx = *(uint32_t *)&((struct o_n23371 *)l_684)->f_0_4;
        }
        else
        {
        E_102b9dec:;
            ecx = 2u;
        }
    E_102b9df1:;
        t111 = xi_divs((uint32_t)eax, (uint32_t)ecx);
        t112 = xi_mods((uint32_t)eax, (uint32_t)ecx);
        t113 = (uint32_t)l_6a0.f_0 + 1u;
        *(uint32_t *)&l_6a8 = (uint32_t)t113;
        *(uint32_t *)&l_6a4 = (uint32_t)t111;
        if ((uint32_t)l_6a0.f_0 + 1u != l_680.f_0)
        {
            ecx = t113;
            edx = l_680.f_0;
            loc_6a4 = t111;
            loc_6a8 = t113;
        E_102b9ecc:;
            d128 = (double)((float)((double)((struct o_n23365 *)&l_638.p_c)->a_0_12[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)))].f_0));
            ((struct o_n23367 *)&l_638.p_18)->f_0_4 = (float)((float)d128);
            d129 = (double)((float)((double)(*(float *)((unsigned char *)&l_638 + 16 + ((int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)))) * XI_BY(12, 16)))));
            ((float *)&l_638.p_1c)[0] = (float)((float)d129);
            d130 = (double)((float)((double)((struct o_n23366 *)&l_638.p_14)->a_0_12[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)))].f_0));
            ((float *)&l_638.p_20)[0] = (float)((float)d130);
            *out_eax = (uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)) * 3u;
            *out_ecx = ecx;
            t131 = *(uintptr_t *)((unsigned char *)&l_638 + 16);
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t132 = (sqgxVertexShaderSelect_compute_indirect(&pnx_callee_eax), pnx_callee_eax);
            }
            t133 = (*out_ecx);
            eax = t132;
            ecx = t133;
            loc_678 = l_678;
        E_102b9f05:;
            if (((uint32_t)eax & 0x20000u) != 0u)
            {
                eax = (uint32_t)eax & 0x20000u;
            }
            else
            {
            E_102b9f10:;
                d134 = (double)((float)((double)((struct o_n23372 *)&l_638.p_258)->a_0[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)))].f_0));
                ((float *)&l_638.p_264)[0] = (float)((float)d134);
                d135 = (double)((float)((double)((struct o_n23372 *)&l_638.p_25c)->a_0[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)))].f_0));
                ((float *)&l_638.p_268)[0] = (float)((float)d135);
                d136 = (double)((float)((double)((struct o_n23372 *)&l_638.p_260)->a_0[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)))].f_0));
                ((float *)&l_638.p_26c)[0] = (float)((float)d136);
                eax = (uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)) * 3u;
            }
        E_102b9f44:;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t137 = (sqgxVertexShaderSelect_compute_indirect(&pnx_callee_eax), pnx_callee_eax);
            }
            eax = t137;
            loc_678 = l_678;
        E_102b9f49:;
            if (((uint32_t)eax & 4u) == 0u)
            {
                ecx = *(uintptr_t *)((unsigned char *)&l_638 + 16);
            }
            else
            {
                ecx = *(uintptr_t *)((unsigned char *)&l_638 + 16);
            E_102b9f59:;
                d138 = (double)((float)((double)((struct o_n22780 *)&l_638.p_4a8)->a_0[(int32_t)((uint32_t)ecx)].f_0));
                ((struct o_10005a40_v6653 *)&l_638.p_4b0)->f_0 = (float)((float)d138);
                d139 = (double)((float)((double)((struct o_n22780 *)&l_638.p_4ac)->a_0[(int32_t)((uint32_t)ecx)].f_0));
                ((struct o_10005a40_v6653 *)&l_638.p_4b4)->f_0 = (float)((float)d139);
            }
        E_102b9f78:;
            if (((int32_t)(*(uint32_t *)&l_6a4)) >= 1)
            {
                eax = *(uint32_t *)&l_6a4;
            E_102b9f8c:;
                l_6a0.f_0 = eax;
                loc_6a0 = eax;
            }
            else
            {
            E_102b9f81:;
                l_6a0.f_0 = 1u;
                eax = 1u;
                loc_6a0 = 1u;
            }
        E_102b9f90:;
            t140 = ((uint32_t)eax * 3u) + 3u;
            l_69c = t140;
            t141 = *(uint32_t *)&l_638.a_0_12[(int32_t)((uint32_t)ecx)].f_0;
            *(uint32_t *)((unsigned char *)&l_638 + XI_BY(0x18, 0x1c) + ((int32_t)t140) * 4) = t141;
            t142 = *(uint32_t *)&((struct o_n23363 *)&l_638.a_0_12[0].p_4)->a_0_12[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)))].f_0;
            *(uint32_t *)&((float *)&l_638.p_1c)[(int32_t)t140] = t142;
            t143 = *(uint32_t *)&((struct o_n23364 *)&l_638.a_0_12[0].p_8)->a_0_12[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)))].f_0;
            t144 = *(uintptr_t *)((unsigned char *)&l_638 + 16);
            *(uint32_t *)&((float *)&l_638.p_20)[(int32_t)t140] = t143;
            *out_eax = t140;
            *out_ecx = (uint32_t)t144 * 3u;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t145 = (sqgxVertexShaderSelect_compute_indirect(&pnx_callee_eax), pnx_callee_eax);
            }
            t146 = (*out_ecx);
            eax = t145;
            ecx = t146;
            loc_678 = l_678;
        E_102b9fdf:;
            if (((uint32_t)eax & 0x20000u) != 0u)
            {
                eax = (uint32_t)eax & 0x20000u;
                edx = 0u;
            }
            else
            {
            E_102b9fea:;
                t147 = *(uint32_t *)&((struct o_n23372 *)&l_638.p_24c)->a_0[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)))].f_0;
                t148 = l_69c;
                *(uint32_t *)&((float *)&l_638.p_264)[(int32_t)t148] = t147;
                t149 = *(uint32_t *)&((struct o_n23372 *)&l_638.p_250)->a_0[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)))].f_0;
                *(uint32_t *)&((float *)&l_638.p_268)[(int32_t)t148] = t149;
                t150 = *(uint32_t *)&((struct o_n23372 *)&l_638.p_254)->a_0[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)))].f_0;
                t151 = *(uintptr_t *)((unsigned char *)&l_638 + 16);
                *(uint32_t *)&((float *)&l_638.p_26c)[(int32_t)t148] = t150;
                eax = (uint32_t)t151 * 3u;
                ecx = t148;
                edx = t150;
            }
        E_102ba036:;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t152 = (sqgxVertexShaderSelect_compute_indirect(&pnx_callee_eax), pnx_callee_eax);
            }
            eax = t152;
            loc_678 = l_678;
        E_102ba03b:;
            if (((uint32_t)eax & 4u) != 0u)
            {
            E_102ba044:;
                t153 = *(uint32_t *)&((struct o_n22780 *)&l_638.p_4a0)->a_0[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)))].f_0;
                t154 = l_6a0.f_0;
                *(uint32_t *)&((struct o_n23373 *)&l_638.p_4b8)->a_0[(int32_t)((uint32_t)t154)].f_0 = t153;
                t155 = *(uint32_t *)&((struct o_n22780 *)&l_638.p_4a4)->a_0[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)))].f_0;
                *(uint32_t *)&((struct o_n23374 *)&l_638.p_4bc)->a_0[(int32_t)((uint32_t)t154)].f_0 = t155;
            }
        }
        else
        {
            eax = t111;
            ecx = t113;
            edx = l_680.f_0;
            loc_6a4 = t111;
            loc_6a8 = t113;
        E_102b9e0d:;
            if (((int32_t)eax) >= 1)
            {
            E_102b9e1d:;
                l_6a0.f_0 = eax;
                loc_6a0 = eax;
            }
            else
            {
            E_102b9e12:;
                l_6a0.f_0 = 1u;
                eax = 1u;
                loc_6a0 = 1u;
            }
        E_102b9e21:;
            t114 = ((uint32_t)eax * 3u) + 3u;
            l_69c = t114;
            d115 = (double)((struct o_n23368 *)&l_638.p_24)->f_0;
            *(float *)((unsigned char *)&l_638 + XI_BY(0x18, 0x1c) + ((int32_t)t114) * 4) = (float)((float)d115);
            d116 = (double)((struct o_10005a40_v6653 *)&l_638.p_28)->f_0;
            ((float *)&l_638.p_1c)[(int32_t)t114] = (float)((float)d116);
            d117 = (double)((struct o_10005a40_v6653 *)&l_638.p_2c)->f_0;
            ((float *)&l_638.p_20)[(int32_t)t114] = (float)((float)d117);
            *out_eax = t114;
            *out_ecx = (uintptr_t)((void *)ecx);
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t118 = (sqgxVertexShaderSelect_compute_indirect(&pnx_callee_eax), pnx_callee_eax);
            }
            t119 = (*out_ecx);
            eax = t118;
            ecx = t119;
            loc_678 = l_678;
        E_102b9e58:;
            if (((uint32_t)eax & 0x20000u) != 0u)
            {
                eax = (uint32_t)eax & 0x20000u;
            }
            else
            {
            E_102b9e63:;
                t120 = l_69c;
                d121 = (double)((struct o_10005a40_v6653 *)&l_638.p_270)->f_0;
                ((float *)&l_638.p_264)[(int32_t)t120] = (float)((float)d121);
                d122 = (double)((struct o_10005a40_v6653 *)&l_638.p_274)->f_0;
                ((float *)&l_638.p_268)[(int32_t)t120] = (float)((float)d122);
                d123 = (double)((struct o_10005a40_v6653 *)&l_638.p_278)->f_0;
                ((float *)&l_638.p_26c)[(int32_t)t120] = (float)((float)d123);
                eax = t120;
            }
        E_102b9e91:;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t124 = (sqgxVertexShaderSelect_compute_indirect(&pnx_callee_eax), pnx_callee_eax);
            }
            eax = t124;
            loc_678 = l_678;
        E_102b9e96:;
            if (((uint32_t)eax & 4u) != 0u)
            {
            E_102b9ea3:;
                t125 = l_6a0.f_0;
                d126 = (double)((struct o_n23373 *)&l_638.p_4b8)->a_0[0].f_0;
                ((struct o_n23373 *)&l_638.p_4b8)->a_0[(int32_t)((uint32_t)t125)].f_0 = (float)((float)d126);
                d127 = (double)((struct o_n23374 *)&l_638.p_4bc)->a_0[0].f_0;
                ((struct o_n23374 *)&l_638.p_4bc)->a_0[(int32_t)((uint32_t)t125)].f_0 = (float)((float)d127);
            }
        }
    E_102ba076:;
        t156 = *(uint32_t *)&l_670;
        *(uint32_t *)&l_6c4 = (uint32_t)t156;
        l_6c8.f_0 = (uintptr_t)(&g_103c218c);
        t157 = &g_103c216c.a_0[(int32_t)((uint32_t)l_690.f_0)];
        l_6cc.f_0 = (uintptr_t)t157;
        l_6d0.f_0 = (uintptr_t)(&l_6b0);
        *(uintptr_t *)((unsigned char *)&l_638 + 16) = 1u;
        sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_inner_step((struct o_102745d0_0 *)(&l_6b0), (struct o_102745d0_1 *)t157, (struct o_102745d0_1 *)(&g_103c218c), xi_as_f32((uint32_t)t156), pnx_st, pnx_top, pnx_fcw);
        loc_678 = l_678;
    E_102ba0a1:;
        l_6d4.f_0 = (uintptr_t)(((struct o_n23368 *)&l_638.p_24));
        l_6d8.f_0 = (uintptr_t)(&arg1->p_54);
        t158 = *(uint32_t *)&(*((float *)&l_6b0.f_4));
        l_6dc.f_0 = t158;
        t159 = *(uint32_t *)&l_6b0.f_0;
        l_6e0.f_0 = t159;
        l_6e4.f_0 = (uintptr_t)arg1;
        XI_CALL_AT(-1764, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)(((struct o_n23368 *)&l_638.p_24)), (uintptr_t)0u, 0u);
        loc_678 = l_678;
    E_102ba0c4:;
        l_6e8.f_0 = (uintptr_t)(((unsigned char *)&l_638 + 16));
        t160 = *(uint32_t *)&(*((float *)&l_6b0.f_4));
        l_6ec.f_0 = t160;
        t161 = *(uint32_t *)&l_6b0.f_0;
        l_6f0.f_0 = t161;
        l_6f4.f_0 = (uintptr_t)((struct o_102b7c10_v152 *)ebx);
        l_6f8.f_0 = (uintptr_t)arg1;
        (sqshSuQuadMeshSubdivide_do_Normalize(((void *)(*out_ecx)), t160, (struct o_102b93e0_2 *)(((unsigned char *)&l_638 + 16)), (struct o_102b93e0_3 *)arg1, ((struct o_102b7c10_v152 *)ebx), t161, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        loc_678 = l_678;
    E_102ba0dd:;
        t162 = (uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)) + 1u;
        *(uintptr_t *)((unsigned char *)&l_638 + 16) = t162;
        l_69c = 1u;
        if (((int32_t)(*(uint32_t *)&l_6a4)) <= 1)
        {
            loc_628 = t162;
            loc_69c = 1u;
        }
        else
        {
            ecx = *(uint32_t *)&l_6a4;
            loc_628 = t162;
        E_102ba104:;
            d163 = (double)((float)((double)((int32_t)(*(uint32_t *)&l_6a4))));
            l_688.f_0 = (float)((float)d163);
            loc_69c = 1u;
            loc_688_f = d163;
        L_102ba10c:;
        E_102ba10c:;
            *(uint32_t *)&l_6c4 = (uint32_t)ecx;
            d164 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)loc_69c)) / loc_688_f) + ((double)l_668.f_0)) * ((double)l_694.f_0));
            l_6c4 = (float)((float)((double)((float)d164)));
            l_6c8.f_0 = (uintptr_t)(&g_103c218c);
            t165 = &g_103c216c.a_0[(int32_t)((uint32_t)l_690.f_0)];
            l_6cc.f_0 = (uintptr_t)t165;
            l_6d0.f_0 = (uintptr_t)(&l_6b0);
            sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_inner_step((struct o_102745d0_0 *)(&l_6b0), (struct o_102745d0_1 *)t165, (struct o_102745d0_1 *)(&g_103c218c), xi_as_f32(cow_f2bits((double)((float)d164))), pnx_st, pnx_top, pnx_fcw);
            loc_678 = l_678;
        E_102ba13b:;
            t166 = (uintptr_t)(&((struct o_n23367 *)&l_638.p_18)->a_0_12[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)))]);
            l_6d4.f_0 = t166;
            l_6d8.f_0 = (uintptr_t)(&arg1->p_54);
            t167 = *(uint32_t *)&(*((float *)&l_6b0.f_4));
            l_6dc.f_0 = t167;
            t168 = *(uint32_t *)&l_6b0.f_0;
            l_6e0.f_0 = t168;
            l_6e4.f_0 = (uintptr_t)arg1;
            XI_CALL_AT(-1764, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)t166, (uintptr_t)0u, 0u);
            loc_678 = l_678;
        E_102ba15e:;
            l_6e8.f_0 = (uintptr_t)(((unsigned char *)&l_638 + 16));
            t169 = *(uint32_t *)&(*((float *)&l_6b0.f_4));
            l_6ec.f_0 = t169;
            t170 = *(uint32_t *)&l_6b0.f_0;
            l_6f0.f_0 = t170;
            l_6f4.f_0 = (uintptr_t)((struct o_102b7c10_v152 *)ebx);
            l_6f8.f_0 = (uintptr_t)arg1;
            (sqshSuQuadMeshSubdivide_do_Normalize(((void *)(*out_ecx)), t169, (struct o_102b93e0_2 *)(((unsigned char *)&l_638 + 16)), (struct o_102b93e0_3 *)arg1, ((struct o_102b7c10_v152 *)ebx), t170, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            loc_678 = l_678;
        E_102ba177:;
            t171 = (uint32_t)(*(uintptr_t *)((unsigned char *)&l_638 + 16)) + 1u;
            *(uintptr_t *)((unsigned char *)&l_638 + 16) = t171;
            t172 = l_69c + 1u;
            t173 = l_69c;
            l_69c = t172;
            if (((int32_t)(t173 + 1u)) < ((int32_t)(*(uint32_t *)&l_6a4)))
            {
                ecx = *(uint32_t *)&l_6a4;
                loc_628 = t171;
                loc_69c = t172;
                loc_688_f = (double)l_688.f_0;
                goto L_102ba10c;
            }
            loc_628 = t171;
            loc_69c = t172;
        }
    E_102ba19e:;
        *(uint32_t *)&l_6c4 = (uint32_t)arg2;
        l_6c8.f_0 = (uintptr_t)(((unsigned char *)&l_638 + 16));
        l_6cc.f_0 = (uintptr_t)arg1;
        *(uintptr_t *)((unsigned char *)&l_638 + 16) = (uint32_t)((uint32_t)loc_628 + 1u);
        XI_CALL_AT(-1740, (uintptr_t)arg1->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 0u);
        loc_678 = l_678;
    E_102ba1c1:;
        t174 = (*(uint32_t *)&l_67c) - 2u;
        *(uint32_t *)&l_67c = (uint32_t)t174;
        t175 = *(uint32_t *)&l_6a8;
        l_6a0.f_0 = t175;
        t176 = (*(uint32_t *)&l_68c) - 1u;
        *(uint32_t *)&l_68c = (uint32_t)t176;
        if (((int32_t)(*(uint32_t *)&l_6a8)) < ((int32_t)l_680.f_0))
        {
            loc_67c = t174;
            loc_6a0 = t175;
            loc_68c = t176;
            goto L_102b97b2;
        }
        loc_67c = t174;
        loc_6a0 = t175;
        loc_68c = t176;
    E_102ba1ec:;
        ecx = l_66c.f_0;
        loc_684 = l_684;
        loc_698 = l_698;
        loc_680 = l_680.f_0;
        loc_694_f = (double)l_694.f_0;
    }
E_102ba1f0:;
    l_684 = (uint32_t)((uint32_t)loc_684 + 4u);
    l_698 = (uint32_t)((uint32_t)loc_698 + 8u);
    l_678 = (uint32_t)((uint32_t)loc_678 + 0xcu);
    l_66c.f_0 = (uint32_t)((uint32_t)ecx + 1u);
    if (((int32_t)ecx) < 4)
    {
        edi = (uint32_t)edi + 8u;
        loc_684 = (uint32_t)loc_684 + 4u;
        loc_66c = (uint32_t)ecx + 1u;
        ecx = (uint32_t)ecx + 1u;
        loc_698 = (uint32_t)loc_698 + 8u;
        loc_678 = (uint32_t)loc_678 + 0xcu;
        goto L_102b972a;
    }
    loc_684 = (uint32_t)loc_684 + 4u;
    loc_66c = (uint32_t)ecx + 1u;
    loc_698 = (uint32_t)loc_698 + 8u;
    loc_678 = (uint32_t)loc_678 + 0xcu;
    goto L_102ba225;
L_102b97b2:;
E_102b97b2:;
    ecx = l_690.f_0;
    loc_684 = l_684;
    loc_66c = l_66c.f_0;
    loc_698 = l_698;
    loc_680 = l_680.f_0;
    loc_694_f = (double)l_694.f_0;
    loc_65c_f = (double)l_65c.f_0;
    loc_660 = (uintptr_t)l_660;
    loc_690 = l_690.f_0;
    goto L_102b97b6;
    return;
}

#undef sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_step_Sub
#undef l_638
#undef l_63c
#undef l_640
#undef l_644
#undef l_658
#undef l_65c
#undef l_660
#undef l_664
#undef l_668
#undef l_66c
#undef l_670
#undef l_674
#undef l_678
#undef l_67c
#undef l_680
#undef l_684
#undef l_688
#undef l_68c
#undef l_690
#undef l_694
#undef l_698
#undef l_69c
#undef l_6a0
#undef l_6a4
#undef l_6a8
#undef l_6b0
#undef l_6b4
#undef l_6b8
#undef l_6bc
#undef l_6c0
#undef l_6c4
#undef l_6c8
#undef l_6cc
#undef l_6d0
#undef l_6d4
#undef l_6d8
#undef l_6dc
#undef l_6e0
#undef l_6e4
#undef l_6e8
#undef l_6ec
#undef l_6f0
#undef l_6f4
#undef l_6f8
#undef l_6fc
#undef l_700
#undef l_704
#undef l_708
#undef l_70c
#undef l_710

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a14) sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints(((a0) == 0x102b9540u ? 1u : (a0) == 0x102b9548u ? 2u : (a0) == 0x102b954au ? 3u : (a0) == 0x102b955au ? 4u : (a0) == 0x102b956bu ? 5u : (a0) == 0x102b957cu ? 6u : (a0) == 0x102b9589u ? 7u : (a0) == 0x102b9595u ? 8u : (a0) == 0x102b95a1u ? 9u : (a0) == 0x102b95adu ? 10u : (a0) == 0x102b95d2u ? 11u : (a0) == 0x102b95e5u ? 12u : (a0) == 0x102b960au ? 13u : (a0) == 0x102b9620u ? 14u : (a0) == 0x102b9648u ? 15u : (a0) == 0x102b965eu ? 16u : (a0) == 0x102b9686u ? 17u : (a0) == 0x102b969fu ? 18u : (a0) == 0x102b96c5u ? 19u : (a0) == 0x102b96cdu ? 20u : (a0) == 0x102b96dau ? 21u : (a0) == 0x102b96edu ? 22u : (a0) == 0x102b9706u ? 23u : (a0) == 0x102b972au ? 24u : (a0) == 0x102b973au ? 25u : (a0) == 0x102b9745u ? 26u : (a0) == 0x102b9749u ? 27u : (a0) == 0x102b9767u ? 28u : (a0) == 0x102b9780u ? 29u : (a0) == 0x102b9785u ? 30u : (a0) == 0x102b9798u ? 31u : (a0) == 0x102b979du ? 32u : (a0) == 0x102b97b2u ? 33u : (a0) == 0x102b97b6u ? 34u : (a0) == 0x102b97e8u ? 35u : (a0) == 0x102b982bu ? 36u : (a0) == 0x102b9891u ? 37u : (a0) == 0x102b98b4u ? 38u : (a0) == 0x102b98b7u ? 39u : (a0) == 0x102b98d0u ? 40u : (a0) == 0x102b9905u ? 41u : (a0) == 0x102b9928u ? 42u : (a0) == 0x102b9941u ? 43u : (a0) == 0x102b995eu ? 44u : (a0) == 0x102b9963u ? 45u : (a0) == 0x102b996eu ? 46u : (a0) == 0x102b9973u ? 47u : (a0) == 0x102b998bu ? 48u : (a0) == 0x102b9993u ? 49u : (a0) == 0x102b99bbu ? 50u : (a0) == 0x102b99deu ? 51u : (a0) == 0x102b99f7u ? 52u : (a0) == 0x102b9a1eu ? 53u : (a0) == 0x102b9a47u ? 54u : (a0) == 0x102b9a6au ? 55u : (a0) == 0x102b9a83u ? 56u : (a0) == 0x102b9aa6u ? 57u : (a0) == 0x102b9ab8u ? 58u : (a0) == 0x102b9ac9u ? 59u : (a0) == 0x102b9ae6u ? 60u : (a0) == 0x102b9b27u ? 61u : (a0) == 0x102b9b75u ? 62u : (a0) == 0x102b9b8eu ? 63u : (a0) == 0x102b9bcfu ? 64u : (a0) == 0x102b9c23u ? 65u : (a0) == 0x102b9c3cu ? 66u : (a0) == 0x102b9c6bu ? 67u : (a0) == 0x102b9cb9u ? 68u : (a0) == 0x102b9cd5u ? 69u : (a0) == 0x102b9d1cu ? 70u : (a0) == 0x102b9d6au ? 71u : (a0) == 0x102b9d83u ? 72u : (a0) == 0x102b9da6u ? 73u : (a0) == 0x102b9dc1u ? 74u : (a0) == 0x102b9ddcu ? 75u : (a0) == 0x102b9de1u ? 76u : (a0) == 0x102b9decu ? 77u : (a0) == 0x102b9df1u ? 78u : (a0) == 0x102b9e0du ? 79u : (a0) == 0x102b9e12u ? 80u : (a0) == 0x102b9e1du ? 81u : (a0) == 0x102b9e21u ? 82u : (a0) == 0x102b9e58u ? 83u : (a0) == 0x102b9e63u ? 84u : (a0) == 0x102b9e91u ? 85u : (a0) == 0x102b9e96u ? 86u : (a0) == 0x102b9ea3u ? 87u : (a0) == 0x102b9eccu ? 88u : (a0) == 0x102b9f05u ? 89u : (a0) == 0x102b9f10u ? 90u : (a0) == 0x102b9f44u ? 91u : (a0) == 0x102b9f49u ? 92u : (a0) == 0x102b9f59u ? 93u : (a0) == 0x102b9f78u ? 94u : (a0) == 0x102b9f81u ? 95u : (a0) == 0x102b9f8cu ? 96u : (a0) == 0x102b9f90u ? 97u : (a0) == 0x102b9fdfu ? 98u : (a0) == 0x102b9feau ? 99u : (a0) == 0x102ba036u ? 100u : (a0) == 0x102ba03bu ? 101u : (a0) == 0x102ba044u ? 102u : (a0) == 0x102ba076u ? 103u : (a0) == 0x102ba0a1u ? 104u : (a0) == 0x102ba0c4u ? 105u : (a0) == 0x102ba0ddu ? 106u : (a0) == 0x102ba104u ? 107u : (a0) == 0x102ba10cu ? 108u : (a0) == 0x102ba13bu ? 109u : (a0) == 0x102ba15eu ? 110u : (a0) == 0x102ba177u ? 111u : (a0) == 0x102ba19eu ? 112u : (a0) == 0x102ba1c1u ? 113u : (a0) == 0x102ba1ecu ? 114u : (a0) == 0x102ba1f0u ? 115u : (a0) == 0x102ba225u ? 116u : (a0) == 0x102ba244u ? 117u : (a0) == 0x102ba246u ? 118u : 0u), (struct o_102b9520_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (struct o_102b7c10_9 *)(uintptr_t)(a12), (struct o_102b9520_13 *)(uintptr_t)(a13), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
