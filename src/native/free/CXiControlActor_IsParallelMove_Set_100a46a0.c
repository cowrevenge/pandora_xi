/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a46a0 */
#define XI_TYPED
#include "CXiControlActor_IsParallelMove_Set_100a46a0.h"

void CXiControlActor_IsParallelMove_Set(struct o_100a46a0_0 *param_1, uint32_t param_2)
{
    param_1->f_fb_1 = (uint8_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiControlActor_IsParallelMove_Set(a0, a1) CXiControlActor_IsParallelMove_Set((struct o_100a46a0_0 *)(uintptr_t)(a0), (a1))
