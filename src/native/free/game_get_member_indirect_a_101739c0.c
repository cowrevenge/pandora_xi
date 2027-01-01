/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101739c0 */
#define XI_TYPED
#include "game_get_member_indirect_a_101739c0.h"

void game_get_member_indirect_a(struct o_100057d0_v234 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_get_member_indirect_a(a0, a1) game_get_member_indirect_a((struct o_100057d0_v234 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
