/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e6a0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_set_member_helper_f_1005e6a0.h"

void CMoSchedularTask_Interpret_set_member_helper_f(struct o_1005e6a0_0 *param_1, uintptr_t param_2)
{
    param_1->f_19c = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_set_member_helper_f(a0, a1) CMoSchedularTask_Interpret_set_member_helper_f((struct o_1005e6a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
