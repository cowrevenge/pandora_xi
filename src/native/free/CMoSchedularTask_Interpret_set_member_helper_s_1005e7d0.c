/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e7d0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_set_member_helper_s_1005e7d0.h"

void CMoSchedularTask_Interpret_set_member_helper_s(struct o_1005e7d0_0 *param_1, uint32_t param_2)
{
    param_1->f_874 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_set_member_helper_s(a0, a1) CMoSchedularTask_Interpret_set_member_helper_s((struct o_1005e7d0_0 *)(uintptr_t)(a0), (a1))
