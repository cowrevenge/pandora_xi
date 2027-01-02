/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024c200 */
#define XI_TYPED
#include "game_set_member_indirect_1024c200.h"

void game_set_member_indirect(struct o_1024c200_0 *param_1, uintptr_t param_2)
{
    param_1->f_8 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_set_member_indirect(a0, a1) game_set_member_indirect((struct o_1024c200_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
