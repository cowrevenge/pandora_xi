/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017afe0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "zone_do_FindEntryByName_1017afe0.h"
#include "ZoneMap_FindEntryByName_10170f30.h"

void zone_do_FindEntryByName(uint32_t pnx_entry, struct o_1017afe0_1 *arg1, struct o_1017afe0_2 *arg2, struct o_100384b0_v27 *arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_10109000_v5 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_118;
    struct o_100013c0_t3 l_114;
    struct o_10005a40_v6732 l_110;
    struct o_10005a40_v6732 l_10c;
    struct o_10005a40_v6732 l_108;
    struct o_10005a40_v6732 l_104;
    struct o_10109000_v5 l_100;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_10c.f_0;
            in_esi = l_108.f_0;
            in_ebp = l_104.f_0;
            *out_ebp = l_104.f_0;
            *out_edi = l_10c.f_0;
            *out_esi = l_108.f_0;
            goto E_1017b005;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_10c.f_0;
            in_esi = l_108.f_0;
            in_ebp = l_104.f_0;
            *out_ebp = l_104.f_0;
            *out_edi = l_10c.f_0;
            *out_esi = l_108.f_0;
            goto E_1017b010;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_10c.f_0;
            in_esi = l_108.f_0;
            in_ebp = l_104.f_0;
            *out_ebp = l_104.f_0;
            *out_edi = l_10c.f_0;
            *out_esi = l_108.f_0;
            goto E_1017b015;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_10c.f_0;
            in_esi = l_108.f_0;
            in_ebp = l_104.f_0;
            *out_ebp = l_104.f_0;
            *out_edi = l_10c.f_0;
            *out_esi = l_108.f_0;
            goto E_1017b017;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_10c.f_0;
            in_esi = l_108.f_0;
            in_ebp = l_104.f_0;
            *out_ebp = l_104.f_0;
            *out_edi = l_10c.f_0;
            *out_esi = l_108.f_0;
            goto E_1017b01d;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1017b04b;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1017b057;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1017b05b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1017b05f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1017b074;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1017b07d;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1017b092;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1017b09c;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1017b09f;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1017b0a6;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1017b0a9;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1017b0be;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1017b0c8;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1017b0cb;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1017b0d2;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1017b0d5;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1017b0e6;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1017b0ef;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1017b0f5;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1017b0fe;
        default:
            break;
    }
    l_104.f_0 = in_ebp;
    l_108.f_0 = in_esi;
    l_10c.f_0 = in_edi;
    edi = (uintptr_t)(&l_100);
    eax = 0u;
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    eax = 0xfu;
    edi = 0xffffffffu;
L_1017b005:;
E_1017b005:;
    t1 = *(uint8_t *)((unsigned char *)arg3 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5));
    l_100.a_0[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t1);
    if (((int32_t)edi) >= 0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
    E_1017b010:;
        if (((uint8_t)ecx) > 0x20u)
        {
        E_1017b015:;
            edi = eax;
        }
    }
E_1017b017:;
    if (((int32_t)((uint32_t)eax - 1u)) > (-1))
    {
        eax = (uint32_t)eax - 1u;
        goto L_1017b005;
    }
E_1017b01d:;
    l_110.f_0 = in_ebx;
    l_114.f_0 = 0u;
    l_118.f_0 = (uintptr_t)arg3;
    *out_eax = (uintptr_t)arg1;
    *out_edx = in_edx;
    t2 = ZoneMap_FindEntryByName((uintptr_t)(&arg1->a_0[17]), (uintptr_t)arg3, 0u, (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx);
    t3 = (*out_edx);
    arg2->f_18 = t2;
    arg2->f_10 = t2;
    arg2->f_14 = t2;
    if (((int32_t)edi) < 1)
    {
        eax = t2;
    }
    else
    {
        eax = t2;
        edx = t3;
    E_1017b04b:;
        if (l_100.a_0[(int32_t)((uint32_t)edi)] == 0x68u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | l_100.a_0[(int32_t)((uint32_t)edi)];
            edi = (uintptr_t)(&l_100.a_0[(int32_t)((uint32_t)edi)]);
            goto L_1017b05f;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | l_100.a_0[(int32_t)((uint32_t)edi)];
        edi = (uintptr_t)(&l_100.a_0[(int32_t)((uint32_t)edi)]);
    E_1017b057:;
        if (((uint8_t)eax) == 0x6du)
        {
            goto L_1017b05f;
        }
    E_1017b05b:;
        if (((uint8_t)eax) != 0x6cu)
        {
            goto L_1017b0d5;
        }
    L_1017b05f:;
    E_1017b05f:;
        l_114.f_0 = 0u;
        l_118.f_0 = (uintptr_t)(&l_100);
        *((uint8_t *)edi) = (uint8_t)0x6du;
        *out_eax = eax;
        t4 = ZoneMap_FindEntryByName((uintptr_t)(&arg1->a_0[17]), (uintptr_t)(&l_100), 0u, (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx);
        if (t4 == 0)
        {
            eax = t4;
        }
        else
        {
            eax = t4;
        E_1017b074:;
            arg2->f_10 = eax;
            arg2->f_14 = eax;
            arg2->f_18 = eax;
        }
    E_1017b07d:;
        l_114.f_0 = 0u;
        l_118.f_0 = (uintptr_t)(&l_100);
        *((uint8_t *)edi) = (uint8_t)0x68u;
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_100);
        t5 = ZoneMap_FindEntryByName((uintptr_t)(&arg1->a_0[17]), (uintptr_t)(&l_100), 0u, (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx);
        t6 = (*out_edx);
        if (t5 == 0)
        {
            edx = t6;
        }
        else
        {
            eax = t5;
            edx = t6;
        E_1017b092:;
            t7 = arg2->f_14;
            arg2->f_18 = eax;
            if (t7 == 0)
            {
            E_1017b09c:;
                arg2->f_14 = eax;
            }
        E_1017b09f:;
            if (arg2->f_10 == 0)
            {
            E_1017b0a6:;
                arg2->f_10 = eax;
            }
        }
    E_1017b0a9:;
        l_114.f_0 = 0u;
        l_118.f_0 = (uintptr_t)(&l_100);
        *((uint8_t *)edi) = (uint8_t)0x6cu;
        *out_eax = (uintptr_t)(&l_100);
        t8 = ZoneMap_FindEntryByName((uintptr_t)(&arg1->a_0[17]), (uintptr_t)(&l_100), 0u, (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx);
        if (t8 == 0)
        {
            eax = t8;
        }
        else
        {
            eax = t8;
        E_1017b0be:;
            t9 = arg2->f_18;
            arg2->f_10 = eax;
            if (t9 == 0)
            {
            E_1017b0c8:;
                arg2->f_18 = eax;
            }
        E_1017b0cb:;
            if (arg2->f_14 == 0)
            {
            E_1017b0d2:;
                arg2->f_14 = eax;
            }
        }
    }
L_1017b0d5:;
E_1017b0d5:;
    arg2->f_d6 = (uint16_t)0u;
    if (arg3->f_0_1 != 0x5fu)
    {
        ebx = l_110.f_0;
    }
    else
    {
        ebx = l_110.f_0;
    E_1017b0e6:;
        arg2->f_d6 = (uint16_t)1u;
    }
E_1017b0ef:;
    if (arg3->f_0_1 == 0x23u)
    {
    E_1017b0f5:;
        arg2->f_d6 = (uint16_t)2u;
    }
E_1017b0fe:;
    *out_ebx = ebx;
    *out_esi = l_108.f_0;
    *out_edi = l_10c.f_0;
    *out_ebp = l_104.f_0;
    return;
}

#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118

/* the judge's shim includes this file and calls it with 32-bit words */
#define zone_do_FindEntryByName(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) zone_do_FindEntryByName(((a0) == 0x1017b005u ? 1u : (a0) == 0x1017b010u ? 2u : (a0) == 0x1017b015u ? 3u : (a0) == 0x1017b017u ? 4u : (a0) == 0x1017b01du ? 5u : (a0) == 0x1017b04bu ? 6u : (a0) == 0x1017b057u ? 7u : (a0) == 0x1017b05bu ? 8u : (a0) == 0x1017b05fu ? 9u : (a0) == 0x1017b074u ? 10u : (a0) == 0x1017b07du ? 11u : (a0) == 0x1017b092u ? 12u : (a0) == 0x1017b09cu ? 13u : (a0) == 0x1017b09fu ? 14u : (a0) == 0x1017b0a6u ? 15u : (a0) == 0x1017b0a9u ? 16u : (a0) == 0x1017b0beu ? 17u : (a0) == 0x1017b0c8u ? 18u : (a0) == 0x1017b0cbu ? 19u : (a0) == 0x1017b0d2u ? 20u : (a0) == 0x1017b0d5u ? 21u : (a0) == 0x1017b0e6u ? 22u : (a0) == 0x1017b0efu ? 23u : (a0) == 0x1017b0f5u ? 24u : (a0) == 0x1017b0feu ? 25u : 0u), (struct o_1017afe0_1 *)(uintptr_t)(a1), (struct o_1017afe0_2 *)(uintptr_t)(a2), (struct o_100384b0_v27 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
