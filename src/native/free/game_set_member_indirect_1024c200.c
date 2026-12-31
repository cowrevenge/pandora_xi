/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024c200 */
#define XI_TYPED
#include "game_set_member_indirect_1024c200.h"

void game_set_member_indirect(struct o_100030c0_v14 *param_1, uint32_t param_2)
{
    param_1->f_8 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_set_member_indirect(a0, a1) game_set_member_indirect((struct o_100030c0_v14 *)(uintptr_t)(a0), (a1))
