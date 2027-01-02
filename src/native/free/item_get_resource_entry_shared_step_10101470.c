/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10101470 */
#define XI_TYPED
#include "item_get_resource_entry_shared_step_10101470.h"
#include "item_get_resource_entry_shared_step_inner_step_10101950.h"

uint32_t item_get_resource_entry_shared_step(uint32_t arg4, struct o_10101470_1 *arg1, struct o_10005a40_v6916 *arg2, uintptr_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1084 ((uint16_t *)(uintptr_t)(xi_my + (-4228)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(uint32_t *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(uint16_t *)(uintptr_t)(xi_my + (-100)))
#define l_62 (*(uint16_t *)(uintptr_t)(xi_my + (-98)))
#define l_60 (*(uint16_t *)(uintptr_t)(xi_my + (-96)))
#define l_5e (*(uint16_t *)(uintptr_t)(xi_my + (-94)))
#define l_5c (*(uint16_t *)(uintptr_t)(xi_my + (-92)))
#define l_5a (*(uint16_t *)(uintptr_t)(xi_my + (-90)))
#define l_58 (*(uint16_t *)(uintptr_t)(xi_my + (-88)))
#define l_56 (*(uint16_t *)(uintptr_t)(xi_my + (-86)))
#define l_54 (*(uint16_t *)(uintptr_t)(xi_my + (-84)))
#define l_52 (*(uint16_t *)(uintptr_t)(xi_my + (-82)))
#define l_50 (*(uint16_t *)(uintptr_t)(xi_my + (-80)))
#define l_4e (*(uint16_t *)(uintptr_t)(xi_my + (-78)))
#define l_4c (*(struct o_100991f0_r *)(uintptr_t)(xi_my + (-76)))
#else
    uint16_t l_1084[2044];
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    uint32_t l_78;
    struct o_100013c0_t3 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    uint16_t l_64;
    uint16_t l_62;
    uint16_t l_60;
    uint16_t l_5e;
    uint16_t l_5c;
    uint16_t l_5a;
    uint16_t l_58;
    uint16_t l_56;
    uint16_t l_54;
    uint16_t l_52;
    uint16_t l_50;
    uint16_t l_4e;
    struct o_100991f0_r l_4c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    l_68.f_0 = in_ebx;
    l_6c.f_0 = in_ebp;
    if (((struct o_10101470_3 *)arg3)->a_c[(int32_t)((arg2->f_4 >> 0x12u) & 0x1fu)] != 0u)
    {
        eax = (arg2->f_4 >> 0x12u) & 0x1fu;
        goto L_101014a4;
    }
    arg1->a_0[(int32_t)arg4].f_0 = 0x3ffu;
    return arg4 + 1u;
L_101014a4:;
    l_70.f_0 = in_esi;
    if (((int16_t)((struct o_10101470_3 *)arg3)->f_8) > 2053)
    {
        ecx = (uint32_t)((int16_t)((struct o_10101470_3 *)arg3)->f_8);
        esi = ((uint32_t)in_esi & 0xffff0000u) | ((struct o_10101470_3 *)arg3)->f_8;
        goto L_10101719;
    }
    ecx = (uint32_t)((int16_t)((struct o_10101470_3 *)arg3)->f_8);
    esi = ((uint32_t)in_esi & 0xffff0000u) | ((struct o_10101470_3 *)arg3)->f_8;
    zf = ((uint32_t)((int16_t)((struct o_10101470_3 *)arg3)->f_8)) == 0x805u;
    if (zf)
    {
        goto L_101016d3;
    }
    if (((int32_t)ecx) > 2050)
    {
        goto L_10101621;
    }
    zf = ecx == 0x802u;
    if (zf)
    {
        goto L_10101577;
    }
    if (ecx == 0x161u)
    {
        goto L_1010154a;
    }
    if (ecx != 0x801u)
    {
        goto L_10101834;
    }
    l_74.f_0 = 0u;
    l_78 = arg4;
    l_7c.f_0 = (uintptr_t)(&l_64);
    l_80.f_0 = 9u;
    l_84.f_0 = eax;
    l_88.f_0 = arg3;
    l_8c.f_0 = (uintptr_t)arg1;
    l_64 = (uint16_t)9u;
    l_62 = (uint16_t)0xau;
    l_60 = (uint16_t)0xbu;
    l_5e = (uint16_t)0xcu;
    l_5c = (uint16_t)0xdu;
    l_5a = (uint16_t)0xeu;
    l_58 = (uint16_t)0xfu;
    l_56 = (uint16_t)0x10u;
    l_54 = (uint16_t)0x11u;
    *out_ebx = arg3;
    *out_eax = eax;
    t1 = item_get_resource_entry_shared_step_inner_step(9u, (uintptr_t)(&l_64), arg4, 0u, (struct o_100ff920_3 *)arg1, (struct o_10101950_5 *)arg3, eax, (*out_ebx));
    *out_ebx = in_ebx;
    return t1;
L_1010154a:;
    arg1->a_0[(int32_t)arg4].f_0 = ecx;
    t2 = ((uint32_t)((int16_t)((struct o_10101470_3 *)arg3)->a_c[(int32_t)((arg2->f_4 >> 0x12u) & 0x1fu)])) * 0xau;
    arg1->a_0[(int32_t)arg4].f_4 = t2;
    *out_ebx = in_ebx;
    return arg4 + 1u;
L_10101577:;
    t3 = ((struct o_10101470_3 *)arg3)->f_a;
    l_64 = (uint16_t)0x7d2u;
    l_62 = (uint16_t)0x7d3u;
    l_60 = (uint16_t)0x7d4u;
    l_5e = (uint16_t)0x7d5u;
    l_5c = (uint16_t)0x7d6u;
    l_5a = (uint16_t)0x7d7u;
    l_58 = (uint16_t)0x7d8u;
    if (((uint16_t)t3) != 0x7fu)
    {
        goto L_101015e0;
    }
L_101015af:;
    arg1->a_0[(int32_t)arg4].f_0 = 0x7d9u;
    t16 = (uint32_t)((int16_t)((struct o_10101470_3 *)arg3)->a_c[(int32_t)((arg2->f_4 >> 0x12u) & 0x1fu)]);
    arg1->a_0[(int32_t)arg4].f_4 = t16;
    arg1->a_8[(int32_t)arg4].f_0 = 0x7d0u;
L_10101936:;
    t18 = (uint32_t)((int16_t)((struct o_10101470_3 *)arg3)->a_c[(int32_t)((arg2->f_4 >> 0x12u) & 0x1fu)]);
    arg1->a_8[(int32_t)arg4].f_4 = t18;
    eax = arg4 + 2u;
L_10101949:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (uint32_t)eax;
L_101015e0:;
    l_74.f_0 = 1u;
    l_78 = arg4;
    l_7c.f_0 = (uintptr_t)(&l_64);
    l_80.f_0 = 7u;
    l_84.f_0 = eax;
    l_88.f_0 = arg3;
    l_8c.f_0 = (uintptr_t)arg1;
    *out_ebx = arg3;
    *out_eax = eax;
    t4 = item_get_resource_entry_shared_step_inner_step(7u, (uintptr_t)(&l_64), arg4, 1u, (struct o_100ff920_3 *)arg1, (struct o_10101950_5 *)arg3, eax, (*out_ebx));
    arg1->a_0[(int32_t)t4].f_0 = 0x7d0u;
    t5 = (uint32_t)((int16_t)((struct o_10101470_3 *)arg3)->a_c[(int32_t)((arg2->f_4 >> 0x12u) & 0x1fu)]);
    arg1->a_0[(int32_t)t4].f_4 = t5;
    *out_ebx = in_ebx;
    return t4 + 1u;
L_10101621:;
    if (ecx == 0x803u)
    {
        goto L_10101671;
    }
    edx = (uint32_t)ecx - 0x803u;
    if (edx != 1u)
    {
        goto L_10101834;
    }
    l_74.f_0 = 0u;
    l_78 = arg4;
    l_7c.f_0 = (uintptr_t)(&l_64);
    l_80.f_0 = 3u;
    l_84.f_0 = eax;
    l_88.f_0 = arg3;
    l_8c.f_0 = (uintptr_t)arg1;
    l_64 = (uint16_t)0x12u;
    l_62 = (uint16_t)0x14u;
    l_60 = (uint16_t)0x18u;
    *out_ebx = arg3;
    *out_eax = (uintptr_t)arg1;
    t6 = item_get_resource_entry_shared_step_inner_step(3u, (uintptr_t)(&l_64), arg4, 0u, (struct o_100ff920_3 *)arg1, (struct o_10101950_5 *)arg3, eax, (*out_ebx));
    *out_ebx = in_ebx;
    return t6;
L_10101671:;
    l_74.f_0 = 0u;
    l_78 = arg4;
    l_7c.f_0 = (uintptr_t)(&l_64);
    l_80.f_0 = 8u;
    l_84.f_0 = eax;
    l_88.f_0 = arg3;
    l_8c.f_0 = (uintptr_t)arg1;
    l_64 = (uint16_t)1u;
    l_62 = (uint16_t)2u;
    l_60 = (uint16_t)3u;
    l_5e = (uint16_t)4u;
    l_5c = (uint16_t)5u;
    l_5a = (uint16_t)6u;
    l_58 = (uint16_t)7u;
    l_56 = (uint16_t)8u;
    *out_ebx = arg3;
    *out_eax = (uintptr_t)arg1;
    t7 = item_get_resource_entry_shared_step_inner_step(8u, (uintptr_t)(&l_64), arg4, 0u, (struct o_100ff920_3 *)arg1, (struct o_10101950_5 *)arg3, eax, (*out_ebx));
    *out_ebx = in_ebx;
    return t7;
L_101016d3:;
    l_74.f_0 = 0u;
    l_78 = arg4;
    l_7c.f_0 = (uintptr_t)(&l_64);
    l_80.f_0 = 4u;
    l_84.f_0 = eax;
    l_88.f_0 = arg3;
    l_8c.f_0 = (uintptr_t)arg1;
    l_64 = (uint16_t)0x13u;
    l_62 = (uint16_t)0x15u;
    l_60 = (uint16_t)0x85u;
    l_5e = (uint16_t)0x16au;
    *out_ebx = arg3;
    *out_eax = (uintptr_t)arg1;
    t8 = item_get_resource_entry_shared_step_inner_step(4u, (uintptr_t)(&l_64), arg4, 0u, (struct o_100ff920_3 *)arg1, (struct o_10101950_5 *)arg3, eax, (*out_ebx));
    *out_ebx = in_ebx;
    return t8;
L_10101719:;
    if (((int32_t)ecx) > 2056)
    {
        goto L_1010181c;
    }
    zf = ecx == 0x808u;
    if (zf)
    {
        goto L_101017cf;
    }
    if (ecx == 0x806u)
    {
        goto L_10101789;
    }
    edx = (uint32_t)ecx - 0x806u;
    if (edx != 1u)
    {
        goto L_10101834;
    }
    l_74.f_0 = 0u;
    l_78 = arg4;
    l_7c.f_0 = (uintptr_t)(&l_64);
    l_80.f_0 = 5u;
    l_84.f_0 = eax;
    l_88.f_0 = arg3;
    l_8c.f_0 = (uintptr_t)arg1;
    l_64 = (uint16_t)0x12u;
    l_62 = (uint16_t)0x14u;
    l_60 = (uint16_t)0x13u;
    l_5e = (uint16_t)0x85u;
    l_5c = (uint16_t)0x17u;
    *out_ebx = arg3;
    *out_eax = (uintptr_t)arg1;
    t9 = item_get_resource_entry_shared_step_inner_step(5u, (uintptr_t)(&l_64), arg4, 0u, (struct o_100ff920_3 *)arg1, (struct o_10101950_5 *)arg3, eax, (*out_ebx));
    *out_ebx = in_ebx;
    return t9;
L_10101789:;
    l_74.f_0 = 0u;
    l_78 = arg4;
    l_7c.f_0 = (uintptr_t)(&l_64);
    l_80.f_0 = 4u;
    l_84.f_0 = eax;
    l_88.f_0 = arg3;
    l_8c.f_0 = (uintptr_t)arg1;
    l_64 = (uint16_t)0x17u;
    l_62 = (uint16_t)0x86u;
    l_60 = (uint16_t)0x16u;
    l_5e = (uint16_t)0x19u;
    *out_ebx = arg3;
    *out_eax = (uintptr_t)arg1;
    t10 = item_get_resource_entry_shared_step_inner_step(4u, (uintptr_t)(&l_64), arg4, 0u, (struct o_100ff920_3 *)arg1, (struct o_10101950_5 *)arg3, eax, (*out_ebx));
    *out_ebx = in_ebx;
    return t10;
L_101017cf:;
    l_74.f_0 = 0u;
    l_78 = arg4;
    l_7c.f_0 = (uintptr_t)(&l_64);
    l_80.f_0 = 5u;
    l_84.f_0 = eax;
    l_88.f_0 = arg3;
    l_8c.f_0 = (uintptr_t)arg1;
    l_64 = (uint16_t)0x18u;
    l_62 = (uint16_t)0x85u;
    l_60 = (uint16_t)0x16au;
    l_5e = (uint16_t)0x86u;
    l_5c = (uint16_t)0x19u;
    *out_ebx = arg3;
    *out_eax = (uintptr_t)arg1;
    t11 = item_get_resource_entry_shared_step_inner_step(5u, (uintptr_t)(&l_64), arg4, 0u, (struct o_100ff920_3 *)arg1, (struct o_10101950_5 *)arg3, eax, (*out_ebx));
    *out_ebx = in_ebx;
    return t11;
L_1010181c:;
    if (ecx == 0x81cu)
    {
        goto L_10101914;
    }
    if (ecx == 0x1000u)
    {
        goto L_101015af;
    }
L_10101834:;
    if (((int16_t)((uint32_t)esi)) < 2064)
    {
        goto L_101018e5;
    }
    if (((int16_t)((uint32_t)esi)) > 2075)
    {
        goto L_101018e5;
    }
    l_64 = (uint16_t)0x80u;
    l_58 = (uint16_t)0x80u;
    l_56 = (uint16_t)0x80u;
    l_54 = (uint16_t)0x80u;
    l_52 = (uint16_t)0x80u;
    l_50 = (uint16_t)0x80u;
    l_4e = (uint16_t)0x80u;
    l_62 = (uint16_t)0x7fcu;
    l_60 = (uint16_t)0x87u;
    l_5e = (uint16_t)0x7fdu;
    l_5c = (uint16_t)0x7fbu;
    l_5a = (uint16_t)0x7fau;
    t12 = l_1084[(int32_t)((uint32_t)ecx)];
    arg1->a_0[(int32_t)arg4].f_4 = 1u;
    arg1->a_0[(int32_t)arg4].f_0 = t12;
    l_74.f_0 = in_edi;
    l_78 = (uint32_t)(arg4 + 1u);
    esi = arg3;
    edi = (uintptr_t)(&l_4c);
    ecx = 0x13u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_7c.f_0 = (uintptr_t)(&l_4c);
    l_80.f_0 = (uintptr_t)arg2;
    l_84.f_0 = (uintptr_t)arg1;
    t13 = ((struct o_10101470_3 *)arg3)->f_a;
    *((uint16_t *)&l_4c.p_8) = (uint16_t)((uint16_t)t13);
    *out_esi = esi;
    *out_eax = (uintptr_t)arg1;
    t14 = (XI_AT(-136) item_get_resource_entry_shared_step(arg4 + 1u, arg1, arg2, (uintptr_t)(&l_4c), in_df, reg_ebp, (uint32_t)(*out_ebx), reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_esi));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return t14;
L_101018e5:;
    if (((int16_t)((uint32_t)esi)) >= 2048)
    {
        eax = arg4;
        goto L_10101949;
    }
    arg1->a_0[(int32_t)arg4].f_0 = ecx;
    t15 = (uint32_t)((int16_t)((struct o_10101470_3 *)arg3)->a_c[(int32_t)((arg2->f_4 >> 0x12u) & 0x1fu)]);
    arg1->a_0[(int32_t)arg4].f_4 = t15;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return arg4 + 1u;
L_10101914:;
    t17 = (uint32_t)((int16_t)((struct o_10101470_3 *)arg3)->f_a);
    arg1->a_0[(int32_t)arg4].f_0 = t17;
    arg1->a_0[(int32_t)arg4].f_4 = 1u;
    arg1->a_8[(int32_t)arg4].f_0 = 0x2fu;
    goto L_10101936;
    return 0u;
}

#undef l_1084
#undef l_4c
#undef l_4e
#undef l_50
#undef l_52
#undef l_54
#undef l_56
#undef l_58
#undef l_5a
#undef l_5c
#undef l_5e
#undef l_60
#undef l_62
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_get_resource_entry_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) item_get_resource_entry_shared_step((a0), (struct o_10101470_1 *)(uintptr_t)(a1), (struct o_10005a40_v6916 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
