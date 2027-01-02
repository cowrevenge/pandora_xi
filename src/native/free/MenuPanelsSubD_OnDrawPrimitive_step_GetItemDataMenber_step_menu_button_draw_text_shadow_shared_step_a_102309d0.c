/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102309d0 */
#define XI_TYPED
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_a_102309d0.h"

uintptr_t MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_a(uint32_t pnx_entry, uintptr_t arg1, struct o_102309d0_2 *arg2, uintptr_t in_eax, uintptr_t in_ecx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_eax, uintptr_t *out_esi)
{
    struct o_10005a40_v6146 l_4;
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
            *out_esi = l_4.f_0;
            goto E_102309d9;
        case 2:
            eax = machine_eax;
            ecx = in_ecx;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            *out_esi = l_4.f_0;
            goto E_102309e2;
        case 3:
            ecx = in_ecx;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            *out_esi = l_4.f_0;
            goto E_102309ec;
        case 4:
            eax = machine_eax;
            ecx = in_ecx;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            *out_esi = l_4.f_0;
            goto E_10230a00;
        case 5:
            eax = machine_eax;
            ecx = in_ecx;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            *out_esi = l_4.f_0;
            goto E_10230a05;
        case 6:
            eax = machine_eax;
            ecx = in_ecx;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            *out_esi = l_4.f_0;
            goto E_10230a19;
        case 7:
            eax = machine_eax;
            ecx = in_ecx;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            *out_esi = l_4.f_0;
            goto E_10230a23;
        case 8:
            eax = machine_eax;
            ecx = in_ecx;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            *out_esi = l_4.f_0;
            goto E_10230a28;
        case 9:
            eax = machine_eax;
            ecx = in_ecx;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            *out_esi = l_4.f_0;
            goto E_10230a2c;
        default:
            break;
    }
    if (arg2 == 0)
    {
        eax = in_eax;
        goto L_10230a2c;
    }
E_102309d9:;
    if ((g_104807ec.f_0_1 & 4u) == 0u)
    {
        eax = in_eax;
        goto L_10230a2c;
    }
E_102309e2:;
    if (((uint16_t)arg1) < 0xe000u)
    {
        eax = arg1;
        goto L_10230a2c;
    }
E_102309ec:;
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
    E_10230a00:;
        pf = PARITY((uint8_t)((((uint32_t)ecx - 1u) | 0xfffffff8u) + 1u));
        zf = ((((uint32_t)ecx - 1u) | 0xfffffff8u) + 1u) == 0u;
        sf = ((int32_t)((((uint32_t)ecx - 1u) | 0xfffffff8u) + 1u)) < 0;
        of = ((((uint32_t)ecx - 1u) | 0xfffffff8u) + 1u) == 0x80000000u;
        ecx = (((uint32_t)ecx - 1u) | 0xfffffff8u) + 1u;
    }
E_10230a05:;
    if ((g_104805e0[(int32_t)((uint32_t)eax >> 3u)] & ((uint8_t)(1u << ((uint32_t)ecx & 0x1fu)))) == 0u)
    {
        eax = (((uint32_t)eax >> 3u) & 0xffffff00u) | g_104805e0[(int32_t)((uint32_t)eax >> 3u)];
        goto L_10230a2c;
    }
E_10230a19:;
    if (arg2->f_1560 == 0)
    {
        eax = arg2->f_1560;
        goto L_10230a2c;
    }
    eax = arg2->f_1560;
E_10230a23:;
    if (((struct o_10004ed0_0 *)eax)->f_0 != 0)
    {
        goto L_10230a2c;
    }
E_10230a28:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10230a2c:;
E_10230a2c:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_a(((a0) == 0x102309d9u ? 1u : (a0) == 0x102309e2u ? 2u : (a0) == 0x102309ecu ? 3u : (a0) == 0x10230a00u ? 4u : (a0) == 0x10230a05u ? 5u : (a0) == 0x10230a19u ? 6u : (a0) == 0x10230a23u ? 7u : (a0) == 0x10230a28u ? 8u : (a0) == 0x10230a2cu ? 9u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_102309d0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11)))
