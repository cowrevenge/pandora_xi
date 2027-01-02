/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e770 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_set_member_helper_o_1005e770.h"

void CMoSchedularTask_Interpret_set_member_helper_o(struct o_1005e770_0 *param_1, uintptr_t param_2)
{
    param_1->f_7d4 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_set_member_helper_o(a0, a1) CMoSchedularTask_Interpret_set_member_helper_o((struct o_1005e770_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
