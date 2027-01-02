/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ff140 */
#define XI_TYPED
#include "item_parse_augments_100ff140.h"
#include "item_augment_read_header_101019d0.h"
#include "item_get_resource_entry_10101360.h"
#include "item_parse_augments_inner_step_101011c0.h"
#include "item_parse_augments_inner_step_a_10100fa0.h"
#include "item_parse_augments_inner_step_b_10100ed0.h"
#include "item_parse_augments_inner_step_c_100ff9c0.h"
#include "item_parse_augments_inner_step_d_100ff2f0.h"
#include "item_parse_augments_step_item_parse_synthesis_rate_10101aa0.h"

uint32_t item_parse_augments(struct o_100ff140_0 *arg1, struct o_100ff140_1 *arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_36c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-876)))
#define l_368 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-872)))
#define l_364 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-868)))
#define l_360 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-864)))
#define l_35c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-860)))
#define l_358 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-856)))
#define l_354 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-852)))
#define l_350 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-848)))
#define l_34c (*(struct o_n22118 *)(uintptr_t)(xi_my + (-844)))
#define l_310 (*(struct o_100ff140_v164 *)(uintptr_t)(xi_my + (-784)))
#else
    struct o_10005a40_v6732 l_36c;
    struct o_10005a40_v6732 l_368;
    struct o_10005a40_v6732 l_364;
    struct o_10005a40_v6732 l_360;
    struct o_100013c0_t3 l_35c;
    struct o_10005a40_v6732 l_358;
    struct o_100013c0_t3 l_354;
    struct o_100013c0_t3 l_350;
    struct o_n22118 l_34c;
    struct o_100ff140_v164 l_310;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_350.f_0 = in_ebx;
    l_354.f_0 = in_ebp;
    l_358.f_0 = in_esi;
    l_35c.f_0 = in_edi;
    edi = (uintptr_t)arg2;
    eax = 0u;
    ecx = 0x5au;
    while ((uint32_t)ecx)
    {
        ((struct o_100ff140_v8 *)edi)->a_0[0].f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (arg1->f_c < 0x2800u)
    {
        goto L_100ff28d;
    }
    if (arg1->f_0_1 != 2u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_0_1;
        goto L_100ff26b;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | arg1->f_0_1;
    if (((int8_t)arg1->f_1_1) >= 0)
    {
        ebx = (in_ebx & 0xffffff00u) | arg1->f_1_1;
        goto L_100ff1b2;
    }
    ebx = (in_ebx & 0xffffff00u) | arg1->f_1_1;
    edi = (uintptr_t)(&l_34c);
    eax = 0u;
    ecx = 0xfu;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_360.f_0 = (uintptr_t)(&l_34c);
    l_364.f_0 = (uintptr_t)arg1;
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(&l_34c);
    *out_edx = (uintptr_t)arg1;
    {
        l_35c.f_0 = in_edi;
        l_358.f_0 = in_esi;
        item_parse_augments_inner_step_a(0u, (struct o_10100fa0_1 *)arg1, (struct o_10100fa0_2 *)(&l_34c), in_df, (struct o_10004f10_18 *)(*out_eax), (uint32_t)(*out_ebx), (struct o_10023290_v211 *)((void *)(*out_ecx)), (*out_edi), (uint32_t)(*out_ebx), &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
        t1 = 0u;
    }
    t2 = (*out_edx);
    l_368.f_0 = (uintptr_t)(&l_34c);
    l_36c.f_0 = (uintptr_t)arg2;
    t3 = item_parse_augments_inner_step_b((struct o_10100ed0_0 *)arg2, (uintptr_t)(&l_34c));
    *out_ebx = in_ebx;
    return t3;
L_100ff1b2:;
    if ((ebx & 0x10u) == 0u)
    {
        goto L_100ff1ce;
    }
    l_360.f_0 = (uintptr_t)arg1;
    l_364.f_0 = (uintptr_t)arg2;
    *out_eax = (uint32_t)eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t4 = (item_augment_read_header((struct o_101019d0_0 *)arg2, (struct o_101019d0_1 *)arg1, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    }
    *out_ebx = in_ebx;
    return t4;
L_100ff1ce:;
    if ((ebx & 0x20u) == 0u)
    {
        goto L_100ff1ea;
    }
    l_360.f_0 = (uintptr_t)arg1;
    l_364.f_0 = (uintptr_t)arg2;
    *out_ebx = ebx;
    *out_edi = edi;
    {
        l_35c.f_0 = in_edi;
        l_358.f_0 = in_esi;
        l_354.f_0 = in_ebp;
        l_350.f_0 = in_ebx;
        l_34c.f_0 = l_34c.f_0;
        ((struct o_100013c0_t3 *)&l_34c.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_34c.p_4)->f_0;
        ((struct o_100013c0_t3 *)&l_34c.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_34c.p_8)->f_0;
        t5 = item_parse_augments_inner_step((uint32_t)(*out_ebx), (*out_edi), (uintptr_t)arg2, (uintptr_t)arg1);
    }
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return t5;
L_100ff1ea:;
    if ((ebx & 8u) == 0u)
    {
        goto L_100ff206;
    }
    l_360.f_0 = (uintptr_t)arg1;
    l_364.f_0 = (uintptr_t)arg2;
    {
        l_35c.f_0 = in_edi;
        l_358.f_0 = in_esi;
        l_354.f_0 = in_ebp;
        l_350.f_0 = in_ebx;
        l_34c.f_0 = l_34c.f_0;
        ((struct o_100013c0_t3 *)&l_34c.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_34c.p_4)->f_0;
        t6 = (XI_AT(-872) item_parse_augments_step_item_parse_synthesis_rate(((void *)(*out_ecx)), (struct o_10101aa0_1 *)arg2, (struct o_10101aa0_2 *)arg1, (*out_edi), (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return t6;
L_100ff206:;
    edi = (uintptr_t)(&l_310);
    eax = 0u;
    ecx = 0xc4u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t7 = arg1->f_c;
    t8 = arg1->f_10;
    l_310.f_0 = (uint16_t)((uint16_t)t7);
    t9 = arg1->f_e;
    *((uint16_t *)&l_310.p_4) = (uint16_t)((uint16_t)t9);
    t10 = arg1->f_12;
    *((uint16_t *)&l_310.p_6) = (uint16_t)((uint16_t)t8);
    *((uint16_t *)&l_310.p_8) = (uint16_t)((uint16_t)t10);
    if ((ebx & 0x40u) == 0u)
    {
        eax = (((((uint32_t)eax) | t7) | t9) & 0xffff0000u) | t10;
        ecx = (((uint32_t)ecx) & 0xffff0000u) | t8;
    }
    else
    {
        eax = (((((uint32_t)eax) | t7) | t9) & 0xffff0000u) | t10;
        ecx = (((uint32_t)ecx) & 0xffff0000u) | t8;
        t11 = arg1->f_a_2;
        *((uint16_t *)&l_310.p_2) = (uint16_t)((uint16_t)t11);
        ecx = (((uint32_t)ecx) & 0xffff0000u) | t11;
    }
    l_360.f_0 = (uintptr_t)arg1;
    l_364.f_0 = (uintptr_t)(&l_310);
    {
        l_35c.f_0 = in_edi;
        l_358.f_0 = in_esi;
        l_354.f_0 = in_ebp;
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        ((XI_AT(-872) item_parse_augments_inner_step_c(0u, (struct o_100ff9c0_1 *)arg1, 0u, reg_ebp, (*out_ebx), (*out_edi), (uintptr_t)(&l_310), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, (*out_ebx), (*out_edi), (struct o_100ff9c0_15 *)reg_esi, (uintptr_t)(&l_310), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    l_368.f_0 = (uintptr_t)(&l_310);
    l_36c.f_0 = (uintptr_t)arg2;
    *out_eax = (uintptr_t)(&l_310);
    {
        l_364.f_0 = (uintptr_t)(&l_310);
        l_360.f_0 = (uintptr_t)arg1;
        l_35c.f_0 = in_edi;
        l_358.f_0 = in_esi;
        l_354.f_0 = in_ebp;
        l_350.f_0 = in_ebx;
        l_34c.f_0 = l_34c.f_0;
        ((struct o_100013c0_t3 *)&l_34c.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_34c.p_4)->f_0;
        ((struct o_100013c0_t3 *)&l_34c.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_34c.p_8)->f_0;
        ((struct o_100013c0_t3 *)&l_34c.p_c)->f_0 = ((struct o_100013c0_t3 *)&l_34c.p_c)->f_0;
        ((struct o_100013c0_t3 *)&l_34c.p_10)->f_0 = ((struct o_100013c0_t3 *)&l_34c.p_10)->f_0;
        ((struct o_100013c0_t3 *)&l_34c.p_14)->f_0 = ((struct o_100013c0_t3 *)&l_34c.p_14)->f_0;
        pnx_callee_eax = (*out_eax);
        t14 = (XI_AT(-880) item_parse_augments_inner_step_d(0u, (struct o_100ff2f0_1 *)arg2, reg_ebp, (*out_ebx), (*out_edi), reg_esi, reg_ebp, (struct o_100ff2f0_7 *)(*out_ebx), (*out_edi), (uintptr_t)(&l_310), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return t14;
L_100ff26b:;
    if (((uint8_t)((uint32_t)eax)) != 3u)
    {
        esi = 0u;
        goto L_100ff2de;
    }
    if (((int8_t)arg1->f_1_1) >= 0)
    {
        esi = 0u;
        goto L_100ff2de;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | arg1->f_1_1;
    l_360.f_0 = (uintptr_t)arg1;
    l_364.f_0 = (uintptr_t)arg2;
    *out_eax = (uint32_t)eax;
    t15 = (XI_AT(-872) item_get_resource_entry((struct o_10101360_0 *)arg2, reg_esi, (uintptr_t)arg1, &pnx_callee_eax, out_ecx, &pnx_callee_esi));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return t15;
L_100ff28d:;
    edi = (uintptr_t)(&l_34c);
    eax = 0u;
    ecx = 0xfu;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t16 = arg1->f_0_4 & 0x3ffu;
    l_34c.f_0 = t16;
    t17 = (arg1->f_0_4 >> 0xau) & 0xfu;
    ((struct o_100013c0_t3 *)&l_34c.p_8)->f_0 = t17;
    l_360.f_0 = (uintptr_t)(&l_34c);
    l_364.f_0 = (uintptr_t)arg2;
    t18 = (arg1->f_0_4 >> 0xeu) & 7u;
    ((struct o_100013c0_t3 *)&l_34c.p_c)->f_0 = t18;
    t19 = (arg1->f_0_4 >> 0x11u) & 0xfu;
    ((struct o_100013c0_t3 *)&l_34c.p_4)->f_0 = t19;
    ((struct o_100013c0_t3 *)&l_34c.p_10)->f_0 = t19;
    *out_eax = t19;
    t20 = item_parse_augments_inner_step_b((struct o_10100ed0_0 *)arg2, (uintptr_t)(&l_34c));
    esi = t20;
L_100ff2de:;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return esi;
}

#undef l_310
#undef l_34c
#undef l_350
#undef l_354
#undef l_358
#undef l_35c
#undef l_360
#undef l_364
#undef l_368
#undef l_36c

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_parse_augments(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a11) item_parse_augments((struct o_100ff140_0 *)(uintptr_t)(a0), (struct o_100ff140_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
