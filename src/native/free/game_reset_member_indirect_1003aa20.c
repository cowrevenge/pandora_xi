/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003aa20 */
#define XI_TYPED
#include "game_reset_member_indirect_1003aa20.h"

void game_reset_member_indirect(struct o_100035b0_v27 *param_1)
{
    param_1->f_3c = 2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_reset_member_indirect(a0) game_reset_member_indirect((struct o_100035b0_v27 *)(uintptr_t)(a0))
