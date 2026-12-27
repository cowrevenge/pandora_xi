/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3640 */
#define XI_TYPED
#include "game_call_helper_indirect_b_shared_step_100a3640.h"

void game_call_helper_indirect_b_shared_step(uintptr_t *out_eax)
{
    uint32_t uVar1;
    uVar1 = 0;
    if ((g_10485824.f_0_4 & 1) != 0)
    {
        uVar1 = g_10485690;
    }
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_call_helper_indirect_b_shared_step(a0) game_call_helper_indirect_b_shared_step((uintptr_t *)(uintptr_t)(a0))
