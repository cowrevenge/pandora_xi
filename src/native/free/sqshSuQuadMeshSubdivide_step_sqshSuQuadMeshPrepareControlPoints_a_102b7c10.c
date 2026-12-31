/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b7c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_a_102b7c10.h"
#include "sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_a_inner_step_102b9310.h"
#include "sqshSuQuadMeshSubdivide_do_Normalize_102b93e0.h"

void sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_a(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x6b0u;
double d10;
    double d2;
    double d30;
    double d4;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_630;
    uint32_t loc_63c;
    uint32_t loc_640;
    uint32_t loc_644;
    double loc_648_f;
    uint32_t loc_64c;
    uint32_t loc_654;
    uint32_t loc_658;
    uint32_t loc_65c;
    uint32_t loc_660;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102b7c53u: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-1624)); in_ebp = xi_ld32(pnx_sp0 + (-1620)); loc_648_f = xi_ldf32(pnx_sp0 + (-1608)); loc_644 = xi_ld32(pnx_sp0 + (-1604)); *out_ebp = xi_ld32(pnx_sp0 + (-1620)); *out_esi = xi_ld32(pnx_sp0 + (-1624)); goto E_102b7c53;
    case 0x102b7c59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_660 = xi_ld32(pnx_sp0 + (-1632)); loc_65c = xi_ld32(pnx_sp0 + (-1628)); loc_658 = xi_ld32(pnx_sp0 + (-1624)); loc_654 = xi_ld32(pnx_sp0 + (-1620)); loc_64c = xi_ld32(pnx_sp0 + (-1612)); loc_648_f = xi_ldf32(pnx_sp0 + (-1608)); loc_644 = xi_ld32(pnx_sp0 + (-1604)); loc_63c = xi_ld32(pnx_sp0 + (-1596)); loc_630 = xi_ld32(pnx_sp0 + (-1584)); goto E_102b7c59;
    case 0x102b7c69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b7c69;
    case 0x102b7c8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_64c = xi_ld32(pnx_sp0 + (-1612)); goto E_102b7c8a;
    case 0x102b7cb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b7cb2;
    case 0x102b7cc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b7cc5;
    case 0x102b7cfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b7cfa;
    case 0x102b7d0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b7d0d;
    case 0x102b7d3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b7d3a;
    case 0x102b7d50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b7d50;
    case 0x102b7d77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b7d77;
    case 0x102b7d8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b7d8d;
    case 0x102b7db1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_640 = xi_ld32(pnx_sp0 + (-1600)); goto E_102b7db1;
    case 0x102b7dc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b7dc2;
    case 0x102b7dccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b7dcc;
    case 0x102b7e04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b7e04;
    case 0x102b7e1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b7e1a;
    case 0x102b7e41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b7e41;
    case 0x102b7e5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b7e5a;
    case 0x102b7e7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_640 = xi_ld32(pnx_sp0 + (-1600)); goto E_102b7e7a;
    case 0x102b7e8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102b7e8b;
    case 0x102b7ea2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_64c = xi_ld32(pnx_sp0 + (-1612)); goto E_102b7ea2;
    case 0x102b7ec1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_64c = xi_ld32(pnx_sp0 + (-1612)); loc_63c = xi_ld32(pnx_sp0 + (-1596)); loc_630 = xi_ld32(pnx_sp0 + (-1584)); goto E_102b7ec1;
    case 0x102b7ec3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_658 = xi_ld32(pnx_sp0 + (-1624)); loc_654 = xi_ld32(pnx_sp0 + (-1620)); loc_64c = xi_ld32(pnx_sp0 + (-1612)); loc_648_f = xi_ldf32(pnx_sp0 + (-1608)); loc_644 = xi_ld32(pnx_sp0 + (-1604)); loc_63c = xi_ld32(pnx_sp0 + (-1596)); loc_630 = xi_ld32(pnx_sp0 + (-1584)); goto E_102b7ec3;
    default: break;
    }
E_102b7c10:
    xi_st32(pnx_sp0 + (-1620), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1624), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1572), (uint32_t)(5u));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (304));
    xi_st32(pnx_sp0 + (-1604), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-1584), (uint32_t)(0u));
    d2 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)(int32_t)t1);
    xi_stf32(pnx_sp0 + (-1608), (float)((float)(double)(float)d2));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) <= 0)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_654 = in_ebp;
        loc_658 = in_esi;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
        loc_644 = t1;
        loc_648_f = (double)(float)d2;
E_102b7c53:
        xi_st32(pnx_sp0 + (-1628), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-1632), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-1596), (uint32_t)(0u));
        edx = in_edx;
        loc_654 = in_ebp;
        loc_658 = in_esi;
        loc_630 = 0u;
        loc_65c = in_ebx;
        loc_660 = in_edi;
        loc_63c = 0u;
L_102b7c59: ;
E_102b7c59:
        t3 = loc_63c + xi_ld32(XI_PTR(unsigned char *, arg1) + (76));
        xi_st32(pnx_sp0 + (-1636), (uint32_t)(t3));
        xi_st32(pnx_sp0 + (-1640), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x65cu);
        pnx_gcall_at(pnx_esp, 0x102b7ed0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(loc_660));
        edi = t3;
E_102b7c69:
        xi_st32(pnx_sp0 + (-1612), (uint32_t)(0u));
        if ((int32_t)xi_ld32(pnx_sp0 + (-1604)) <= 0) goto L_102b7ea2;
        ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (36));
        ebx = xi_ld32(XI_PTR(unsigned char *, 0x103c214cu + xi_ld32(XI_PTR(unsigned char *, edi) + (36)) * 4u));
        loc_64c = 0u;
L_102b7c8a: ;
E_102b7c8a:
        xi_st32(pnx_sp0 + (-1576), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-1636), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1568))));
        xi_st32(pnx_sp0 + (-1640), (uint32_t)(arg1 + 0x54u));
        d4 = xi_fr(pnx_fcw, (double)(int32_t)loc_64c * (double)xi_ldf32(pnx_sp0 + (-1608)));
        xi_st32(pnx_sp0 + (-1644), (uint32_t)(0u));
        xi_stf32(pnx_sp0 + (-1592), (float)((float)(double)(float)d4));
        xi_stf32(pnx_sp0 + (-1616), (float)((float)(double)(float)d4));
        xi_st32(pnx_sp0 + (-1648), (uint32_t)(cow_f2bits((double)(float)d4)));
        xi_st32(pnx_sp0 + (-1652), (uint32_t)(arg1));
        *out_eax = cow_f2bits((double)(float)d4);
        pnx_esp = pnx_sp0_src - 0x674u;
        t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
        eax = t5;
E_102b7cb2:
        xi_st32(pnx_sp0 + (-1656), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1576))));
        xi_st32(pnx_sp0 + (-1660), (uint32_t)(0u));
        t6 = xi_ld32(pnx_sp0 + (-1616));
        xi_st32(pnx_sp0 + (-1664), (uint32_t)(t6));
        xi_st32(pnx_sp0 + (-1668), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-1672), (uint32_t)(arg1));
        pnx_esp = pnx_sp0_src - 0x674u;
        (sqshSuQuadMeshSubdivide_do_Normalize(XI_CAST(unsigned char *, (*out_ecx)), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-1576)), arg1, edi, t6, (pnx_esp - 0x18u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_102b7cc5:
        t7 = xi_ld32(pnx_sp0 + (-1612)) + 1u;
        xi_st32(pnx_sp0 + (-1588), (uint32_t)(t7));
        t8 = xi_ld32(pnx_sp0 + (-1576)) + 1u;
        xi_st32(pnx_sp0 + (-1576), (uint32_t)(t8));
        t9 = (uint32_t)(pnx_sp0_src + (uint32_t)(0)) + t8 * 0xcu - 0x620u;
        d10 = xi_fr(pnx_fcw, (double)(int32_t)t7 * (double)xi_ldf32(pnx_sp0 + (-1608)));
        xi_st32(pnx_sp0 + (-1676), (uint32_t)(t9));
        xi_st32(pnx_sp0 + (-1680), (uint32_t)(arg1 + 0x54u));
        xi_st32(pnx_sp0 + (-1684), (uint32_t)(0u));
        xi_stf32(pnx_sp0 + (-1580), (float)((float)(double)(float)d10));
        xi_stf32(pnx_sp0 + (-1616), (float)((float)(double)(float)d10));
        xi_st32(pnx_sp0 + (-1688), (uint32_t)(cow_f2bits((double)(float)d10)));
        xi_st32(pnx_sp0 + (-1692), (uint32_t)(arg1));
        pnx_esp = pnx_sp0_src - 0x69cu;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(cow_f2bits((double)(float)d10)));
        t11 = (*out_ecx);
        ecx = t11;
E_102b7cfa:
        xi_st32(pnx_sp0 + (-1696), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1576))));
        xi_st32(pnx_sp0 + (-1700), (uint32_t)(0u));
        t12 = xi_ld32(pnx_sp0 + (-1616));
        xi_st32(pnx_sp0 + (-1704), (uint32_t)(t12));
        xi_st32(pnx_sp0 + (-1708), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-1712), (uint32_t)(arg1));
        pnx_esp = pnx_sp0_src - 0x69cu;
        (sqshSuQuadMeshSubdivide_do_Normalize(XI_CAST(unsigned char *, (*out_ecx)), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-1576)), arg1, edi, t12, (pnx_esp - 0x18u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_102b7d0d:
        t13 = xi_ld32(pnx_sp0 + (-1576)) + 1u;
        xi_st32(pnx_sp0 + (-1576), (uint32_t)(t13));
        t14 = xi_ld32(pnx_sp0 + (-1592));
        xi_st32(pnx_sp0 + (-1616), (uint32_t)(t14));
        t15 = (uint32_t)(pnx_sp0_src + (uint32_t)(0)) + t13 * 0xcu - 0x620u;
        xi_st32(pnx_sp0 + (-1636), (uint32_t)(t15));
        xi_st32(pnx_sp0 + (-1640), (uint32_t)(arg1 + 0x54u));
        t16 = xi_ld32(pnx_sp0 + (-1608));
        xi_st32(pnx_sp0 + (-1644), (uint32_t)(t16));
        xi_st32(pnx_sp0 + (-1648), (uint32_t)(t14));
        xi_st32(pnx_sp0 + (-1652), (uint32_t)(arg1));
        pnx_esp = pnx_sp0_src - 0x674u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t16));
E_102b7d3a:
        xi_st32(pnx_sp0 + (-1656), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1576))));
        t17 = xi_ld32(pnx_sp0 + (-1608));
        xi_st32(pnx_sp0 + (-1660), (uint32_t)(t17));
        t18 = xi_ld32(pnx_sp0 + (-1616));
        xi_st32(pnx_sp0 + (-1664), (uint32_t)(t18));
        xi_st32(pnx_sp0 + (-1668), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-1672), (uint32_t)(arg1));
        pnx_esp = pnx_sp0_src - 0x674u;
        (sqshSuQuadMeshSubdivide_do_Normalize(XI_CAST(unsigned char *, (*out_ecx)), t17, (uint32_t)(pnx_sp0_src + (uint32_t)(-1576)), arg1, edi, t18, (pnx_esp - 0x18u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_102b7d50:
        t19 = xi_ld32(pnx_sp0 + (-1580));
        xi_st32(pnx_sp0 + (-1616), (uint32_t)(t19));
        t20 = xi_ld32(pnx_sp0 + (-1576)) + 1u;
        xi_st32(pnx_sp0 + (-1576), (uint32_t)(t20));
        t21 = (uint32_t)(pnx_sp0_src + (uint32_t)(0)) + t20 * 0xcu - 0x620u;
        xi_st32(pnx_sp0 + (-1676), (uint32_t)(t21));
        xi_st32(pnx_sp0 + (-1680), (uint32_t)(arg1 + 0x54u));
        t22 = xi_ld32(pnx_sp0 + (-1608));
        xi_st32(pnx_sp0 + (-1684), (uint32_t)(t22));
        xi_st32(pnx_sp0 + (-1688), (uint32_t)(t19));
        xi_st32(pnx_sp0 + (-1692), (uint32_t)(arg1));
        pnx_esp = pnx_sp0_src - 0x69cu;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t22));
E_102b7d77:
        xi_st32(pnx_sp0 + (-1696), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1576))));
        t23 = xi_ld32(pnx_sp0 + (-1608));
        xi_st32(pnx_sp0 + (-1700), (uint32_t)(t23));
        t24 = xi_ld32(pnx_sp0 + (-1616));
        xi_st32(pnx_sp0 + (-1704), (uint32_t)(t24));
        xi_st32(pnx_sp0 + (-1708), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-1712), (uint32_t)(arg1));
        pnx_esp = pnx_sp0_src - 0x69cu;
        (sqshSuQuadMeshSubdivide_do_Normalize(XI_CAST(unsigned char *, (*out_ecx)), t23, (uint32_t)(pnx_sp0_src + (uint32_t)(-1576)), arg1, edi, t24, (pnx_esp - 0x18u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_102b7d8d:
        t25 = xi_ld32(pnx_sp0 + (-1576)) + 1u;
        xi_st32(pnx_sp0 + (-1576), (uint32_t)(t25));
        xi_st32(pnx_sp0 + (-1600), (uint32_t)(1u));
        if ((int32_t)xi_ld32(pnx_sp0 + (-1604)) <= 1)
        {
            eax = 1u;
            goto L_102b7e7a;
        }
        edx = t25;
        loc_640 = 1u;
L_102b7db1: ;
E_102b7db1:
        xi_st32(pnx_sp0 + (-1636), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-1640), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1576))));
        xi_st32(pnx_sp0 + (-1644), (uint32_t)(arg1));
        *out_eax = arg2;
        pnx_esp = pnx_sp0_src - 0x66cu;
        t26 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (80))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1576))));
        t27 = (*out_ecx);
        eax = t26;
        ecx = t27;
E_102b7dc2:
        xi_st32(pnx_sp0 + (-1648), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1576))));
        pnx_esp = pnx_sp0_src - 0x664u;
        sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_a_inner_step(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-1576))), 0u, &pnx_callee_ecx, &pnx_callee_edx);
E_102b7dcc:
        t28 = xi_ld32(pnx_sp0 + (-1600)) + 1u;
        xi_st32(pnx_sp0 + (-1600), (uint32_t)(t28));
        t29 = xi_ld32(pnx_sp0 + (-1592));
        xi_st32(pnx_sp0 + (-1616), (uint32_t)(t29));
        xi_st32(pnx_sp0 + (-1652), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1544))));
        xi_st32(pnx_sp0 + (-1656), (uint32_t)(arg1 + 0x54u));
        xi_st32(pnx_sp0 + (-1576), (uint32_t)(2u));
        d30 = xi_fr(pnx_fcw, (double)(int32_t)t28 * (double)xi_ldf32(pnx_sp0 + (-1608)));
        xi_stf32(pnx_sp0 + (-1612), (float)((float)(double)(float)d30));
        xi_st32(pnx_sp0 + (-1660), (uint32_t)(cow_f2bits((double)(float)d30)));
        xi_st32(pnx_sp0 + (-1664), (uint32_t)(t29));
        xi_st32(pnx_sp0 + (-1668), (uint32_t)(arg1));
        pnx_esp = pnx_sp0_src - 0x684u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t29));
E_102b7e04:
        xi_st32(pnx_sp0 + (-1672), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1576))));
        t31 = xi_ld32(pnx_sp0 + (-1612));
        xi_st32(pnx_sp0 + (-1676), (uint32_t)(t31));
        t32 = xi_ld32(pnx_sp0 + (-1616));
        xi_st32(pnx_sp0 + (-1680), (uint32_t)(t32));
        xi_st32(pnx_sp0 + (-1684), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-1688), (uint32_t)(arg1));
        pnx_esp = pnx_sp0_src - 0x684u;
        (sqshSuQuadMeshSubdivide_do_Normalize(XI_CAST(unsigned char *, (*out_ecx)), t31, (uint32_t)(pnx_sp0_src + (uint32_t)(-1576)), arg1, edi, t32, (pnx_esp - 0x18u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_102b7e1a:
        t33 = xi_ld32(pnx_sp0 + (-1580));
        xi_st32(pnx_sp0 + (-1616), (uint32_t)(t33));
        t34 = xi_ld32(pnx_sp0 + (-1576)) + 1u;
        xi_st32(pnx_sp0 + (-1576), (uint32_t)(t34));
        t35 = (uint32_t)(pnx_sp0_src + (uint32_t)(0)) + t34 * 0xcu - 0x620u;
        xi_st32(pnx_sp0 + (-1692), (uint32_t)(t35));
        xi_st32(pnx_sp0 + (-1696), (uint32_t)(arg1 + 0x54u));
        t36 = xi_ld32(pnx_sp0 + (-1612));
        xi_st32(pnx_sp0 + (-1700), (uint32_t)(t36));
        xi_st32(pnx_sp0 + (-1704), (uint32_t)(t33));
        xi_st32(pnx_sp0 + (-1708), (uint32_t)(arg1));
        pnx_esp = pnx_sp0_src - 0x6acu;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t35));
E_102b7e41:
        xi_st32(pnx_sp0 + (-1636), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1576))));
        t37 = xi_ld32(pnx_sp0 + (-1612));
        xi_st32(pnx_sp0 + (-1640), (uint32_t)(t37));
        t38 = xi_ld32(pnx_sp0 + (-1616));
        xi_st32(pnx_sp0 + (-1644), (uint32_t)(t38));
        xi_st32(pnx_sp0 + (-1648), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-1652), (uint32_t)(arg1));
        pnx_esp = pnx_sp0_src - 0x660u;
        (sqshSuQuadMeshSubdivide_do_Normalize(XI_CAST(unsigned char *, (*out_ecx)), t37, (uint32_t)(pnx_sp0_src + (uint32_t)(-1576)), arg1, edi, t38, (pnx_esp - 0x18u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_102b7e5a:
        t39 = xi_ld32(pnx_sp0 + (-1576)) + 1u;
        xi_st32(pnx_sp0 + (-1576), (uint32_t)(t39));
        t40 = xi_ld32(pnx_sp0 + (-1600));
        t41 = xi_ld32(pnx_sp0 + (-1600));
        xi_st32(pnx_sp0 + (-1600), (uint32_t)(t40));
        if ((int32_t)t41 < (int32_t)xi_ld32(pnx_sp0 + (-1604)))
        {
            edx = t39;
            loc_640 = t40;
            goto L_102b7db1;
        }
        eax = t40;
L_102b7e7a: ;
E_102b7e7a:
        xi_st32(pnx_sp0 + (-1636), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-1640), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1576))));
        xi_st32(pnx_sp0 + (-1644), (uint32_t)(arg1));
        pnx_esp = pnx_sp0_src - 0x66cu;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (80))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2));
E_102b7e8b:
        t42 = xi_ld32(pnx_sp0 + (-1588));
        xi_st32(pnx_sp0 + (-1612), (uint32_t)(t42));
        if ((int32_t)xi_ld32(pnx_sp0 + (-1588)) < (int32_t)xi_ld32(pnx_sp0 + (-1604)))
        {
            ecx = xi_ld32(pnx_sp0 + (-1604));
            loc_64c = t42;
            goto L_102b7c8a;
        }
L_102b7ea2: ;
E_102b7ea2:
        t43 = xi_ld32(pnx_sp0 + (-1584)) + 1u;
        t44 = xi_ld32(pnx_sp0 + (-1584));
        xi_st32(pnx_sp0 + (-1584), (uint32_t)(t43));
        t45 = xi_ld32(pnx_sp0 + (-1596)) + 0x28u;
        xi_st32(pnx_sp0 + (-1596), (uint32_t)(t45));
        if ((int32_t)(t44 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (72)))
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
            edx = t45;
            loc_654 = xi_ld32(pnx_sp0 + (-1620));
            loc_658 = xi_ld32(pnx_sp0 + (-1624));
            loc_644 = xi_ld32(pnx_sp0 + (-1604));
            loc_630 = t43;
            loc_648_f = (double)xi_ldf32(pnx_sp0 + (-1608));
            loc_65c = xi_ld32(pnx_sp0 + (-1628));
            loc_660 = xi_ld32(pnx_sp0 + (-1632));
            loc_63c = t45;
            goto L_102b7c59;
        }
E_102b7ec1:
        ebx = xi_ld32(pnx_sp0 + (-1628));
        edi = xi_ld32(pnx_sp0 + (-1632));
        loc_654 = xi_ld32(pnx_sp0 + (-1620));
        loc_658 = xi_ld32(pnx_sp0 + (-1624));
    }
E_102b7ec3:
    *out_ebx = ebx;
    *out_esi = loc_658;
    *out_edi = edi;
    *out_ebp = loc_654;
    return;
}
