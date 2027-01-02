/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100160c0 */
#define XI_TYPED
#include "registry_read_region_code_100160c0.h"

uintptr_t registry_read_region_code(uint32_t pnx_entry, uint32_t in_ebx, uintptr_t in_esi, uint32_t machine_ebx, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    uint32_t l_c;
    uint32_t l_8;
    uintptr_t l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            *out_ebx = l_c;
            *out_esi = l_10.f_0;
            goto E_100160d0;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c;
            *out_ebx = l_c;
            *out_esi = l_10.f_0;
            goto E_100160d2;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            ebx = machine_ebx & 0xffffff00u;
            goto E_100160f9;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            ebx = machine_ebx & 0xffffff00u;
            goto E_100160fd;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            ebx = machine_ebx & 0xffffff00u;
            goto E_1001612a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            ebx = machine_ebx & 0xffffff00u;
            goto E_1001612e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10016137;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1001613b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10016142;
        default:
            break;
    }
    l_c = in_ebx;
    l_10.f_0 = in_esi;
    if (((int32_t)arg_0x4) < 3)
    {
        eax = arg_0x4;
    }
    else
    {
    E_100160d0:;
        eax = 0u;
    }
E_100160d2:;
    l_14.f_0 = (uintptr_t)(&arg_at_4);
    l_18.f_0 = 0xf003fu;
    l_1c.f_0 = 0u;
    t1 = g_10350598[(int32_t)((uint32_t)eax)];
    l_20.f_0 = t1;
    l_24.f_0 = 0x80000002u;
    arg_0x4 = 0u;
    *out_eax = t1;
    t2 = XI_CALL_AT(-16, (uintptr_t)g_1032901c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)0x80000002u, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)0xf003fu, (uintptr_t)(&arg_at_4));
    eax = t2;
E_100160f9:;
    if (eax != 0)
    {
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
    E_100160fd:;
        l_4 = eax;
        l_14.f_0 = (uintptr_t)(&l_8);
        l_18.f_0 = (uintptr_t)(&arg_at_4);
        l_1c.f_0 = (uintptr_t)(&l_4);
        l_20.f_0 = 0u;
        l_24.f_0 = (uintptr_t)(&g_1034f498);
        t3 = arg_0x4;
        l_28.f_0 = t3;
        l_8 = 4u;
        *out_eax = (uintptr_t)(&arg_at_4);
        *out_ecx = (uintptr_t)(&l_4);
        *out_edx = (uintptr_t)(&l_8);
        t4 = XI_CALL_AT(-16, (uintptr_t)g_1032900c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)t3, (uintptr_t)(&g_1034f498), (uintptr_t)0u, (uintptr_t)(&l_4), (uintptr_t)(&arg_at_4), (uintptr_t)(&l_8));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
        esi = t3;
    E_1001612a:;
        if (eax != 0)
        {
            ebx = in_ebx & 0xffffff00u;
        }
        else
        {
        E_1001612e:;
            eax = arg_0x4;
            ebx = (in_ebx & 0xffffff00u) | (arg_0x4 != 0);
        }
    E_10016137:;
        if (esi != 0)
        {
        E_1001613b:;
            l_14.f_0 = esi;
            *out_eax = eax;
            t7 = XI_CALL_AT(-16, (uintptr_t)g_10329024, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
            eax = t7;
        }
    }
E_10016142:;
    *out_ebx = l_c;
    *out_esi = l_10.f_0;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define registry_read_region_code(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a5) registry_read_region_code(((a0) == 0x100160d0u ? 1u : (a0) == 0x100160d2u ? 2u : (a0) == 0x100160f9u ? 3u : (a0) == 0x100160fdu ? 4u : (a0) == 0x1001612au ? 5u : (a0) == 0x1001612eu ? 6u : (a0) == 0x10016137u ? 7u : (a0) == 0x1001613bu ? 8u : (a0) == 0x10016142u ? 9u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
