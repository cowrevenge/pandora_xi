/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015aab0 */
#define XI_TYPED
#include "GetStrSKILL_1015aab0.h"
#include "StringPageDestroyAll_10152f20.h"

uint32_t GetStrSKILL(void *self, uint32_t arg1, uint32_t in_df, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1612)))
#define l_648 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1608)))
#define l_644 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1604)))
#define l_640 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1600)))
#define l_63c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1596)))
#define l_638 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1592)))
#define l_634 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1588)))
#define l_630 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1584)))
#define l_62c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1580)))
#define l_628 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1576)))
#define l_624 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1572)))
#define l_620 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1568)))
#define l_61c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1564)))
#define l_618 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1560)))
#define l_614 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1556)))
#define l_610 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1552)))
#define l_60c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1548)))
#define l_608 (*(struct o_n23181 *)(uintptr_t)(xi_my + (-1544)))
#define l_600 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1536)))
#define l_5fc (*(uint16_t *)(uintptr_t)(xi_my + (-1532)))
#define l_5fa (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1530)))
#define l_5f6 (*(uint16_t *)(uintptr_t)(xi_my + (-1526)))
#define l_5f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1524)))
#define l_5f0 (*(uint16_t *)(uintptr_t)(xi_my + (-1520)))
#define l_5ee (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1518)))
#define l_5ea (*(uint16_t *)(uintptr_t)(xi_my + (-1514)))
#define l_5e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1512)))
#define l_5e4 (*(uint16_t *)(uintptr_t)(xi_my + (-1508)))
#define l_5e2 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1506)))
#define l_5de (*(uint16_t *)(uintptr_t)(xi_my + (-1502)))
#define l_5dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1500)))
#define l_5d8 (*(uint16_t *)(uintptr_t)(xi_my + (-1496)))
#define l_5d6 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1494)))
#define l_5d2 (*(uint16_t *)(uintptr_t)(xi_my + (-1490)))
#define l_5d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1488)))
#define l_5cc (*(uint16_t *)(uintptr_t)(xi_my + (-1484)))
#define l_5ca (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1482)))
#define l_5c6 (*(uint16_t *)(uintptr_t)(xi_my + (-1478)))
#define l_5c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1476)))
#define l_5c0 (*(uint16_t *)(uintptr_t)(xi_my + (-1472)))
#define l_5be (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1470)))
#define l_5ba (*(uint16_t *)(uintptr_t)(xi_my + (-1466)))
#define l_5b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1464)))
#define l_5b4 (*(uint16_t *)(uintptr_t)(xi_my + (-1460)))
#define l_5b2 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1458)))
#define l_5ae (*(uint16_t *)(uintptr_t)(xi_my + (-1454)))
#define l_5ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1452)))
#define l_5a8 (*(uint16_t *)(uintptr_t)(xi_my + (-1448)))
#define l_5a6 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1446)))
#define l_5a2 (*(uint16_t *)(uintptr_t)(xi_my + (-1442)))
#define l_5a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1440)))
#define l_59c (*(uint16_t *)(uintptr_t)(xi_my + (-1436)))
#define l_59a (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1434)))
#define l_596 (*(uint16_t *)(uintptr_t)(xi_my + (-1430)))
#define l_594 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1428)))
#define l_590 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-1424)))
#else
    struct o_100013c0_t3 l_64c;
    struct o_100013c0_t3 l_648;
    struct o_100013c0_t3 l_644;
    struct o_100013c0_t3 l_640;
    struct o_100013c0_t3 l_63c;
    struct o_100013c0_t3 l_638;
    struct o_100013c0_t3 l_634;
    struct o_100013c0_t3 l_630;
    struct o_100013c0_t3 l_62c;
    struct o_100013c0_t3 l_628;
    struct o_100013c0_t3 l_624;
    struct o_100013c0_t3 l_620;
    struct o_100013c0_t3 l_61c;
    struct o_100013c0_t3 l_618;
    struct o_100013c0_t3 l_614;
    struct o_100013c0_t3 l_610;
    struct o_100013c0_t3 l_60c;
    struct o_n23181 l_608;
    struct o_10005a40_v6732 l_600;
    uint16_t l_5fc;
    struct o_10005a40_v6732 l_5fa;
    uint16_t l_5f6;
    struct o_10005a40_v6732 l_5f4;
    uint16_t l_5f0;
    struct o_10005a40_v6732 l_5ee;
    uint16_t l_5ea;
    struct o_10005a40_v6732 l_5e8;
    uint16_t l_5e4;
    struct o_10005a40_v6732 l_5e2;
    uint16_t l_5de;
    struct o_10005a40_v6732 l_5dc;
    uint16_t l_5d8;
    struct o_10005a40_v6732 l_5d6;
    uint16_t l_5d2;
    struct o_10005a40_v6732 l_5d0;
    uint16_t l_5cc;
    struct o_10005a40_v6732 l_5ca;
    uint16_t l_5c6;
    struct o_10005a40_v6732 l_5c4;
    uint16_t l_5c0;
    struct o_10005a40_v6732 l_5be;
    uint16_t l_5ba;
    struct o_10005a40_v6732 l_5b8;
    uint16_t l_5b4;
    struct o_10005a40_v6732 l_5b2;
    uint16_t l_5ae;
    struct o_10005a40_v6732 l_5ac;
    uint16_t l_5a8;
    struct o_10005a40_v6732 l_5a6;
    uint16_t l_5a2;
    struct o_10005a40_v6732 l_5a0;
    uint16_t l_59c;
    struct o_10005a40_v6732 l_59a;
    uint16_t l_596;
    struct o_10005a40_v6732 l_594;
    struct o_10001520_v178 l_590;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t t1;
    uintptr_t t10;
    void *t11;
    uintptr_t t12;
    uintptr_t t13;
    void *t14;
    uintptr_t t15;
    uintptr_t t16;
    void *t17;
    uintptr_t t18;
    uintptr_t t19;
    void *t2;
    void *t20;
    uintptr_t t21;
    uintptr_t t22;
    void *t23;
    uintptr_t t24;
    uintptr_t t25;
    void *t26;
    uintptr_t t27;
    uintptr_t t28;
    void *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    void *t32;
    uintptr_t t33;
    uintptr_t t34;
    void *t35;
    uintptr_t t36;
    uintptr_t t37;
    void *t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    void *t41;
    uintptr_t t42;
    uintptr_t t43;
    void *t44;
    uintptr_t t45;
    uintptr_t t46;
    void *t47;
    uintptr_t t48;
    uintptr_t t49;
    void *t5;
    void *t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t6;
    uintptr_t t7;
    void *t8;
    uintptr_t t9;
    l_60c.f_0 = in_edi;
    l_610.f_0 = 0x18u;
    l_614.f_0 = 0xcu;
    l_608.f_0_2 = (uint16_t)2u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(((void *)(*out_ecx)), 0x18u, (*out_edx), 0xcu, 0x18u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    l_618.f_0 = 0x19u;
    l_61c.f_0 = 0xcu;
    ((struct o_10005a40_v6732 *)((unsigned char *)&l_608.f_0_4 + 2))->f_0 = t1;
    *((uint16_t *)&l_608.p_6) = (uint16_t)3u;
    *out_ecx = (uintptr_t)t2;
    *out_edx = t3;
    t4 = StringPageDestroyAll(((void *)(*out_ecx)), 0x19u, (*out_edx), 0xcu, 0x19u, &pnx_callee_eax, out_ecx, out_edx);
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    l_620.f_0 = 0x1au;
    l_624.f_0 = 0xcu;
    l_600.f_0 = t4;
    l_5fc = (uint16_t)4u;
    *out_ecx = (uintptr_t)t5;
    *out_edx = t6;
    t7 = StringPageDestroyAll(((void *)(*out_ecx)), 0x1au, (*out_edx), 0xcu, 0x1au, &pnx_callee_eax, out_ecx, out_edx);
    t8 = ((void *)(*out_ecx));
    t9 = (*out_edx);
    l_628.f_0 = 0x1bu;
    l_62c.f_0 = 0xcu;
    l_5fa.f_0 = t7;
    l_5f6 = (uint16_t)5u;
    *out_ecx = (uintptr_t)t8;
    *out_edx = t9;
    t10 = StringPageDestroyAll(((void *)(*out_ecx)), 0x1bu, (*out_edx), 0xcu, 0x1bu, &pnx_callee_eax, out_ecx, out_edx);
    t11 = ((void *)(*out_ecx));
    t12 = (*out_edx);
    l_630.f_0 = 0x1cu;
    l_634.f_0 = 0xcu;
    l_5f4.f_0 = t10;
    l_5f0 = (uint16_t)6u;
    *out_ecx = (uintptr_t)t11;
    *out_edx = t12;
    t13 = StringPageDestroyAll(((void *)(*out_ecx)), 0x1cu, (*out_edx), 0xcu, 0x1cu, &pnx_callee_eax, out_ecx, out_edx);
    t14 = ((void *)(*out_ecx));
    t15 = (*out_edx);
    l_638.f_0 = 0x1du;
    l_63c.f_0 = 0xcu;
    l_5ee.f_0 = t13;
    l_5ea = (uint16_t)7u;
    *out_ecx = (uintptr_t)t14;
    *out_edx = t15;
    t16 = StringPageDestroyAll(((void *)(*out_ecx)), 0x1du, (*out_edx), 0xcu, 0x1du, &pnx_callee_eax, out_ecx, out_edx);
    t17 = ((void *)(*out_ecx));
    t18 = (*out_edx);
    l_640.f_0 = 0x1eu;
    l_644.f_0 = 0xcu;
    l_5e8.f_0 = t16;
    l_5e4 = (uint16_t)8u;
    *out_ecx = (uintptr_t)t17;
    *out_edx = t18;
    t19 = StringPageDestroyAll(((void *)(*out_ecx)), 0x1eu, (*out_edx), 0xcu, 0x1eu, &pnx_callee_eax, out_ecx, out_edx);
    t20 = ((void *)(*out_ecx));
    t21 = (*out_edx);
    l_648.f_0 = 0x1fu;
    l_64c.f_0 = 0xcu;
    l_5e2.f_0 = t19;
    l_5de = (uint16_t)9u;
    *out_ecx = (uintptr_t)t20;
    *out_edx = t21;
    t22 = StringPageDestroyAll(((void *)(*out_ecx)), 0x1fu, (*out_edx), 0xcu, 0x1fu, &pnx_callee_eax, out_ecx, out_edx);
    t23 = ((void *)(*out_ecx));
    t24 = (*out_edx);
    l_5dc.f_0 = t22;
    l_5d8 = (uint16_t)0xau;
    l_610.f_0 = 0x20u;
    l_614.f_0 = 0xcu;
    *out_ecx = (uintptr_t)t23;
    *out_edx = t24;
    t25 = StringPageDestroyAll(((void *)(*out_ecx)), 0x20u, (*out_edx), 0xcu, 0x20u, &pnx_callee_eax, out_ecx, out_edx);
    t26 = ((void *)(*out_ecx));
    t27 = (*out_edx);
    l_618.f_0 = 0x21u;
    l_61c.f_0 = 0xcu;
    l_5d6.f_0 = t25;
    l_5d2 = (uint16_t)0xbu;
    *out_ecx = (uintptr_t)t26;
    *out_edx = t27;
    t28 = StringPageDestroyAll(((void *)(*out_ecx)), 0x21u, (*out_edx), 0xcu, 0x21u, &pnx_callee_eax, out_ecx, out_edx);
    t29 = ((void *)(*out_ecx));
    t30 = (*out_edx);
    l_620.f_0 = 0x22u;
    l_624.f_0 = 0xcu;
    l_5d0.f_0 = t28;
    l_5cc = (uint16_t)0xcu;
    *out_ecx = (uintptr_t)t29;
    *out_edx = t30;
    t31 = StringPageDestroyAll(((void *)(*out_ecx)), 0x22u, (*out_edx), 0xcu, 0x22u, &pnx_callee_eax, out_ecx, out_edx);
    t32 = ((void *)(*out_ecx));
    t33 = (*out_edx);
    l_628.f_0 = 0x23u;
    l_62c.f_0 = 0xcu;
    l_5ca.f_0 = t31;
    l_5c6 = (uint16_t)0xdu;
    *out_ecx = (uintptr_t)t32;
    *out_edx = t33;
    t34 = StringPageDestroyAll(((void *)(*out_ecx)), 0x23u, (*out_edx), 0xcu, 0x23u, &pnx_callee_eax, out_ecx, out_edx);
    t35 = ((void *)(*out_ecx));
    t36 = (*out_edx);
    l_630.f_0 = 0x24u;
    l_634.f_0 = 0xcu;
    l_5c4.f_0 = t34;
    l_5c0 = (uint16_t)0x1au;
    *out_ecx = (uintptr_t)t35;
    *out_edx = t36;
    t37 = StringPageDestroyAll(((void *)(*out_ecx)), 0x24u, (*out_edx), 0xcu, 0x24u, &pnx_callee_eax, out_ecx, out_edx);
    t38 = ((void *)(*out_ecx));
    t39 = (*out_edx);
    l_638.f_0 = 0x25u;
    l_63c.f_0 = 0xcu;
    l_5be.f_0 = t37;
    l_5ba = (uint16_t)0x1bu;
    *out_ecx = (uintptr_t)t38;
    *out_edx = t39;
    t40 = StringPageDestroyAll(((void *)(*out_ecx)), 0x25u, (*out_edx), 0xcu, 0x25u, &pnx_callee_eax, out_ecx, out_edx);
    t41 = ((void *)(*out_ecx));
    t42 = (*out_edx);
    l_640.f_0 = 0x26u;
    l_644.f_0 = 0xcu;
    l_5b8.f_0 = t40;
    l_5b4 = (uint16_t)0x1cu;
    *out_ecx = (uintptr_t)t41;
    *out_edx = t42;
    t43 = StringPageDestroyAll(((void *)(*out_ecx)), 0x26u, (*out_edx), 0xcu, 0x26u, &pnx_callee_eax, out_ecx, out_edx);
    t44 = ((void *)(*out_ecx));
    t45 = (*out_edx);
    l_648.f_0 = 0x27u;
    l_64c.f_0 = 0xcu;
    l_5b2.f_0 = t43;
    l_5ae = (uint16_t)0x2au;
    *out_ecx = (uintptr_t)t44;
    *out_edx = t45;
    t46 = StringPageDestroyAll(((void *)(*out_ecx)), 0x27u, (*out_edx), 0xcu, 0x27u, &pnx_callee_eax, out_ecx, out_edx);
    t47 = ((void *)(*out_ecx));
    t48 = (*out_edx);
    l_5ac.f_0 = t46;
    l_5a8 = (uint16_t)0x2bu;
    l_610.f_0 = 0x28u;
    l_614.f_0 = 0xcu;
    *out_ecx = (uintptr_t)t47;
    *out_edx = t48;
    t49 = StringPageDestroyAll(((void *)(*out_ecx)), 0x28u, (*out_edx), 0xcu, 0x28u, &pnx_callee_eax, out_ecx, out_edx);
    t50 = ((void *)(*out_ecx));
    t51 = (*out_edx);
    l_618.f_0 = 0x29u;
    l_61c.f_0 = 0xcu;
    l_5a6.f_0 = t49;
    l_5a2 = (uint16_t)0x2eu;
    *out_ecx = (uintptr_t)t50;
    *out_edx = t51;
    t52 = StringPageDestroyAll(((void *)(*out_ecx)), 0x29u, (*out_edx), 0xcu, 0x29u, &pnx_callee_eax, out_ecx, out_edx);
    t53 = (uintptr_t)((void *)(*out_ecx));
    t54 = (*out_edx);
    l_620.f_0 = 0x2au;
    l_624.f_0 = 0xcu;
    l_5a0.f_0 = t52;
    l_59c = (uint16_t)0x31u;
    t55 = StringPageDestroyAll(((void *)(*out_ecx)), 0x2au, (*out_edx), 0xcu, 0x2au, &pnx_callee_eax, out_ecx, out_edx);
    l_59a.f_0 = t55;
    l_596 = (uint16_t)0u;
    l_594.f_0 = (uintptr_t)(&g_103d3c84);
    edi = (uintptr_t)(&l_590);
    eax = 0u;
    ecx = 0x163u;
    while ((uint32_t)ecx)
    {
        ((struct o_10008020_v122 *)edi)->f_0_4 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10008020_v122 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)eax));
    if (l_608.f_0_2 == 0u)
    {
        goto L_1015acb0;
    }
    eax = l_608.f_0_4;
    ecx = (uintptr_t)(&l_608);
L_1015ac9b:;
    if (((uint16_t)eax) == (((uint16_t)arg1) + 1u))
    {
        goto L_1015acb9;
    }
    eax = (uint16_t)eax;
    if (((struct o_1015aab0_v195 *)ecx)[1].f_0 != 0u)
    {
        eax = (eax & 0xffff0000u) | ((struct o_1015aab0_v195 *)ecx)[1].f_0;
        ecx = (uintptr_t)((((struct o_1015aab0_v195 *)ecx) + (1)));
        goto L_1015ac9b;
    }
L_1015acb0:;
    return 0u;
L_1015acb9:;
    return ((struct o_1015aab0_v195 *)ecx)->f_2;
}

#undef l_590
#undef l_594
#undef l_596
#undef l_59a
#undef l_59c
#undef l_5a0
#undef l_5a2
#undef l_5a6
#undef l_5a8
#undef l_5ac
#undef l_5ae
#undef l_5b2
#undef l_5b4
#undef l_5b8
#undef l_5ba
#undef l_5be
#undef l_5c0
#undef l_5c4
#undef l_5c6
#undef l_5ca
#undef l_5cc
#undef l_5d0
#undef l_5d2
#undef l_5d6
#undef l_5d8
#undef l_5dc
#undef l_5de
#undef l_5e2
#undef l_5e4
#undef l_5e8
#undef l_5ea
#undef l_5ee
#undef l_5f0
#undef l_5f4
#undef l_5f6
#undef l_5fa
#undef l_5fc
#undef l_600
#undef l_608
#undef l_60c
#undef l_610
#undef l_614
#undef l_618
#undef l_61c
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define GetStrSKILL(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) GetStrSKILL((void *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
