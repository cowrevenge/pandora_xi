/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ff110 */
#define XI_TYPED
#include "game_noop_indirect_d_wrapper_100ff110.h"
#include "game_noop_indirect_d_100ff100.h"

void game_noop_indirect_d_wrapper(uint32_t param_1, uint32_t param_2, struct o_100e0d50_v581 *param_3, uint32_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_ecx = (uintptr_t)param_3;
    *out_eax = param_2;
    *out_edx = param_1;
    char cVar1;
    cVar1 = (game_noop_indirect_d(), 0u);
    if ((cVar1 == '\0') || (1 < param_4))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = ((struct o_100e0d50_v581 *)(*out_ecx))->a_4[(int32_t)param_4];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_noop_indirect_d_wrapper(a0, a1, a2, a3, a4, a5, a6) game_noop_indirect_d_wrapper((a0), (a1), (struct o_100e0d50_v581 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
