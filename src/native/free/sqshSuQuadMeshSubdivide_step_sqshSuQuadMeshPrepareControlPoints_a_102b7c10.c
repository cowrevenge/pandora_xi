/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b7c10 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_a_102b7c10.h"
#include "sqshSuQuadMeshSubdivide_do_Normalize_102b93e0.h"
#include "sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_a_inner_step_102b9310.h"

void sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_a(uint32_t pnx_entry, struct o_102b7c10_1 *arg1, uintptr_t arg2, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_102b7c10_9 *machine_edi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_6b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1712)))
#define l_6ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1708)))
#define l_6a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1704)))
#define l_6a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1700)))
#define l_6a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1696)))
#define l_69c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1692)))
#define l_698 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1688)))
#define l_694 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1684)))
#define l_690 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1680)))
#define l_68c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1676)))
#define l_688 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1672)))
#define l_684 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1668)))
#define l_680 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1664)))
#define l_67c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1660)))
#define l_678 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1656)))
#define l_674 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1652)))
#define l_670 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1648)))
#define l_66c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1644)))
#define l_668 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1640)))
#define l_664 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1636)))
#define l_660 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1632)))
#define l_65c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1628)))
#define l_658 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1624)))
#define l_654 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1620)))
#define l_650 (*(float *)(uintptr_t)(xi_my + (-1616)))
#define l_64c (*(float *)(uintptr_t)(xi_my + (-1612)))
#define l_648 (*(float *)(uintptr_t)(xi_my + (-1608)))
#define l_644 (*(uint32_t *)(uintptr_t)(xi_my + (-1604)))
#define l_640 (*(uint32_t *)(uintptr_t)(xi_my + (-1600)))
#define l_63c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1596)))
#define l_638 (*(float *)(uintptr_t)(xi_my + (-1592)))
#define l_634 (*(float *)(uintptr_t)(xi_my + (-1588)))
#define l_630 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1584)))
#define l_62c (*(float *)(uintptr_t)(xi_my + (-1580)))
#define l_628 (*(struct o_n23361 *)(uintptr_t)(xi_my + (-1576)))
#define l_624 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1572)))
#define l_620 (*(struct o_1001e380_0 *)(uintptr_t)(xi_my + (-1568)))
#define l_608 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-1544)))
#else
    _Alignas(16) unsigned char xi_block[2768];
#define l_6b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_6ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_6a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_6a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_6a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_69c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_698 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_694 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_690 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_68c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_688 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(40, 80)))
#define l_684 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(44, 88)))
#define l_680 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(48, 96)))
#define l_67c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(52, 104)))
#define l_678 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(56, 112)))
#define l_674 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(60, 120)))
#define l_670 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(64, 128)))
#define l_66c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(68, 136)))
#define l_668 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(72, 144)))
#define l_664 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(76, 152)))
#define l_660 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(80, 160)))
#define l_65c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(84, 168)))
#define l_658 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(88, 176)))
#define l_654 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(92, 184)))
#define l_650 (*(float *)(uintptr_t)(xi_block + XI_BY(96, 192)))
#define l_64c (*(float *)(uintptr_t)(xi_block + XI_BY(100, 200)))
#define l_648 (*(float *)(uintptr_t)(xi_block + XI_BY(104, 208)))
#define l_644 (*(uint32_t *)(uintptr_t)(xi_block + XI_BY(108, 216)))
#define l_640 (*(uint32_t *)(uintptr_t)(xi_block + XI_BY(112, 224)))
#define l_63c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(116, 232)))
#define l_638 (*(float *)(uintptr_t)(xi_block + XI_BY(120, 240)))
#define l_634 (*(float *)(uintptr_t)(xi_block + XI_BY(124, 248)))
#define l_630 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(128, 256)))
#define l_62c (*(float *)(uintptr_t)(xi_block + XI_BY(132, 264)))
#define l_628 (*(struct o_n23361 *)(uintptr_t)(xi_block + XI_BY(136, 272)))
#define l_624 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(140, 280)))
#define l_620 (*(struct o_1001e380_0 *)(uintptr_t)(xi_block + XI_BY(144, 288)))
#define l_608 (*(struct x_YmMcb *)(uintptr_t)(xi_block + XI_BY(168, 336)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d10;
    double d2;
    double d30;
    double d4;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_630;
    uint32_t loc_63c;
    uint32_t loc_640;
    uint32_t loc_644;
    double loc_648_f;
    uintptr_t loc_64c;
    uint32_t loc_654;
    uintptr_t loc_658;
    uintptr_t loc_65c;
    uintptr_t loc_660;
    uint32_t t1;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    struct o_102b7c10_9 *t3;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t40;
    uint32_t t41;
    uintptr_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_658.f_0;
            in_ebp = l_654.f_0;
            loc_648_f = l_648;
            loc_644 = l_644;
            *out_ebp = l_654.f_0;
            *out_esi = l_658.f_0;
            goto E_102b7c53;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            loc_660 = l_660.f_0;
            loc_65c = l_65c.f_0;
            loc_658 = l_658.f_0;
            loc_654 = l_654.f_0;
            loc_64c = *(uint32_t *)&l_64c;
            loc_648_f = l_648;
            loc_644 = l_644;
            loc_63c = l_63c.f_0;
            loc_630 = l_630.f_0;
            goto E_102b7c59;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102b7c69;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            loc_64c = *(uint32_t *)&l_64c;
            goto E_102b7c8a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102b7cb2;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102b7cc5;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102b7cfa;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102b7d0d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102b7d3a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102b7d50;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102b7d77;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102b7d8d;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            loc_640 = l_640;
            goto E_102b7db1;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102b7dc2;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102b7dcc;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102b7e04;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102b7e1a;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102b7e41;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102b7e5a;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            loc_640 = l_640;
            goto E_102b7e7a;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            goto E_102b7e8b;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            loc_64c = *(uint32_t *)&l_64c;
            goto E_102b7ea2;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            loc_64c = *(uint32_t *)&l_64c;
            loc_63c = l_63c.f_0;
            loc_630 = l_630.f_0;
            goto E_102b7ec1;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            loc_658 = l_658.f_0;
            loc_654 = l_654.f_0;
            loc_64c = *(uint32_t *)&l_64c;
            loc_648_f = l_648;
            loc_644 = l_644;
            loc_63c = l_63c.f_0;
            loc_630 = l_630.f_0;
            goto E_102b7ec3;
        default:
            break;
    }
    l_654.f_0 = in_ebp;
    l_658.f_0 = in_esi;
    l_624.f_0 = 5u;
    t1 = arg1->f_130;
    l_644 = t1;
    l_630.f_0 = 0u;
    d2 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)((int32_t)t1)));
    l_648 = (float)((float)((double)((float)d2)));
    if (((int32_t)arg1->f_48) <= 0)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_654 = in_ebp;
        loc_658 = in_esi;
    }
    else
    {
        ecx = arg1->f_48;
        loc_644 = t1;
        loc_648_f = (double)((float)d2);
    E_102b7c53:;
        l_65c.f_0 = in_ebx;
        l_660.f_0 = in_edi;
        l_63c.f_0 = 0u;
        edx = in_edx;
        loc_654 = in_ebp;
        loc_658 = in_esi;
        loc_630 = 0u;
        loc_65c = in_ebx;
        loc_660 = in_edi;
        loc_63c = 0u;
    L_102b7c59:;
    E_102b7c59:;
        t3 = (struct o_102b7c10_9 *)XI_NARROW(loc_63c + arg1->f_4c);
        l_664.f_0 = (uintptr_t)t3;
        l_668.f_0 = (uintptr_t)arg1;
        XI_CALL_AT(-1628, (uintptr_t)c_102b7ed0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)t3, (uintptr_t)loc_660);
        edi = (uintptr_t)t3;
    E_102b7c69:;
        *(uint32_t *)&l_64c = 0u;
        if (((int32_t)l_644) <= 0)
        {
            goto L_102b7ea2;
        }
        ecx = ((struct o_102b7c10_v143 *)edi)->f_24;
        ebx = g_103c214c[(int32_t)(((struct o_102b7c10_v143 *)edi)->f_24)];
        loc_64c = 0u;
    L_102b7c8a:;
    E_102b7c8a:;
        l_628.f_0 = 0u;
        l_664.f_0 = (uintptr_t)(&l_620);
        l_668.f_0 = (uintptr_t)(&arg1->p_54);
        d4 = xi_fr(pnx_fcw, ((double)((int32_t)loc_64c)) * ((double)l_648));
        l_66c.f_0 = 0u;
        l_638 = (float)((float)((double)((float)d4)));
        l_650 = (float)((float)((double)((float)d4)));
        l_670.f_0 = (uint32_t)cow_f2bits((double)((float)d4));
        l_674.f_0 = (uintptr_t)arg1;
        *out_eax = cow_f2bits((double)((float)d4));
        t5 = XI_CALL_AT(-1652, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
        eax = t5;
    E_102b7cb2:;
        l_678.f_0 = (uintptr_t)(&l_628);
        l_67c.f_0 = 0u;
        t6 = *(uint32_t *)&l_650;
        l_680.f_0 = (uint32_t)t6;
        l_684.f_0 = (uintptr_t)((struct o_102b7c10_v152 *)edi);
        l_688.f_0 = (uintptr_t)arg1;
        (sqshSuQuadMeshSubdivide_do_Normalize(((void *)(*out_ecx)), 0u, (struct o_102b93e0_2 *)(&l_628), (struct o_102b93e0_3 *)arg1, ((struct o_102b7c10_v152 *)edi), t6, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    E_102b7cc5:;
        t7 = (*(uint32_t *)&l_64c) + 1u;
        *(uint32_t *)&l_634 = (uint32_t)t7;
        t8 = (uint32_t)l_628.f_0 + 1u;
        l_628.f_0 = t8;
        t9 = (uintptr_t)(&l_620.a_0[(int32_t)((uint32_t)t8)]);
        d10 = xi_fr(pnx_fcw, ((double)((int32_t)t7)) * ((double)l_648));
        l_68c.f_0 = t9;
        l_690.f_0 = (uintptr_t)(&arg1->p_54);
        l_694.f_0 = 0u;
        l_62c = (float)((float)((double)((float)d10)));
        l_650 = (float)((float)((double)((float)d10)));
        l_698.f_0 = (uint32_t)cow_f2bits((double)((float)d10));
        l_69c.f_0 = (uintptr_t)arg1;
        XI_CALL_AT(-1692, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)cow_f2bits((double)((float)d10)), (uintptr_t)0u, 0u);
        t11 = (uintptr_t)((void *)(*out_ecx));
        ecx = t11;
    E_102b7cfa:;
        l_6a0.f_0 = (uintptr_t)(&l_628);
        l_6a4.f_0 = 0u;
        t12 = *(uint32_t *)&l_650;
        l_6a8.f_0 = (uint32_t)t12;
        l_6ac.f_0 = (uintptr_t)((struct o_102b7c10_v152 *)edi);
        l_6b0.f_0 = (uintptr_t)arg1;
        (sqshSuQuadMeshSubdivide_do_Normalize(((void *)(*out_ecx)), 0u, (struct o_102b93e0_2 *)(&l_628), (struct o_102b93e0_3 *)arg1, ((struct o_102b7c10_v152 *)edi), t12, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    E_102b7d0d:;
        t13 = (uint32_t)l_628.f_0 + 1u;
        l_628.f_0 = t13;
        t14 = *(uint32_t *)&l_638;
        *(uint32_t *)&l_650 = (uint32_t)t14;
        t15 = (uintptr_t)(&l_620.a_0[(int32_t)((uint32_t)t13)]);
        l_664.f_0 = t15;
        l_668.f_0 = (uintptr_t)(&arg1->p_54);
        t16 = *(uint32_t *)&l_648;
        l_66c.f_0 = t16;
        l_670.f_0 = t14;
        l_674.f_0 = (uintptr_t)arg1;
        XI_CALL_AT(-1652, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)t16, (uintptr_t)0u, 0u);
    E_102b7d3a:;
        l_678.f_0 = (uintptr_t)(&l_628);
        t17 = *(uint32_t *)&l_648;
        l_67c.f_0 = (uint32_t)t17;
        t18 = *(uint32_t *)&l_650;
        l_680.f_0 = (uint32_t)t18;
        l_684.f_0 = (uintptr_t)((struct o_102b7c10_v152 *)edi);
        l_688.f_0 = (uintptr_t)arg1;
        (sqshSuQuadMeshSubdivide_do_Normalize(((void *)(*out_ecx)), t17, (struct o_102b93e0_2 *)(&l_628), (struct o_102b93e0_3 *)arg1, ((struct o_102b7c10_v152 *)edi), t18, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    E_102b7d50:;
        t19 = *(uint32_t *)&l_62c;
        *(uint32_t *)&l_650 = (uint32_t)t19;
        t20 = (uint32_t)l_628.f_0 + 1u;
        l_628.f_0 = t20;
        t21 = (uintptr_t)(&l_620.a_0[(int32_t)((uint32_t)t20)]);
        l_68c.f_0 = t21;
        l_690.f_0 = (uintptr_t)(&arg1->p_54);
        t22 = *(uint32_t *)&l_648;
        l_694.f_0 = t22;
        l_698.f_0 = t19;
        l_69c.f_0 = (uintptr_t)arg1;
        XI_CALL_AT(-1692, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)t22, (uintptr_t)0u, 0u);
    E_102b7d77:;
        l_6a0.f_0 = (uintptr_t)(&l_628);
        t23 = *(uint32_t *)&l_648;
        l_6a4.f_0 = (uint32_t)t23;
        t24 = *(uint32_t *)&l_650;
        l_6a8.f_0 = (uint32_t)t24;
        l_6ac.f_0 = (uintptr_t)((struct o_102b7c10_v152 *)edi);
        l_6b0.f_0 = (uintptr_t)arg1;
        (sqshSuQuadMeshSubdivide_do_Normalize(((void *)(*out_ecx)), t23, (struct o_102b93e0_2 *)(&l_628), (struct o_102b93e0_3 *)arg1, ((struct o_102b7c10_v152 *)edi), t24, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    E_102b7d8d:;
        t25 = (uint32_t)l_628.f_0 + 1u;
        l_628.f_0 = t25;
        l_640 = 1u;
        if (((int32_t)l_644) <= 1)
        {
            eax = 1u;
            goto L_102b7e7a;
        }
        edx = t25;
        loc_640 = 1u;
    L_102b7db1:;
    E_102b7db1:;
        l_664.f_0 = arg2;
        l_668.f_0 = (uintptr_t)(&l_628);
        l_66c.f_0 = (uintptr_t)arg1;
        *out_eax = arg2;
        t26 = XI_CALL_AT(-1644, (uintptr_t)arg1->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_628), (uintptr_t)0u, 0u);
        t27 = (uintptr_t)((void *)(*out_ecx));
        eax = t26;
        ecx = t27;
    E_102b7dc2:;
        l_670.f_0 = (uintptr_t)(&l_628);
        sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_a_inner_step((struct o_102b9310_0 *)(&l_628), (*out_eax), out_ecx, out_edx);
    E_102b7dcc:;
        t28 = l_640 + 1u;
        l_640 = t28;
        t29 = *(uint32_t *)&l_638;
        *(uint32_t *)&l_650 = (uint32_t)t29;
        l_674.f_0 = (uintptr_t)(&l_608);
        l_678.f_0 = (uintptr_t)(&arg1->p_54);
        l_628.f_0 = 2u;
        d30 = xi_fr(pnx_fcw, ((double)((int32_t)t28)) * ((double)l_648));
        l_64c = (float)((float)((double)((float)d30)));
        l_67c.f_0 = (uint32_t)cow_f2bits((double)((float)d30));
        l_680.f_0 = (uint32_t)t29;
        l_684.f_0 = (uintptr_t)arg1;
        XI_CALL_AT(-1668, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)t29, (uintptr_t)0u, 0u);
    E_102b7e04:;
        l_688.f_0 = (uintptr_t)(&l_628);
        t31 = *(uint32_t *)&l_64c;
        l_68c.f_0 = t31;
        t32 = *(uint32_t *)&l_650;
        l_690.f_0 = t32;
        l_694.f_0 = (uintptr_t)((struct o_102b7c10_v152 *)edi);
        l_698.f_0 = (uintptr_t)arg1;
        (sqshSuQuadMeshSubdivide_do_Normalize(((void *)(*out_ecx)), t31, (struct o_102b93e0_2 *)(&l_628), (struct o_102b93e0_3 *)arg1, ((struct o_102b7c10_v152 *)edi), t32, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    E_102b7e1a:;
        t33 = *(uint32_t *)&l_62c;
        *(uint32_t *)&l_650 = (uint32_t)t33;
        t34 = (uint32_t)l_628.f_0 + 1u;
        l_628.f_0 = t34;
        t35 = (uintptr_t)(&l_620.a_0[(int32_t)((uint32_t)t34)]);
        l_69c.f_0 = t35;
        l_6a0.f_0 = (uintptr_t)(&arg1->p_54);
        t36 = *(uint32_t *)&l_64c;
        l_6a4.f_0 = t36;
        l_6a8.f_0 = (uint32_t)t33;
        l_6ac.f_0 = (uintptr_t)arg1;
        XI_CALL_AT(-1708, (uintptr_t)ebx, 0x12u, (uintptr_t)0u, (uintptr_t)t35, (uintptr_t)0u, 0u);
    E_102b7e41:;
        l_664.f_0 = (uintptr_t)(&l_628);
        t37 = *(uint32_t *)&l_64c;
        l_668.f_0 = t37;
        t38 = *(uint32_t *)&l_650;
        l_66c.f_0 = t38;
        l_670.f_0 = (uintptr_t)((struct o_102b7c10_v152 *)edi);
        l_674.f_0 = (uintptr_t)arg1;
        (sqshSuQuadMeshSubdivide_do_Normalize(((void *)(*out_ecx)), t37, (struct o_102b93e0_2 *)(&l_628), (struct o_102b93e0_3 *)arg1, ((struct o_102b7c10_v152 *)edi), t38, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    E_102b7e5a:;
        t39 = (uint32_t)l_628.f_0 + 1u;
        l_628.f_0 = t39;
        t40 = l_640;
        t41 = l_640;
        l_640 = t40;
        if (((int32_t)t41) < ((int32_t)l_644))
        {
            edx = t39;
            loc_640 = t40;
            goto L_102b7db1;
        }
        eax = t40;
    L_102b7e7a:;
    E_102b7e7a:;
        l_664.f_0 = arg2;
        l_668.f_0 = (uintptr_t)(&l_628);
        l_66c.f_0 = (uintptr_t)arg1;
        XI_CALL_AT(-1644, (uintptr_t)arg1->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 0u);
    E_102b7e8b:;
        t42 = *(uint32_t *)&l_634;
        *(uint32_t *)&l_64c = (uint32_t)t42;
        if (((int32_t)(*(uint32_t *)&l_634)) < ((int32_t)l_644))
        {
            ecx = l_644;
            loc_64c = t42;
            goto L_102b7c8a;
        }
    L_102b7ea2:;
    E_102b7ea2:;
        t43 = l_630.f_0 + 1u;
        t44 = l_630.f_0;
        l_630.f_0 = t43;
        t45 = l_63c.f_0 + 0x28u;
        l_63c.f_0 = t45;
        if (((int32_t)(t44 + 1u)) < ((int32_t)arg1->f_48))
        {
            ecx = arg1->f_48;
            edx = t45;
            loc_654 = l_654.f_0;
            loc_658 = l_658.f_0;
            loc_644 = l_644;
            loc_630 = t43;
            loc_648_f = (double)l_648;
            loc_65c = l_65c.f_0;
            loc_660 = l_660.f_0;
            loc_63c = t45;
            goto L_102b7c59;
        }
    E_102b7ec1:;
        ebx = l_65c.f_0;
        edi = l_660.f_0;
        loc_654 = l_654.f_0;
        loc_658 = l_658.f_0;
    }
E_102b7ec3:;
    *out_ebx = ebx;
    *out_esi = loc_658;
    *out_edi = edi;
    *out_ebp = loc_654;
    return;
}

#undef l_608
#undef l_620
#undef l_624
#undef l_628
#undef l_62c
#undef l_630
#undef l_634
#undef l_638
#undef l_63c
#undef l_640
#undef l_644
#undef l_648
#undef l_64c
#undef l_650
#undef l_654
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
#undef l_6ac
#undef l_6b0

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a10) sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_a(((a0) == 0x102b7c53u ? 1u : (a0) == 0x102b7c59u ? 2u : (a0) == 0x102b7c69u ? 3u : (a0) == 0x102b7c8au ? 4u : (a0) == 0x102b7cb2u ? 5u : (a0) == 0x102b7cc5u ? 6u : (a0) == 0x102b7cfau ? 7u : (a0) == 0x102b7d0du ? 8u : (a0) == 0x102b7d3au ? 9u : (a0) == 0x102b7d50u ? 10u : (a0) == 0x102b7d77u ? 11u : (a0) == 0x102b7d8du ? 12u : (a0) == 0x102b7db1u ? 13u : (a0) == 0x102b7dc2u ? 14u : (a0) == 0x102b7dccu ? 15u : (a0) == 0x102b7e04u ? 16u : (a0) == 0x102b7e1au ? 17u : (a0) == 0x102b7e41u ? 18u : (a0) == 0x102b7e5au ? 19u : (a0) == 0x102b7e7au ? 20u : (a0) == 0x102b7e8bu ? 21u : (a0) == 0x102b7ea2u ? 22u : (a0) == 0x102b7ec1u ? 23u : (a0) == 0x102b7ec3u ? 24u : 0u), (struct o_102b7c10_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_102b7c10_9 *)(uintptr_t)(a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
