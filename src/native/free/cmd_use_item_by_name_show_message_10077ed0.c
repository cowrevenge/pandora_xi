/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10077ed0 */
#define XI_TYPED
#include "cmd_use_item_by_name_show_message_10077ed0.h"
#include "item_find_in_bags_by_name_b_101f0060.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t cmd_use_item_by_name_show_message(uint32_t pnx_entry, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10077ed0_v105 *)(uintptr_t)(xi_my + (-84)))
#else
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10077ed0_v105 l_54;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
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
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_5c.f_0;
            in_ebx = l_58.f_0;
            *out_ebx = l_58.f_0;
            *out_esi = l_5c.f_0;
            goto E_10077eff;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_5c.f_0;
            in_ebx = l_58.f_0;
            *out_ebx = l_58.f_0;
            *out_esi = l_5c.f_0;
            goto E_10077f07;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_10077f2a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_10077f34;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_10077f58;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_10077f71;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_10077f76;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_10077f7f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_10077f93;
        default:
            break;
    }
    l_58.f_0 = in_ebx;
    l_5c.f_0 = in_esi;
    if (((int32_t)g_1032c9c8.a_0[g_103579ea].f_0) < 18)
    {
        edx = g_1032c9c8.a_0[g_103579ea].f_0;
        ebx = ((struct o_1032c9cc *)&g_1032c9c8.a_0[1])->a_0[g_103579ea].f_0;
        esi = ((struct o_1032c9ca *)&g_1032c9c8.a_0[0].p_2)->a_0[g_103579ea].f_0;
        goto L_10077f07;
    }
    eax = ((uint32_t)g_103579ea) << 2u;
E_10077eff:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_10077f07:;
E_10077f07:;
    l_60.f_0 = in_edi;
    l_64.f_0 = 0u;
    l_68.f_0 = 0u;
    l_6c.f_0 = (uintptr_t)(&g_1047d3a8);
    l_70.f_0 = edx;
    edi = (uintptr_t)(&l_54);
    eax = 0u;
    ecx = 0x15u;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-116) item_find_in_bags_by_name_b(0u, 0u, (uintptr_t)(&g_1047d3a8), 0u, 0u, reg_ebp, (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, reg_ebp, (struct o_100db8f0_0 *)(*out_edi), (struct o_1015bbd0_v26 *)(*out_esi), edx, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    E_10077f2a:;
        if (g_1047d4a4 == 0u)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | g_1047d4a4;
        }
        else
        {
        E_10077f34:;
            *((uint16_t *)&l_54.p_8) = (uint16_t)0x11cu;
            l_60.f_0 = (uintptr_t)(&l_54);
            (&l_54.a_c[0])[0] = (uint32_t)(*((uint16_t *)eax));
            *out_ebx = ebx;
            *out_ecx = *((uint16_t *)eax);
            *out_edx = (uintptr_t)(&l_54);
            t4 = *((uint16_t *)eax);
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-100) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_54), in_df, reg_ebp, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t5 = (*out_ecx);
            t6 = (*out_edx);
            g_1047d4a4 = (uint8_t)0u;
            ecx = t5;
            edx = t6;
        }
    E_10077f58:;
        *((uint16_t *)&l_54.p_8) = (uint16_t)((uint16_t)esi);
        l_60.f_0 = (uintptr_t)(&l_54);
        *out_ebx = ebx;
        *out_eax = (uintptr_t)(&l_54);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t7 = (XI_AT(-100) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_54), in_df, reg_ebp, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t8 = (*out_edx);
        g_1047d4a5 = (uint8_t)1u;
        eax = t7;
        edx = t8;
    }
E_10077f71:;
    if (ebx == 0x12u)
    {
    E_10077f76:;
        if (g_1047d4a5 != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | g_1047d4a5;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | g_1047d4a5;
        E_10077f7f:;
            *((uint16_t *)&l_54.p_8) = (uint16_t)0x11du;
            l_60.f_0 = (uintptr_t)(&l_54);
            *out_ebx = ebx;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t9 = (XI_AT(-100) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_54), in_df, reg_ebp, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            eax = t9;
        }
    }
E_10077f93:;
    t10 = g_103579ea;
    t11 = l_58.f_0;
    t12 = l_5c.f_0;
    g_103579ea = (uint8_t)((uint8_t)(t10 + 1u));
    *out_ebx = t11;
    *out_esi = t12;
    *out_edi = (uint32_t)in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_use_item_by_name_show_message(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) cmd_use_item_by_name_show_message(((a0) == 0x10077effu ? 1u : (a0) == 0x10077f07u ? 2u : (a0) == 0x10077f2au ? 3u : (a0) == 0x10077f34u ? 4u : (a0) == 0x10077f58u ? 5u : (a0) == 0x10077f71u ? 6u : (a0) == 0x10077f76u ? 7u : (a0) == 0x10077f7fu ? 8u : (a0) == 0x10077f93u ? 9u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
