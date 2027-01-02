/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10284970 */
#define XI_TYPED
#include "sqgxVertexShaderCreate_10284970.h"

void sqgxVertexShaderCreate(uint32_t pnx_entry, struct o_10004ed0_0 *arg1, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, struct x_menu_conf1 *machine_edi, struct o_10284970_8 *machine_esi, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_n22679 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_100013c0_t3 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_n22679 l_40;
#endif
    uint32_t eax;
    uintptr_t ebp;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uintptr_t loc_4c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_44.f_0;
            *out_esi = l_44.f_0;
            goto E_10284987;
        case 2:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_44.f_0;
            *out_esi = l_44.f_0;
            goto E_102849a1;
        case 3:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_44.f_0;
            *out_esi = l_44.f_0;
            goto E_102849aa;
        case 4:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_44 = l_44.f_0;
            goto E_102849c1;
        case 5:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_48.f_0;
            loc_44 = l_44.f_0;
            *out_edi = l_48.f_0;
            goto E_102849cf;
        case 6:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            goto E_102849d6;
        case 7:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            goto E_102849db;
        case 8:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            goto E_102849f7;
        case 9:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            goto E_10284a06;
        case 10:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            goto E_10284a07;
        case 11:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            goto E_10284a13;
        case 12:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            goto E_10284a2a;
        case 13:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            goto E_10284a34;
        case 14:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            goto E_10284a3c;
        case 15:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            goto E_10284a46;
        case 16:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            goto E_10284a5a;
        case 17:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            goto E_10284a7e;
        case 18:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10284a8f;
        default:
            break;
    }
    l_44.f_0 = in_esi;
    t1 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_a30_1;
    if (!(t1 & 1u))
    {
        eax = 0u;
        ecx = 0u;
        esi = g_1099d200;
    }
    else
    {
        esi = g_1099d200;
    E_10284987:;
        l_40.a_0[0] = 0x20000000u;
        (&l_40.a_0[1])[0] = 0x40020000u;
        eax = 2u;
        ecx = 1u;
    }
E_102849a1:;
    t2 = ((struct o_10281dd0_v170 *)esi)->f_a30;
    if ((t2 & 2u) == 0u)
    {
        loc_44 = in_esi;
    }
    else
    {
    E_102849aa:;
        l_40.a_0[(int32_t)eax] = (uint32_t)(ecx | 0x20000000u);
        (&l_40.a_0[1])[(int32_t)eax] = 0x40020003u;
        eax = eax + 2u;
        ecx = ecx + 1u;
        loc_44 = l_44.f_0;
    }
E_102849c1:;
    l_48.f_0 = in_edi;
    if (((int32_t)(((struct o_10281dd0_v246 *)esi)->f_b18 + 1u)) <= 0)
    {
        edx = 0u;
        ebp = in_ebp;
        loc_48 = in_edi;
    }
    else
    {
    E_102849cf:;
        l_4c.f_0 = in_ebp;
        edx = 0u;
        edi = (uint32_t)esi + 0xa34u;
        loc_48 = in_edi;
        loc_4c = in_ebp;
    L_102849d6:;
    E_102849d6:;
        t3 = *((uint8_t *)edi);
        if ((t3 & 4u) != 0u)
        {
        E_102849db:;
            l_40.a_0[(int32_t)eax] = (uint32_t)(ecx | 0x20000000u);
            t4 = (edx + 7u) | 0x40010000u;
            (&l_40.a_0[1])[(int32_t)eax] = t4;
            eax = eax + 2u;
            ecx = ecx + 1u;
            loc_44 = l_44.f_0;
            loc_48 = l_48.f_0;
            loc_4c = l_4c.f_0;
        }
    E_102849f7:;
        if (((int32_t)(edx + 1u)) < ((int32_t)(((struct o_10281dd0_v246 *)esi)->f_b18 + 1u)))
        {
            edx = edx + 1u;
            edi = (uint32_t)edi + 4u;
            goto L_102849d6;
        }
        edx = edx + 1u;
    E_10284a06:;
        ebp = loc_4c;
    }
E_10284a07:;
    if ((((struct o_10281dd0_v170 *)esi)->f_a30 & 0x10u) == 0u)
    {
        edx = (edx & 0xffffff00u) | ((struct o_10281dd0_v170 *)esi)->f_a30;
        edi = loc_48;
    }
    else
    {
        edi = loc_48;
    E_10284a13:;
        l_40.a_0[(int32_t)eax] = (uint32_t)(ecx | 0x20000000u);
        (&l_40.a_0[1])[(int32_t)eax] = 0x4002000fu;
        eax = eax + 2u;
        edx = ecx | 0x20000000u;
        ecx = ecx + 1u;
        loc_44 = l_44.f_0;
    }
E_10284a2a:;
    t5 = ((struct o_10284970_v149 *)esi)->f_a34;
    if ((t5 & 8u) != 0u)
    {
        goto L_10284a46;
    }
    edx = (edx & 0xffffff00u) | 8u;
E_10284a34:;
    t6 = ((struct o_10284970_v152 *)esi)->f_a38;
    if ((t6 & ((uint8_t)edx)) == 0u)
    {
        goto L_10284a5a;
    }
E_10284a3c:;
    if (((int32_t)((struct o_10284970_v155 *)esi)->f_b18) <= 0)
    {
        goto L_10284a5a;
    }
L_10284a46:;
E_10284a46:;
    l_40.a_0[(int32_t)eax] = (uint32_t)(ecx | 0x20000000u);
    (&l_40.a_0[1])[(int32_t)eax] = 0x40040005u;
    eax = eax + 2u;
    loc_44 = l_44.f_0;
L_10284a5a:;
E_10284a5a:;
    l_40.a_0[(int32_t)eax] = 0xffffffffu;
    l_48.f_0 = 0u;
    l_4c.f_0 = (uintptr_t)arg1;
    l_50.f_0 = 0u;
    l_54.f_0 = (uintptr_t)(&l_40);
    l_58.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    XI_CALL_AT(-68, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_12c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 5u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)(&l_40), (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u);
E_10284a7e:;
    l_48.f_0 = arg1->f_0;
    l_4c.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    XI_CALL_AT(-68, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 2u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)arg1->f_0);
E_10284a8f:;
    g_109a2740 = 1u;
    *out_esi = l_44.f_0;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}

#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxVertexShaderCreate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) sqgxVertexShaderCreate(((a0) == 0x10284987u ? 1u : (a0) == 0x102849a1u ? 2u : (a0) == 0x102849aau ? 3u : (a0) == 0x102849c1u ? 4u : (a0) == 0x102849cfu ? 5u : (a0) == 0x102849d6u ? 6u : (a0) == 0x102849dbu ? 7u : (a0) == 0x102849f7u ? 8u : (a0) == 0x10284a06u ? 9u : (a0) == 0x10284a07u ? 10u : (a0) == 0x10284a13u ? 11u : (a0) == 0x10284a2au ? 12u : (a0) == 0x10284a34u ? 13u : (a0) == 0x10284a3cu ? 14u : (a0) == 0x10284a46u ? 15u : (a0) == 0x10284a5au ? 16u : (a0) == 0x10284a7eu ? 17u : (a0) == 0x10284a8fu ? 18u : 0u), (struct o_10004ed0_0 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct x_menu_conf1 *)(uintptr_t)(a7), (struct o_10284970_8 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
