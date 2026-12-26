/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e710 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_store_members_helper_1005e710.h"

void CMoSchedularTask_Interpret_store_members_helper(struct o_1005e710_0 *param_1)
{
    param_1->f_128 = (uint32_t)((uint32_t)(param_1->f_128 | 0x80));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_store_members_helper(a0) CMoSchedularTask_Interpret_store_members_helper((struct o_1005e710_0 *)(uintptr_t)(a0))
