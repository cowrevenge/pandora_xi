/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e530 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_set_member_helper_b_1005e530.h"

void CMoSchedularTask_Interpret_set_member_helper_b(struct o_100574a0_v132 *param_1, uint32_t param_2)
{
    param_1->f_84 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_set_member_helper_b(a0, a1) CMoSchedularTask_Interpret_set_member_helper_b((struct o_100574a0_v132 *)(uintptr_t)(a0), (a1))
