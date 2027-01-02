/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a1600 */
#define XI_TYPED
#include "recv_0x03B_eventmes_100a1600.h"
#include "EventMessDecodePutMoute_100ad5e0.h"
#include "XiEvent_CreateAndAddIfListNotEmpty_100ad660.h"
#include "battle_message_dispatch_by_kind_100964a0.h"
#include "spell_id_is_valid_10086fc0.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t recv_0x03B_eventmes(uint32_t pnx_entry, uintptr_t arg3, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_n22939 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_40 (*(struct o_10007ef0_v99 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_n22939 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10007ef0_v99 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_100a1635;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_100a1644;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_100a1659;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_100a1661;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100a1687;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100a16a9;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100a16c0;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100a16c7;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100a16ca;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a16f9;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a1700;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a1703;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100a1726;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_100a1749;
        default:
            break;
    }
    l_50.f_0 = in_esi;
    l_54.f_0 = in_edi;
    l_4c.f_0_1 = (uint8_t)0x96u;
    t1 = ((struct o_100a1600_1 *)arg3)->f_8;
    *((uint8_t *)((unsigned char *)&l_4c.f_0_4 + 1)) = (uint8_t)2u;
    t2 = (in_edx & 0xffff0000u) | t1;
    *((uint8_t *)((unsigned char *)&l_4c.f_0_4 + 2)) = (uint8_t)0u;
    l_58.f_0 = (uint32_t)((uint16_t)t2);
    *out_ecx = (uint16_t)t2;
    *out_edx = t2;
    {
        pnx_callee_eax = in_eax;
        t3 = (spell_id_is_valid((uint16_t)t2, &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        eax = t3;
        edx = t5;
        goto L_100a1749;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
E_100a1635:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)ecx)] == 0)
    {
        goto L_100a1749;
    }
    ecx = g_10480af0.a_0[(int32_t)((uint32_t)ecx)];
E_100a1644:;
    t6 = ((struct o_1009d9d0_v315 *)ecx)->f_74;
    l_48.f_0 = t6;
    if (((struct o_1009d9d0_v315 *)ecx)->f_78 != ((struct o_100a1600_1 *)arg3)->f_4)
    {
        eax = ((struct o_100a1600_1 *)arg3)->f_4;
        goto L_100a1749;
    }
    eax = ((struct o_100a1600_1 *)arg3)->f_4;
    ecx = ((struct o_1009d9d0_v315 *)ecx)->f_78;
E_100a1659:;
    if (ecx == 0)
    {
        goto L_100a1749;
    }
E_100a1661:;
    g_104804cc = (uint16_t)((uint16_t)edx);
    t7 = ((struct o_100a1600_1 *)arg3)->f_a_2 & 0x7fffu;
    l_58.f_0 = t7;
    l_5c.f_0 = 8u;
    *out_eax = eax;
    *out_ecx = t7;
    t8 = (XI_AT(-96) battle_message_dispatch_by_kind(8u, t7, edx, &pnx_callee_eax, out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 == 0)
    {
        eax = t8;
        edx = t10;
        goto L_100a1749;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
    edi = t8;
E_100a1687:;
    t11 = ((struct o_100a1600_1 *)arg3)->f_8;
    g_10482f40.f_0_2 = (uint16_t)((uint16_t)t11);
    g_104855aa = (uint16_t)((struct o_100a1600_1 *)arg3)->f_8;
    g_10488208 = (uint8_t)1u;
    if ((((struct o_100a1600_1 *)arg3)->f_b_1 & 0x80u) != 0u)
    {
        edx = ((uint32_t)edx & 0xffff0000u) | t11;
        goto L_100a1726;
    }
E_100a16a9:;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_100a1600_1 *)arg3)->f_8])->f_210 == 0u)
    {
        eax = g_10480af0.a_0[((struct o_100a1600_1 *)arg3)->f_8];
        ecx = ((struct o_100a1600_1 *)arg3)->f_8;
    E_100a16c7:;
        eax = (uint32_t)eax + 0x7cu;
    }
    else
    {
        eax = g_10480af0.a_0[((struct o_100a1600_1 *)arg3)->f_8];
        ecx = ((struct o_100a1600_1 *)arg3)->f_8;
    E_100a16c0:;
        eax = (uint32_t)eax + 0x214u;
    }
E_100a16ca:;
    l_58.f_0 = eax;
    l_5c.f_0 = (uintptr_t)(&g_1035bb48);
    l_60.f_0 = (uintptr_t)(&l_40);
    {
        l_58.f_0 = eax;
        l_54.f_0 = l_54.f_0;
        l_50.f_0 = l_50.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-100, 0x0u, (*out_ecx), (uintptr_t)(&l_40), (uintptr_t)(&g_1035bb48), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_40), (uintptr_t)(&g_1035bb48)));
    }
    t12 = ((uint32_t)arg3 & 0xffff0000u) | ((struct o_100a1600_1 *)arg3)->f_8;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)t12])->f_210 == 0u)
    {
        eax = g_10480af0.a_0[(uint16_t)t12];
        esi = t12;
    E_100a1700:;
        eax = (uint32_t)eax + 0x7cu;
    }
    else
    {
        eax = g_10480af0.a_0[(uint16_t)t12];
        esi = t12;
    E_100a16f9:;
        eax = (uint32_t)eax + 0x214u;
    }
E_100a1703:;
    l_58.f_0 = eax;
    l_5c.f_0 = esi;
    l_60.f_0 = 1u;
    l_64.f_0 = 0u;
    l_68.f_0 = (uintptr_t)(&l_4c);
    l_6c.f_0 = 1u;
    l_70.f_0 = (uintptr_t)((struct o_10001520_v178 *)edi);
    l_74.f_0 = (uintptr_t)(&l_40);
    {
        l_60.f_0 = 1u;
        t13 = (XI_AT(-120) EventMessDecodePutMoute((void *)(&l_4c), (struct o_100ad5e0_1 *)(&l_4c), 0u, esi, eax, &l_40, ((struct o_10001520_v178 *)edi), 1u, eax, (uintptr_t)(&l_40), eax, out_ecx, out_edx));
    }
    t14 = (*out_edx);
    *out_esi = l_50.f_0;
    *out_edi = l_54.f_0;
    *out_edx = t14;
    return ((uint32_t)t13 & 0xffffff00u) | 1u;
L_100a1726:;
E_100a1726:;
    l_58.f_0 = 0u;
    l_5c.f_0 = 0u;
    l_60.f_0 = 0u;
    l_64.f_0 = (uintptr_t)(&l_4c);
    l_68.f_0 = 1u;
    l_6c.f_0 = (uintptr_t)((struct o_10001520_v178 *)edi);
    l_70.f_0 = (uintptr_t)(&g_103d3c84);
    {
        l_5c.f_0 = 0u;
        t15 = (XI_AT(-116) XiEvent_CreateAndAddIfListNotEmpty(((void *)ecx), (struct o_100ad5e0_1 *)(&l_4c), 0u, 0u, (struct o_100ad660_4 *)(&g_103d3c84), ((struct o_10001520_v178 *)edi), 1u, (uintptr_t)(&l_4c), edx, (uintptr_t)(&l_4c), out_ecx, out_edx));
    }
    t16 = (*out_edx);
    *out_esi = l_50.f_0;
    *out_edi = l_54.f_0;
    *out_edx = t16;
    return ((uint32_t)t15 & 0xffffff00u) | 1u;
L_100a1749:;
E_100a1749:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef fn_10312031
#undef l_40
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x03B_eventmes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) recv_0x03B_eventmes(((a0) == 0x100a1635u ? 1u : (a0) == 0x100a1644u ? 2u : (a0) == 0x100a1659u ? 3u : (a0) == 0x100a1661u ? 4u : (a0) == 0x100a1687u ? 5u : (a0) == 0x100a16a9u ? 6u : (a0) == 0x100a16c0u ? 7u : (a0) == 0x100a16c7u ? 8u : (a0) == 0x100a16cau ? 9u : (a0) == 0x100a16f9u ? 10u : (a0) == 0x100a1700u ? 11u : (a0) == 0x100a1703u ? 12u : (a0) == 0x100a1726u ? 13u : (a0) == 0x100a1749u ? 14u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
