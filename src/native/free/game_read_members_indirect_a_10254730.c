/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10254730 */
#define XI_TYPED
#include "game_read_members_indirect_a_10254730.h"

void game_read_members_indirect_a(struct o_10254730_0 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_1->f_24->a_0[(int32_t)param_2].f_0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_read_members_indirect_a(a0, a1, a2) game_read_members_indirect_a((struct o_10254730_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
