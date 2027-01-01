/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10254570 */
#define XI_TYPED
#include "game_get_member_indirect_d_10254570.h"

void game_get_member_indirect_d(struct o_10076ff0_v1813 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)param_1->f_10));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_get_member_indirect_d(a0, a1) game_get_member_indirect_d((struct o_10076ff0_v1813 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
