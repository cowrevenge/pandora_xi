/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ec190 */
#define XI_TYPED
#include "send_copy_block_switch_routine_100ec190.h"

uint32_t send_copy_block_switch_routine(uint32_t pnx_entry, struct o_100ec190_1 *arg3, uint32_t in_df, uintptr_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_100ec190_7 *machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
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
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100ec190_11 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ec1a0;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100ec190_11 *)(*out_ecx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ec1b3;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100ec190_11 *)(*out_ecx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ec1ba;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100ec190_11 *)(*out_ecx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ec1eb;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100ec190_11 *)(*out_ecx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ec20a;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100ec190_11 *)(*out_ecx));
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ec228;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100ec190_11 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ec26c;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100ec190_11 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ec27c;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100ec190_11 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100ec27f;
        default:
            break;
    }
    if (g_104dfd98 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_100ec27f;
    }
    edi = g_104dfd98;
E_100ec1a0:;
    if ((arg3->f_10 - 1u) > 3u)
    {
        eax = arg3->f_10 - 1u;
        edx = (uintptr_t)arg3;
        goto L_100ec27f;
    }
    eax = arg3->f_10 - 1u;
E_100ec1b3:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_100ec1ba;
        case 1:
            goto L_100ec1eb;
        case 2:
            goto L_100ec20a;
        case 3:
            goto L_100ec228;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100ec1ba:;
E_100ec1ba:;
    t13 = edi;
    edi = (uint32_t)t13 + 0x3c01cu;
    eax = 0u;
    ecx = 0x45u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t14 = arg3->f_14;
    ((struct o_10014220_v6 *)g_104dfd98)->f_3c028 = t14;
    t15 = arg3->f_18;
    t16 = g_104dfd98;
    ((struct o_10014220_v6 *)t16)->f_3c02c = t15;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t15;
    return ((uint32_t)t16 & 0xffffff00u) | 1u;
L_100ec1eb:;
E_100ec1eb:;
    t11 = arg3->f_11;
    t12 = edi;
    esi = (uintptr_t)(&arg3->f_14);
    edi = ((uint32_t)t12 + (arg3->f_11 * 0xcu)) + 0x3c030u;
    ecx = 0x18u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uintptr_t)arg3;
    return ((t11 + 0x5004u) & 0xffffff00u) | 1u;
L_100ec20a:;
E_100ec20a:;
    t9 = arg3->f_11;
    t10 = edi;
    esi = (uintptr_t)(&arg3->f_14);
    edi = ((uint32_t)t10 + (arg3->f_11 * 0x14u)) + 0x3c090u;
    ecx = 0x28u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t9 * 5u;
    return (t9 & 0xffffff00u) | 1u;
L_100ec228:;
E_100ec228:;
    t2 = arg3->f_4;
    ((struct o_100ec190_v99 *)edi)->f_3c01c = t2;
    t3 = arg3->f_8;
    ((struct o_10014220_v6 *)g_104dfd98)->f_3c020 = t3;
    t4 = g_104dfd98;
    ((struct o_10014220_v6 *)t4)->f_3c024_2 = (uint16_t)arg3->f_c;
    t5 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c026_1;
    ((struct o_10014220_v6 *)g_104dfd98)->f_3c026_1 = (uint8_t)((uint8_t)(t5 | 0x10u));
    if (((struct o_10014220_v6 *)g_104dfd98)->f_3c138 == 0)
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_3c138;
        edx = t4;
    }
    else
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_3c138;
        ecx = g_104dfd98;
    E_100ec26c:;
        t6 = (uint32_t)((struct o_100ec190_v106 *)ecx)->f_3c13c;
        *out_eax = eax;
        *out_edx = (uintptr_t)(&((struct o_100ec190_v106 *)ecx)->p_3c01c);
        t7 = XI_CALL_AT(-8, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 2u, (uintptr_t)t6, (uintptr_t)(&((struct o_100ec190_v106 *)ecx)->p_3c01c));
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    E_100ec27c:;
    }
L_100ec27f:;
E_100ec27f:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_copy_block_switch_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) send_copy_block_switch_routine(((a0) == 0x100ec1a0u ? 1u : (a0) == 0x100ec1b3u ? 2u : (a0) == 0x100ec1bau ? 3u : (a0) == 0x100ec1ebu ? 4u : (a0) == 0x100ec20au ? 5u : (a0) == 0x100ec228u ? 6u : (a0) == 0x100ec26cu ? 7u : (a0) == 0x100ec27cu ? 8u : (a0) == 0x100ec27fu ? 9u : 0u), (struct o_100ec190_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (struct o_100ec190_7 *)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
