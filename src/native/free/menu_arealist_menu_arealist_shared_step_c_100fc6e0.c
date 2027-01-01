/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fc6e0 */
#define XI_TYPED
#include "menu_arealist_menu_arealist_shared_step_c_100fc6e0.h"

uint32_t menu_arealist_menu_arealist_shared_step_c(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ecx, struct o_100fc6e0_4 *in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_eax, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_4;
    uintptr_t ecx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            in_eax = machine_eax;
            ecx = in_ecx;
            esi = (uintptr_t)in_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            *out_esi = l_4.f_0;
            goto E_100fc6eb;
        case 2:
            ecx = in_ecx;
            esi = (uintptr_t)in_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            *out_esi = l_4.f_0;
            goto E_100fc6ef;
        case 3:
            ecx = in_ecx;
            esi = (uintptr_t)in_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            *out_esi = l_4.f_0;
            goto E_100fc6fa;
        case 4:
            esi = (uintptr_t)in_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            *out_esi = l_4.f_0;
            goto E_100fc70a;
        case 5:
            ecx = in_ecx;
            esi = (uintptr_t)in_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            *out_esi = l_4.f_0;
            goto E_100fc70f;
        case 6:
            ecx = in_ecx;
            esi = (uintptr_t)in_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            *out_esi = l_4.f_0;
            goto E_100fc72a;
        default:
            break;
    }
    if (g_104dfd98 != 0)
    {
        esi = g_104dfd98;
        goto L_100fc6ef;
    }
E_100fc6eb:;
    return (uint32_t)in_eax & 0xffffff00u;
L_100fc6ef:;
E_100fc6ef:;
    if (((uint16_t)arg1) >= 0x180u)
    {
        goto L_100fc72a;
    }
E_100fc6fa:;
    if (((int32_t)((uint32_t)arg1 & 7u)) >= 0)
    {
        ecx = (uint32_t)arg1 & 7u;
        pf = PARITY((uint32_t)arg1 & 7u);
        zf = ((uint32_t)arg1 & 7u) == 0u;
        sf = ((int32_t)((uint32_t)arg1 & 7u)) < 0;
        of = 0u;
    }
    else
    {
    E_100fc70a:;
        ecx = ((((uint32_t)arg1 & 7u) - 1u) | 0xfffffff8u) + 1u;
        pf = PARITY((uint8_t)(((((uint32_t)arg1 & 7u) - 1u) | 0xfffffff8u) + 1u));
        zf = (((((uint32_t)arg1 & 7u) - 1u) | 0xfffffff8u) + 1u) == 0u;
        sf = ((int32_t)(((((uint32_t)arg1 & 7u) - 1u) | 0xfffffff8u) + 1u)) < 0;
        of = (((((uint32_t)arg1 & 7u) - 1u) | 0xfffffff8u) + 1u) == 0x80000000u;
    }
E_100fc70f:;
    return (((uint8_t)(1u << ((uint32_t)ecx & 0x1fu))) & ((struct o_100fc6e0_v49 *)esi)->a_3c409[(int32_t)(((uint16_t)arg1) >> 3u)]) != 0u;
L_100fc72a:;
E_100fc72a:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_arealist_menu_arealist_shared_step_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) menu_arealist_menu_arealist_shared_step_c(((a0) == 0x100fc6ebu ? 1u : (a0) == 0x100fc6efu ? 2u : (a0) == 0x100fc6fau ? 3u : (a0) == 0x100fc70au ? 4u : (a0) == 0x100fc70fu ? 5u : (a0) == 0x100fc72au ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_100fc6e0_4 *)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11))
