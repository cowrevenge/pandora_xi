/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fdad0 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubC_make_list_inner_step_a_100fdad0.h"
#include "SynthFavoriteToggleMenuSubC_make_list_inner_step_a_inner_step_100fda90.h"

uint32_t SynthFavoriteToggleMenuSubC_make_list_inner_step_a(uint32_t pnx_entry, struct o_10001520_v178 *arg1, uint32_t *arg2, uintptr_t arg3, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100fdae1;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100fdafd;
        case 3:
            ecx = (*out_ecx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100fdb01;
        case 4:
            ecx = (*out_ecx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100fdb08;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100fdb17;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100fdb1c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100fdb35;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100fdb39;
        default:
            break;
    }
    if (((int32_t)((uint16_t)arg3)) >= 768)
    {
        goto L_100fdb01;
    }
E_100fdae1:;
    t1 = xi_divs((uint16_t)arg3, 3u);
    t2 = xi_mods((uint16_t)arg3, 3u);
    *out_eax = t1;
    t3 = SynthFavoriteToggleMenuSubC_make_list_inner_step_a_inner_step(0u, (uint32_t *)arg1, t1, (*out_ecx));
    if (((int32_t)t3) <= ((int32_t)t2))
    {
        eax = t3;
        goto L_100fdb39;
    }
    eax = t3;
E_100fdafd:;
    *out_esi = in_esi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100fdb01:;
E_100fdb01:;
    if (((int32_t)((uint16_t)arg3)) >= 864)
    {
        eax = (uint16_t)arg3;
        goto L_100fdb39;
    }
E_100fdb08:;
    t4 = ((uint16_t)arg3) - 0x300u;
    if (((int32_t)((uint32_t)t4 & 0x8000001fu)) >= 0)
    {
        eax = t4;
        ecx = (uint32_t)t4 & 0x8000001fu;
    }
    else
    {
        eax = t4;
        ecx = (uint32_t)t4 & 0x8000001fu;
    E_100fdb17:;
        ecx = (((uint32_t)ecx - 1u) | 0xffffffe0u) + 1u;
    }
E_100fdb1c:;
    if ((arg2[(int32_t)((uint32_t)(((int32_t)((uint32_t)eax + (((uint32_t)(((int32_t)eax) >> 0x1fu)) & 0x1fu))) >> 5u))] & (1u << ((uint32_t)ecx & 0x1fu))) == 0u)
    {
        eax = (uint32_t)(((int32_t)((uint32_t)eax + (((uint32_t)(((int32_t)eax) >> 0x1fu)) & 0x1fu))) >> 5u);
        goto L_100fdb39;
    }
    eax = (uint32_t)(((int32_t)((uint32_t)eax + (((uint32_t)(((int32_t)eax) >> 0x1fu)) & 0x1fu))) >> 5u);
E_100fdb35:;
    *out_esi = in_esi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100fdb39:;
E_100fdb39:;
    *out_esi = in_esi;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubC_make_list_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) SynthFavoriteToggleMenuSubC_make_list_inner_step_a(((a0) == 0x100fdae1u ? 1u : (a0) == 0x100fdafdu ? 2u : (a0) == 0x100fdb01u ? 3u : (a0) == 0x100fdb08u ? 4u : (a0) == 0x100fdb17u ? 5u : (a0) == 0x100fdb1cu ? 6u : (a0) == 0x100fdb35u ? 7u : (a0) == 0x100fdb39u ? 8u : 0u), (struct o_10001520_v178 *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
