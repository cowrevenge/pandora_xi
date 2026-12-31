/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233500 */
#define XI_TYPED
#include "MenuPanelsSubC_do_game_get_global_indirect_f_shared_step_10233500.h"

void MenuPanelsSubC_do_game_get_global_indirect_f_shared_step(uintptr_t param_1, uint32_t param_2, uintptr_t *param_3, uint32_t *param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_ecx = param_1;
    *out_eax = param_2;
    *out_eax = (*out_ecx);
    *out_edx = (uintptr_t)param_3;
    param_1 = (uint32_t)param_1 + param_2;
    *param_3 = (uint32_t)(((int)(((uint32_t)param_1) + ((((uint32_t)param_1) >> 0x1f) & 0x1fU))) >> 5);
    *param_4 = (uint32_t)(1 << (((uint8_t)((uint32_t)param_1)) & 0x1f));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubC_do_game_get_global_indirect_f_shared_step(a0, a1, a2, a3, a4, a5, a6) MenuPanelsSubC_do_game_get_global_indirect_f_shared_step((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
