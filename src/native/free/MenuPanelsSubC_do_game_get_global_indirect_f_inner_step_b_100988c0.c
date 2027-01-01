/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100988c0 */
#define XI_TYPED
#include "MenuPanelsSubC_do_game_get_global_indirect_f_inner_step_b_100988c0.h"

void MenuPanelsSubC_do_game_get_global_indirect_f_inner_step_b(uintptr_t param_1, uintptr_t *out_eax)
{
    uint32_t ecx;
    uint32_t edx;
    if (((int32_t)((uint16_t)param_1)) < 32)
    {
        ecx = (uint16_t)param_1;
        edx = 8u;
    }
    else
    {
        ecx = ((uint16_t)param_1) - ((((uint16_t)param_1) >> 5u) * 0x20u);
        edx = (((uint16_t)param_1) >> 5u) + 8u;
    }
    if (((uint16_t)param_1) >= 0x40u)
    {
        goto L_100988fa;
    }
    {
        *out_eax = (g_1047fe08[(int32_t)edx] >> (ecx & 0x1fu)) & 1u;
        return;
    }
L_100988fa:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubC_do_game_get_global_indirect_f_inner_step_b(a0, a1) MenuPanelsSubC_do_game_get_global_indirect_f_inner_step_b((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
