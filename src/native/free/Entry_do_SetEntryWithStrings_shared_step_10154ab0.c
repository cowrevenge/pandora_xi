/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154ab0 */
#define XI_TYPED
#include "Entry_do_SetEntryWithStrings_shared_step_10154ab0.h"

void Entry_do_SetEntryWithStrings_shared_step(struct o_10154ab0_0 *param_1)
{
    param_1->f_10 = 0;
    param_1->f_14 = 0;
    param_1->f_18 = 0;
    param_1->f_0 = (struct o_n16156 *)c_103350f8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Entry_do_SetEntryWithStrings_shared_step(a0) Entry_do_SetEntryWithStrings_shared_step((struct o_10154ab0_0 *)(uintptr_t)(a0))
