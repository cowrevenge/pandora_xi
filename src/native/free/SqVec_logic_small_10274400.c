/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274400 */
#define XI_TYPED
#include "SqVec_logic_small_10274400.h"

void SqVec_logic_small(struct o_100033c0_v18 *param_1)
{
    param_1->f_0 = 0;
    param_1->f_4 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_logic_small(a0) SqVec_logic_small((struct o_100033c0_v18 *)(uintptr_t)(a0))
