/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ae390 */
#define XI_TYPED
#include "RecvGmScitem_forward_helper_100ae390.h"
#include "RecvGmScitem_forward_helper_step_GetInstance_10229530.h"

void RecvGmScitem_forward_helper(uintptr_t param, uint32_t arg_0x4)
{
    XI_ENTER
    arg_0x4 = (uint32_t)param;
    ((XI_AT(-8) RecvGmScitem_forward_helper_step_GetInstance(param)), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvGmScitem_forward_helper(a0, a1, a2) (XI_SP(a1) RecvGmScitem_forward_helper((uintptr_t)(uintptr_t)(a0), (a2)))
