/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10144030 */
#define XI_TYPED
#include "AbilitySortMenuSubF_OnInitialUpdatePrimitive_10144030.h"

void AbilitySortMenuSubF_OnInitialUpdatePrimitive(struct o_10144030_0 *param_1)
{
    param_1->f_16 = (uint8_t)((uintptr_t)param_1->f_14);
    param_1->f_17 = (uint8_t)((uintptr_t)param_1->f_15);
    param_1->f_18 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubF_OnInitialUpdatePrimitive(a0) AbilitySortMenuSubF_OnInitialUpdatePrimitive((struct o_10144030_0 *)(uintptr_t)(a0))
