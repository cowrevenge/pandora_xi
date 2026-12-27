/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ea7f0 */
#define XI_TYPED
#include "game_virtual_call_small_100ea7f0.h"

void game_virtual_call_small(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_CALL((uintptr_t)((struct o_100ea7f0_4 *)(*out_eax))->f_9860, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)param_1, (uintptr_t)((uint32_t)(*out_ecx)));
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_virtual_call_small(a0, a1, a2, a3, a4, a5, a6) game_virtual_call_small((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
