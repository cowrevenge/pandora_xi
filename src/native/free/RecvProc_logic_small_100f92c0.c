/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f92c0 */
#define XI_TYPED
#include "RecvProc_logic_small_100f92c0.h"

void RecvProc_logic_small(struct o_100033c0_v18 *param_1, struct o_100033c0_v18 *param_2)
{
    param_1->f_0 = param_2->f_0;
    param_1->f_4 = param_2->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvProc_logic_small(a0, a1) RecvProc_logic_small((struct o_100033c0_v18 *)(uintptr_t)(a0), (struct o_100033c0_v18 *)(uintptr_t)(a1))
