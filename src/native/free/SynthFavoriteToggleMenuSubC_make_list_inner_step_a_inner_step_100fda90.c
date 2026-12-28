/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fda90 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubC_make_list_inner_step_a_inner_step_100fda90.h"

uintptr_t SynthFavoriteToggleMenuSubC_make_list_inner_step_a_inner_step(uint32_t pnx_entry, uint32_t *arg1, uint32_t arg2, uintptr_t in_ecx)
{
    uintptr_t ecx;
    switch (pnx_entry)
    {
        case 1:
            ecx = in_ecx;
            goto E_100fda9b;
        case 2:
            goto E_100fda9e;
        case 3:
            goto E_100fdab1;
        case 4:
            ecx = in_ecx;
            goto E_100fdab6;
        default:
            break;
    }
E_100fda90:;
    if (((uint16_t)arg2) < 0x100u)
    {
        goto L_100fda9e;
    }
E_100fda9b:;
    return 0u;
L_100fda9e:;
E_100fda9e:;
    if (((int32_t)(arg2 & 0xfu)) >= 0)
    {
        ecx = arg2 & 0xfu;
    }
    else
    {
    E_100fdab1:;
        ecx = (((arg2 & 0xfu) - 1u) | 0xfffffff0u) + 1u;
    }
E_100fdab6:;
    return (arg1[(int32_t)(((uint16_t)arg2) >> 4u)] >> (((uint32_t)ecx * 2u) & 0x1fu)) & 3u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubC_make_list_inner_step_a_inner_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)SynthFavoriteToggleMenuSubC_make_list_inner_step_a_inner_step(((a0) == 0x100fda9bu ? 1u : (a0) == 0x100fda9eu ? 2u : (a0) == 0x100fdab1u ? 3u : (a0) == 0x100fdab6u ? 4u : 0u), (uint32_t *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3)))
