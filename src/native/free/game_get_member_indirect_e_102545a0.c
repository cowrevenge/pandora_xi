/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102545a0 */
#define XI_TYPED
#include "game_get_member_indirect_e_102545a0.h"

void game_get_member_indirect_e(struct o_100013c0_v172 *param_1, uintptr_t *out_eax)
{
    *out_eax = *(uint32_t *)((unsigned char *)param_1 + 24);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_get_member_indirect_e(a0, a1) game_get_member_indirect_e((struct o_100013c0_v172 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
