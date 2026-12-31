/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10098960 */
#define XI_TYPED
#include "MenuPanelsSubC_do_game_get_global_indirect_f_inner_step_a_10098960.h"

uint32_t MenuPanelsSubC_do_game_get_global_indirect_f_inner_step_a(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_ecx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf)
{
    uintptr_t ecx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1009896a;
        case 2:
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1009897d;
        case 3:
            ecx = in_ecx;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10098982;
        case 4:
            ecx = in_ecx;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1009898f;
        default:
            break;
    }
E_10098960:;
    if (((uint16_t)arg1) >= 0x40u)
    {
        goto L_1009898f;
    }
E_1009896a:;
    if (((int32_t)((uint32_t)arg1 & 0x1fu)) >= 0)
    {
        ecx = (uint32_t)arg1 & 0x1fu;
        pf = PARITY((uint32_t)arg1 & 0x1fu);
        zf = ((uint32_t)arg1 & 0x1fu) == 0u;
        sf = ((int32_t)((uint32_t)arg1 & 0x1fu)) < 0;
        of = 0u;
    }
    else
    {
    E_1009897d:;
        ecx = ((((uint32_t)arg1 & 0x1fu) - 1u) | 0xffffffe0u) + 1u;
        pf = PARITY((uint8_t)(((((uint32_t)arg1 & 0x1fu) - 1u) | 0xffffffe0u) + 1u));
        zf = (((((uint32_t)arg1 & 0x1fu) - 1u) | 0xffffffe0u) + 1u) == 0u;
        sf = ((int32_t)(((((uint32_t)arg1 & 0x1fu) - 1u) | 0xffffffe0u) + 1u)) < 0;
        of = (((((uint32_t)arg1 & 0x1fu) - 1u) | 0xffffffe0u) + 1u) == 0x80000000u;
    }
E_10098982:;
    return (g_1047fe30[(int32_t)(((uint16_t)arg1) >> 5u)] >> ((uint32_t)ecx & 0x1fu)) & 1u;
L_1009898f:;
E_1009898f:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubC_do_game_get_global_indirect_f_inner_step_a(a0, a1, a2, a3, a4, a5, a6) MenuPanelsSubC_do_game_get_global_indirect_f_inner_step_a(((a0) == 0x1009896au ? 1u : (a0) == 0x1009897du ? 2u : (a0) == 0x10098982u ? 3u : (a0) == 0x1009898fu ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6))
