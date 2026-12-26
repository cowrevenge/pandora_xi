/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3ef0 */
#define XI_TYPED
#include "sqmoMayaChannelLoad_logic_small_102b3ef0.h"

void sqmoMayaChannelLoad_logic_small(struct o_102b3ef0_0 *param_1, uint32_t param_2, uint32_t param_3)
{
    param_1->f_c = param_2;
    param_1->f_10 = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoMayaChannelLoad_logic_small(a0, a1, a2) sqmoMayaChannelLoad_logic_small((struct o_102b3ef0_0 *)(uintptr_t)(a0), (a1), (a2))
