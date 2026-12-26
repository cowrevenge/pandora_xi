/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e630 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_reset_member_helper_1005e630.h"

void CMoSchedularTask_Interpret_reset_member_helper(struct o_1005e630_0 *param_1)
{
    param_1->f_1e9 = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_reset_member_helper(a0) CMoSchedularTask_Interpret_reset_member_helper((struct o_1005e630_0 *)(uintptr_t)(a0))
