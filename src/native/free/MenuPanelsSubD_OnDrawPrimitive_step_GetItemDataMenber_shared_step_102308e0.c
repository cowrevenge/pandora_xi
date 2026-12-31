/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102308e0 */
#define XI_TYPED
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_shared_step_102308e0.h"

uintptr_t MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_shared_step(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ecx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_eax)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            in_eax = machine_eax;
            ecx = in_ecx;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102308e9;
        case 2:
            eax = machine_eax;
            ecx = in_ecx;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102308ec;
        case 3:
            ecx = in_ecx;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102308f6;
        case 4:
            ecx = in_ecx;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102308f9;
        case 5:
            eax = machine_eax;
            ecx = in_ecx;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023090d;
        case 6:
            eax = machine_eax;
            ecx = in_ecx;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10230912;
        default:
            break;
    }
E_102308e0:;
    if ((g_104807ec.f_0_1 & 4u) != 0u)
    {
        goto L_102308ec;
    }
E_102308e9:;
    return (uint32_t)in_eax & 0xffffff00u;
L_102308ec:;
E_102308ec:;
    if (((uint16_t)arg1) >= 0xe000u)
    {
        goto L_102308f9;
    }
E_102308f6:;
    return (uint32_t)arg1 & 0xffffff00u;
L_102308f9:;
E_102308f9:;
    t1 = (uint16_t)((uint32_t)arg1 + 0x2000u);
    if (((int32_t)((uint32_t)t1 & 0x80000007u)) >= 0)
    {
        eax = t1;
        ecx = (uint32_t)t1 & 0x80000007u;
        pf = PARITY((uint32_t)t1 & 7u);
        zf = ((uint32_t)t1 & 0x80000007u) == 0u;
        sf = ((int32_t)((uint32_t)t1 & 0x80000007u)) < 0;
        of = 0u;
    }
    else
    {
        eax = t1;
        ecx = (uint32_t)t1 & 0x80000007u;
    E_1023090d:;
        pf = PARITY((uint8_t)((((uint32_t)ecx - 1u) | 0xfffffff8u) + 1u));
        zf = ((((uint32_t)ecx - 1u) | 0xfffffff8u) + 1u) == 0u;
        sf = ((int32_t)((((uint32_t)ecx - 1u) | 0xfffffff8u) + 1u)) < 0;
        of = ((((uint32_t)ecx - 1u) | 0xfffffff8u) + 1u) == 0x80000000u;
        ecx = (((uint32_t)ecx - 1u) | 0xfffffff8u) + 1u;
    }
E_10230912:;
    return (((uint32_t)eax >> 3u) & 0xffffff00u) | ((g_104805e0[(int32_t)((uint32_t)eax >> 3u)] & ((uint8_t)((((uint32_t)ecx & 0x1fu) != 0u) ? ((uint8_t)(1u << ((uint32_t)ecx & 0x1fu))) : 1u))) != 0u);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_shared_step(((a0) == 0x102308e9u ? 1u : (a0) == 0x102308ecu ? 2u : (a0) == 0x102308f6u ? 3u : (a0) == 0x102308f9u ? 4u : (a0) == 0x1023090du ? 5u : (a0) == 0x10230912u ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8)))
