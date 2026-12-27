/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10153fb0 */
#define XI_TYPED
#include "TargetMenuSubA_logic_small_10153fb0.h"

void TargetMenuSubA_logic_small(struct o_10153fb0_0 *param_1, uint32_t param_2, uint32_t param_3)
{
    param_1->f_4 = (uint16_t)param_2;
    param_1->f_8 = param_3;
    param_1->f_0 = (uintptr_t)c_103350f4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubA_logic_small(a0, a1, a2) TargetMenuSubA_logic_small((struct o_10153fb0_0 *)(uintptr_t)(a0), (a1), (a2))
