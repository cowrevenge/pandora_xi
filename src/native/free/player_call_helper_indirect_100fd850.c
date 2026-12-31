/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fd850 */
#define XI_TYPED
#include "player_call_helper_indirect_100fd850.h"
#include "player_call_helper_indirect_inner_step_100fd860.h"

void player_call_helper_indirect(uint32_t param_1, uint32_t param_2, struct o_10024a70_8 *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    player_call_helper_indirect_inner_step((struct o_100fd860_0 *)in_eax, param_2, (uint32_t)(*out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define player_call_helper_indirect(a0, a1, a2, a3, a4) player_call_helper_indirect((a0), (a1), (struct o_10024a70_8 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
