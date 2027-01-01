/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f0670 */
#define XI_TYPED
#include "recv_0x0A0_map_group_100f0670.h"

uint32_t recv_0x0A0_map_group(uint32_t pnx_entry, uintptr_t arg3, uintptr_t in_eax, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_100f0670_8 *)(*out_edx));
            in_esi = machine_esi;
            goto E_100f0680;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_100f0670_8 *)(*out_edx));
            in_esi = machine_esi;
            goto E_100f06a8;
        default:
            break;
    }
    if (((struct o_10014220_v6 *)g_104dfd98)->f_1c794 == 0u)
    {
        eax = in_eax;
        edx = g_104dfd98;
    }
    else
    {
        ecx = ((struct o_10014220_v6 *)g_104dfd98)->f_1c794;
        edx = g_104dfd98;
    E_100f0680:;
        t1 = ((struct o_100f0670_1 *)arg3)->f_14;
        t2 = ((struct o_100f0670_1 *)arg3)->f_10;
        t3 = ((struct o_100f0670_1 *)arg3)->f_c;
        t4 = ((struct o_100f0670_1 *)arg3)->f_4;
        t5 = ((uint32_t)edx & 0xffff0000u) | ((struct o_100f0670_v13 *)edx)->f_1c798;
        t6 = ((uint32_t)arg3 & 0xffff0000u) | ((struct o_100f0670_1 *)arg3)->f_8;
        *out_eax = t6;
        *out_edx = t5;
        t7 = XI_CALL_AT(-4, (uintptr_t)ecx, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 6u, (uintptr_t)t6, (uintptr_t)t5, (uintptr_t)t4, (uintptr_t)t3, (uintptr_t)t2, (uintptr_t)t1);
        t8 = (uint32_t)(*out_edx);
        eax = t7;
        edx = t8;
    }
E_100f06a8:;
    *out_esi = in_esi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x0A0_map_group(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) recv_0x0A0_map_group(((a0) == 0x100f0680u ? 1u : (a0) == 0x100f06a8u ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
