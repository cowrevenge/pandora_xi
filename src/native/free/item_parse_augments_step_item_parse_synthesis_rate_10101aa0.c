/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10101aa0 */
#define XI_TYPED
#include "item_parse_augments_step_item_parse_synthesis_rate_10101aa0.h"
#include "item_parse_augments_inner_step_d_shared_step_100ff980.h"
#include "item_parse_augments_inner_step_d_shared_step_a_100ff920.h"
#include "item_parse_synthesis_rate_10101a00.h"

uint32_t item_parse_augments_step_item_parse_synthesis_rate(void *self, struct o_10101aa0_1 *arg1, struct o_10101aa0_2 *arg2, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    uint32_t l_8;
    struct o_10004ed0_0 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_c.f_0 = in_edi;
    l_8 = 0u;
    l_4.f_0 = 5u;
    if (arg2->f_4 != 0u)
    {
        goto L_10101ac6;
    }
    return 0u;
L_10101ac6:;
    if ((arg2->f_8_1 & 0xfu) != 0u)
    {
        goto L_10101ad3;
    }
    return 0u;
L_10101ad3:;
    l_10.f_0 = in_esi;
    l_14.f_0 = (uintptr_t)arg2;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (item_parse_synthesis_rate((struct o_10101a00_0 *)arg2, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((int32_t)t1) <= 0)
    {
        eax = t1;
        ecx = t2;
    }
    else
    {
        eax = t1;
        edx = t3;
        l_14.f_0 = 1u;
        l_18.f_0 = (uint32_t)(-((uint32_t)eax));
        l_1c.f_0 = 0x7ceu;
        l_20.f_0 = (uintptr_t)(&l_4);
        l_24.f_0 = (uintptr_t)(&l_8);
        l_28.f_0 = (uintptr_t)arg1;
        *out_eax = (uintptr_t)(&l_4);
        *out_ecx = (uintptr_t)(&l_8);
        t4 = item_parse_augments_inner_step_d_shared_step_a(0x7ceu, -((uint32_t)eax), 1u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
        t5 = (*out_ecx);
        eax = t4;
        ecx = t5;
    }
    if (arg2->f_5 != 0u)
    {
        l_14.f_0 = (uintptr_t)(&l_4);
        l_18.f_0 = (uintptr_t)(&l_8);
        l_1c.f_0 = (uintptr_t)arg1;
        *out_eax = (uintptr_t)(&l_8);
        item_parse_augments_inner_step_d_shared_step((struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4));
        t6 = 0u;
        l_20.f_0 = 1u;
        l_24.f_0 = 1u;
        l_28.f_0 = 0x79du;
        l_2c.f_0 = (uintptr_t)(&l_4);
        l_30.f_0 = (uintptr_t)(&l_8);
        l_34.f_0 = (uintptr_t)arg1;
        *out_edx = (uintptr_t)(&l_8);
        item_parse_augments_inner_step_d_shared_step_a(0x79du, 1u, 1u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
        t7 = (*out_edx);
        l_38.f_0 = (uintptr_t)(&l_4);
        l_3c.f_0 = (uintptr_t)(&l_8);
        l_40.f_0 = (uintptr_t)arg1;
        item_parse_augments_inner_step_d_shared_step((struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4));
        l_44.f_0 = 1u;
        l_48.f_0 = 1u;
        t8 = arg2->f_5 + 0x79du;
        l_4c.f_0 = t8;
        l_50.f_0 = (uintptr_t)(&l_4);
        l_54.f_0 = (uintptr_t)(&l_8);
        l_58.f_0 = (uintptr_t)arg1;
        item_parse_augments_inner_step_d_shared_step_a(t8, 1u, 1u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
    }
    t9 = arg2->f_6;
    arg1->f_164 = t9;
    t10 = (uint32_t)arg2->f_8_4 & 0xfu;
    arg1->f_160 = t10;
    *out_esi = l_10.f_0;
    *out_edi = l_c.f_0;
    return l_8;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_parse_augments_step_item_parse_synthesis_rate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) item_parse_augments_step_item_parse_synthesis_rate((void *)(uintptr_t)(a0), (struct o_10101aa0_1 *)(uintptr_t)(a1), (struct o_10101aa0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
