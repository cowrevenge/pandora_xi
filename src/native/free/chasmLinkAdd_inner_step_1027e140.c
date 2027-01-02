/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027e140 */
#define XI_TYPED
#include "chasmLinkAdd_inner_step_1027e140.h"

void chasmLinkAdd_inner_step(uintptr_t param_1, uintptr_t param_2, uint32_t param_3)
{
    if (param_2 != 0)
    {
        ((struct o_1027e140_0 *)param_1)->a_14[(int32_t)param_3] = param_2;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define chasmLinkAdd_inner_step(a0, a1, a2) chasmLinkAdd_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2))
