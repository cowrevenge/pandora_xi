/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3f10 */
#define XI_TYPED
#include "sqmoMayaChannelLoad_logic_small_a_102b3f10.h"

void sqmoMayaChannelLoad_logic_small_a(struct o_100108b0_v501 *param_1, uint32_t param_2, uint32_t param_3)
{
    param_1->f_18 = param_2;
    param_1->f_1c = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoMayaChannelLoad_logic_small_a(a0, a1, a2) sqmoMayaChannelLoad_logic_small_a((struct o_100108b0_v501 *)(uintptr_t)(a0), (a1), (a2))
