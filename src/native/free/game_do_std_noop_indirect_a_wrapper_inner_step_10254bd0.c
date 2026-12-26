/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10254bd0 */
#define XI_TYPED
#include "game_do_std_noop_indirect_a_wrapper_inner_step_10254bd0.h"

void game_do_std_noop_indirect_a_wrapper_inner_step(uintptr_t param_1, uintptr_t in_ecx, uintptr_t *out_eax)
{
    *out_eax = in_ecx;
    uint8_t uStack_1;
    uStack_1 = (uint8_t)((uint32_t)param_1 >> 0x18);
    ((struct o_10254bd0_0 *)param_1)->f_0 = (uint8_t)uStack_1;
    ((struct o_10254bd0_0 *)param_1)->f_4 = 0;
    ((struct o_10254bd0_0 *)param_1)->f_8 = 0;
    ((struct o_10254bd0_0 *)param_1)->f_c = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_std_noop_indirect_a_wrapper_inner_step(a0, a1, a2) game_do_std_noop_indirect_a_wrapper_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
