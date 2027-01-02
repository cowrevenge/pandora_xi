/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087b70 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubA_make_list_inner_step_a_10087b70.h"
#include "CTkPersonaProf_OnDrawPrimitive_touch_globals_helper_10087b20.h"

uint32_t SynthFavoriteToggleMenuSubA_make_list_inner_step_a(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_eax, uint32_t in_esi, uintptr_t machine_eax, uint32_t machine_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = machine_eax;
            ecx = (*out_ecx);
            in_esi = machine_esi;
            goto E_10087b79;
        case 2:
            ecx = (*out_ecx);
            in_esi = machine_esi;
            goto E_10087b81;
        case 3:
            ecx = (*out_ecx);
            in_esi = machine_esi;
            goto E_10087b88;
        case 4:
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10087b93;
        case 5:
            ecx = (*out_ecx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10087b98;
        case 6:
            eax = machine_eax;
            ecx = (*out_ecx);
            in_esi = machine_esi;
            goto E_10087bb4;
        default:
            break;
    }
    t1 = CTkPersonaProf_OnDrawPrimitive_touch_globals_helper(in_eax);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        goto L_10087bb4;
    }
E_10087b79:;
    if (((int32_t)arg1) < 0)
    {
        eax = arg1;
        goto L_10087bb4;
    }
E_10087b81:;
    if (((int32_t)arg1) >= 256)
    {
        eax = arg1;
        goto L_10087bb4;
    }
E_10087b88:;
    if (((int32_t)((uint32_t)arg1 & 0x8000001fu)) >= 0)
    {
        ecx = (uint32_t)arg1 & 0x8000001fu;
    }
    else
    {
    E_10087b93:;
        ecx = ((((uint32_t)arg1 & 0x8000001fu) - 1u) | 0xffffffe0u) + 1u;
    }
E_10087b98:;
    *out_esi = in_esi;
    return (((uint32_t)(((int32_t)((uint32_t)arg1 + (((uint32_t)(((int32_t)arg1) >> 0x1fu)) & 0x1fu))) >> 5u)) & 0xffffff00u) | ((g_104830f8[(int32_t)((uint32_t)(((int32_t)((uint32_t)arg1 + (((uint32_t)(((int32_t)arg1) >> 0x1fu)) & 0x1fu))) >> 5u))] & (1u << ((uint32_t)ecx & 0x1fu))) != 0u);
L_10087bb4:;
E_10087bb4:;
    *out_esi = in_esi;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubA_make_list_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) SynthFavoriteToggleMenuSubA_make_list_inner_step_a(((a0) == 0x10087b79u ? 1u : (a0) == 0x10087b81u ? 2u : (a0) == 0x10087b88u ? 3u : (a0) == 0x10087b93u ? 4u : (a0) == 0x10087b98u ? 5u : (a0) == 0x10087bb4u ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
