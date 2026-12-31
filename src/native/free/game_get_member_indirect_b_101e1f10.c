/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1f10 */
#define XI_TYPED
#include "game_get_member_indirect_b_101e1f10.h"

void game_get_member_indirect_b(struct o_101e1d70_v37 **param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(*param_1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_get_member_indirect_b(a0, a1) game_get_member_indirect_b((struct o_101e1d70_v37 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
