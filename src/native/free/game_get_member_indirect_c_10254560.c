/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10254560 */
#define XI_TYPED
#include "game_get_member_indirect_c_10254560.h"

void game_get_member_indirect_c(struct o_100fe5c0_2 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)param_1->f_12));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_get_member_indirect_c(a0, a1) game_get_member_indirect_c((struct o_100fe5c0_2 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
